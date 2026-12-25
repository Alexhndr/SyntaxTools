#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODE_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODE_H


#include "../common/const_opt_ref.h"
#include "../location/location.h"


class stAstNodeVisitor;
class stConstAstNodeVisitor;


// Some syntax element (non-terminal) of the parsed programming language
class stAstNode {
public:
    enum class Type {
        none,                              // Empty node
        
        root,                              // Root node
        
        addHandlerStatement,               // Statement that enables invokation some function or some procedure on some
                                           // variable change
                                           //
                                           // Example:
                                           //     AddHandler VariableA.EventA, ProcedureA
        
        addSubExpression,                  // An addition / subtraction expression
                                           //
                                           // Example:
                                           //     VariableA + VariableB
        
        annotation,                        // Directive inside the additional preprocessor code, which is declared by
                                           // ampersand symbol ('&'). It's located before a function or a procedure
                                           // List of types of directive:
                                           //     'none',
                                           //     'compilationDirective',
                                           //     'funcProcInterception'
                                           //
                                           // Example:
                                           //     &AtServer
        
        argumentListFragment,              // Block of a procedure, a function or a method arguments. It's array of
                                           // arguments
                                           //
                                           // Example:
                                           //     (10, 10)
        
        argumentListFragmentElement,       // Non-first element of the argument list. It's initial expression with
                                           // comma
                                           //
                                           // Example:
                                           //     , 10
        
        awaitExpression,                   // Prime expression that awaits result of some asynchronous expression
                                           // calculation
                                           //
                                           // Example:
                                           //     Await VariableA
        
        awaitStatement,                    // Statement that marks calculation or some expression result as asynchronous
                                           //
                                           // Example:
                                           //     Await VariableA;
        
        block,                             // Code block
                                           //
                                           // Example:
                                           //     #Region RegionA
                                           //         
                                           //     #EndRegion
                                           //     
                                           //     #Region RegionB
                                           //         
                                           //     #EndRegion
        
        blockElement,                      // Element of the code block
                                           // List of types of the element of code block:
                                           //     'none',
                                           //
                                           //     'ppRegionBlock',
                                           //     'ppIfBlock',
                                           //
                                           //     'globalVarListDeclaration',
                                           //     'localVarListDeclaration',
                                           //
                                           //     'functionBlock',
                                           //     'procedureBlock',
                                           //
                                           //     'ifStatement',
                                           //     'forToLoop',
                                           //     'forEachLoop',
                                           //     'whileLoop',
                                           //     'tryStatement',
                                           //
                                           //     'settingStatement',
                                           //     'callStatement',
                                           //     'executeStatement',
                                           //     'returnStatement',
                                           //     'awaitStatement',
                                           //     'addHandlerStatement',
                                           //     'removeHandlerStatement',
                                           //     'raiseStatement',
                                           //     'labeledStatement',
                                           //     'gotoStatement',
                                           //     'continueStatement',
                                           //     'breakStatement',
                                           //
                                           //     'singleSemicolon'
                                           //
                                           // Example:
                                           //     #Region RegionA
                                           //         
                                           //     #EndRegion
        
        breakStatement,                    // Statement that ends execution of current cycle
                                           //
                                           // Example:
                                           //     Break;
        
        callExpression,                    // Expression that allows to apply to a method of an expression
                                           //
                                           // Example:
                                           //     VariableA.MethodA()
        
        callStatement,                     // Statement that allows to execute the function of the procedure
                                           //
                                           // Example:
                                           //     ProcedureA();
        
        comparisonExpression,              // Relational logical expression
                                           // List of types of the element of the relational expression:
                                           //     'none',
                                           //     'equals',
                                           //     'notEquals',
                                           //     'less',
                                           //     'lessOrEquals',
                                           //     'greater',
                                           //     'greaterOrEquals'
                                           //
                                           // Example:
                                           //     VariableA >= VariableB
        
        compilationDirective,              // Simple directive inside the additional preprocessor code
                                           // List of types of simple directive:
                                           //     'none',
                                           //     'atClient',
                                           //     'atServer',
                                           //     'atServerNoContext',
                                           //     'atClientAtServerNoContext',
                                           //     'atClientAtServer'
                                           //
                                           // Example:
                                           //     &AtServer
        
        conditionalExpression,             // Prime expression that returns one of two expression results depending on
                                           // result of some condition
                                           //
                                           // Example:
                                           //     ? (VariableA, VariableB, VariableC)
        
        conjunctionExpression,             // 'And' logical expression
                                           //
                                           // Example:
                                           //     VariableA
                                           //         And VariableB
        
        continueStatement,                 // Statement that skips current iteration of current cycle
                                           //
                                           // Example:
                                           //     Continue;
        
        disjunctionExpression,             // 'Or' logical expression
                                           //
                                           // Example:
                                           //     VariableA
                                           //         Or VariableB
        
        executeStatement,                  // Statement that allows to execute some program code from a string
                                           //
                                           // Example:
                                           //     Execute("String");
        
        expression,                        // 'Or' logical expression
                                           //
                                           // Example:
                                           //     VariableA
                                           //         Or VariableB
        
        forEachLoop,                       // 'For-each'-loop block
                                           //
                                           // Example:
                                           //     For each VariableA In VariableB Do
                                           //         
                                           //     EndDo;
        
        forToLoop,                         // 'For-To'-loop block
                                           //
                                           // Example:
                                           //     For VariableA = 0 To 10 Do
                                           //         
                                           //     EndDo;
        
        functionBlock,                     // Function block
                                           //
                                           // Example:
                                           //     Function FunctionA()
                                           //         
                                           //     EndFunction
        
        funcProcInterception,              // Annotation directive inside the additional preprocessor code
                                           // List of types of funcProcInterception:
                                           //     'none',
                                           //     'before',
                                           //     'after',
                                           //     'instead'
                                           //
                                           // Example:
                                           //     &Before("ProcedureA")
        
        globalVar,                         // The single global variable
                                           // The variable is global if it's located in a global scope, i. e. outside a
                                           // function or a procedure
                                           //
                                           // Example:
                                           //     VariableA Export;
        
        globalVarListDeclaration,          // A declaration of some global variables. It's an array of global variables
                                           // The variable is global if it's located in a global scope, i. e. outside a
                                           // function or a procedure
                                           //
                                           // Example:
                                           //     Var VariableA Export, VariableB Export;
        
        globalVarListDeclarationElement,   // An element of a declaration of some global variables. It's the first
                                           // single global variable or a non-first single global variable with a
                                           // preceding comma symbol
                                           // The variable is global if it's located in a global scope, i. e. outside a
                                           // function or a procedure
                                           //
                                           // Example:
                                           //     , VariableA Export;
        
        gotoStatement,                     // Statement that moves code execution to some label
                                           //
                                           // Example:
                                           //     Goto ~LabelA;
        
        ifStatement,                       // 'If' statement
                                           //
                                           // Example:
                                           //     If VariableA Then
                                           //         
                                           //     EndIf
        
        ifStatementElseBranch,             // The 'Else' branch of the 'If' statement
                                           //
                                           // Example:
                                           //     Else
        
        ifStatementElseIfBranch,           // The 'Else If' branch of the 'If' statement
                                           //
                                           // Example:
                                           //     ElsIf VariableA Then
        
        labeledStatement,                  // Label that marks some code line
                                           //
                                           // Example:
                                           //     ~LabelA:
        
        localVar,                          // The single local variable
                                           // The variable is local if it's located in a local scope, i. e. inside a
                                           // function or a procedure
                                           //
                                           // Example:
                                           //     VariableA;
        
        localVarListDeclaration,           // A declaration of some local variables. It's an array of local variables
                                           // The variable is local if it's located in a local scope, i. e. inside a
                                           // function or a procedure
                                           //
                                           // Example:
                                           //     Var VariableA, VariableB;
        
        localVarListDeclarationElement,    // An element of a declaration of some local variables. It's the first
                                           // single local variable or a non-first single local variable with a
                                           // preceding comma symbol
                                           // The variable is local if it's located in a local scope, i. e. inside a
                                           // function or a procedure
                                           //
                                           // Example:
                                           //     , VariableA;
        
        memberAccessExpression,            // Expression that alllows to apply to a member of an expression
                                           //
                                           // Example:
                                           //     VariableA.FieldA
        
        multilineString,                   // Multiline string value
                                           //
                                           // Example:
                                           //     "Beginning
                                           //     |Continuation
                                           //     |Ending"
        
        multilineStringElement,            // Single-line element of 'Multiline string' class
                                           //
                                           // Example:
                                           //     |Continuation"
        
        mulDivExpression,                  // An multiplication / division expression
                                           // The list of types of the multiplication / division expression element:
                                           //     'none',
                                           //     'multiplication',
                                           //     'division',
                                           //     'moduloDivision'
                                           //
                                           // Example:
                                           //     VariableA * VariableB
        
        negationExpression,                // 'Not' logical expression
                                           //
                                           // Example:
                                           //     Not VariableA
        
        newExpression,                     // Prime expression that creates new element od some class
                                           // List of types of the "New element" prime expression:
                                           //     'none',
                                           //     'a',
                                           //     'b'
                                           //
                                           // Example:
                                           //     New ClassA()
        
        newExpressionA,                    // Simple type of the "New element" prime expression:
                                           //
                                           // Example:
                                           //     New ClassA()
        
        newExpressionB,                    // Type of the "New element" prime expression that only has argument block:
                                           //
                                           // Example:
                                           //     New (VariableA)
        
        parameter,                         // Argument of function or procedure
                                           //
                                           // Example:
                                           //     ArgumentA
        
        parameterListFragment,             // Block of arguments of function or procedure
                                           //
                                           // Example:
                                           //     (ArgumentA, ArgumentB)
        
        parameterListFragmentElement,      // Element of the block of arguments of function or procedure. It's a
                                           // non-first argument with a comma symbol
                                           //
                                           // Example:
                                           //     , ArgumentA
        
        parameterValue,                    // Default value of the argument of function or procedure with equals symbol
                                           //
                                           // Example:
                                           //     = 10
        
        parenthesisExpression,             // Prime expression that is located inside parenthesis
                                           //
                                           // Example:
                                           //     (VariableA)
        
        ppConjunctionExpression,           // 'And' logical expression inside the main preprocessor code
                                           //
                                           // Example:
                                           //     Server And ExternalConnection
        
        ppDisjunctionExpression,           // 'Or' logical expression inside the main preprocessor code
                                           //
                                           // Example:
                                           //     Server Or ExternalConnection
        
        ppExpression,                      // 'Or' logical expression inside the main preprocessor code
                                           //
                                           // Example:
                                           //     Server Or ExternalConnection
        
        ppIfBlock,                         // 'If'-block inside the main preprocessor code
                                           //
                                           // Example:
                                           //     #If Server Then
                                           //         
                                           //     #EndIf
        
        ppIfBlockElseBranch,               // The 'Else'-branch of the 'If'-block inside the main preprocessor code
                                           //
                                           // Example:
                                           //     #Else
        
        ppIfBlockElseIfBranch,             // The 'Else-If'-branch of the 'If'-block inside the main preprocessor code
                                           //
                                           // Example:
                                           //     #ElsIf Server Then
        
        ppNegationExpression,              // 'Not' logical expression inside the main preprocessor code
                                           //
                                           // Example:
                                           //     Not Server
        
        ppParenthesisExpression,           // Expression that is located inside parenthesis and inside the main
                                           // preprocessor code
                                           //
                                           // Example:
                                           //     (Server)
        
        ppRegionBlock,                     // 'Region'-block inside the main preprocessor code, which is declared by
                                           // number sign symbol ('#')
                                           //
                                           // Example:
                                           //     #Region RegionA
                                           //         
                                           //     #EndRegion
        
        ppValue,                           // Value-expression inside the main preprocessor code
                                           // List of types of the value-expression:
                                           //     'none',
                                           //     'client',
                                           //     'atClient',
                                           //     'atServer',
                                           //     'mobileAppClient',
                                           //     'mobileAppServer',
                                           //     'thickClientOrdinaryApp',
                                           //     'thickClientManagedApp',
                                           //     'server',
                                           //     'externalConnection',
                                           //     'thinClient',
                                           //     'webClient'
                                           //
                                           // Example:
                                           //     Server
        
        procedureBlock,                    // Procedure block. The same as the function block but begins from
                                           // 'Procedure' keyword and ends from 'EndProcedure' keyword
                                           //
                                           // Example:
                                           //     Procedure ProcedureA()
                                           //         
                                           //     EndProcedure
        
        raiseStatement,                    // Statement that raises some exception
                                           //
                                           // Example:
                                           //     Raise 10;
        
        removeHandlerStatement,            // Statement that disables invokation of some function or some procedure on
                                           // some variable change
                                           //
                                           // Example:
                                           //     RemoveHandler VariableA.EventA, ProcedureA
        
        returnStatement,                   // Statement that returns some value or some expression result
                                           //
                                           // Example:
                                           //     Return 10;
        
        settingStatement,                  // Statement that allows to set an expression value to another expression
                                           //
                                           // Example:
                                           //     VariableA = 0;
        
        singleSemicolon,                   // Single semicolon without any statement. It hasn't any semantic meaning
                                           //
                                           // Example:
                                           //     ;
        
        string,                            // String value
                                           // List of types of 'stAnString' class:
                                           //     'none',
                                           //     'singleLine',
                                           //     'multiline'
                                           //
                                           // Example:
                                           //     "String"
        
        subscriptExpression,               // Expression that allows to apply to an element of a container by some key
                                           // with left square bracket and right square bracket
                                           //
                                           // Example:
                                           //     VariableA[10]
        
        subscriptFragment,                 // Expression that allows to apply to an element of a container by some key
                                           // with left square bracket and right square bracket
                                           //
                                           // Example:
                                           //     [10]
        
        tryStatement,                      // The 'Try-Except' statement
                                           //
                                           // Example:
                                           //     Try
                                           //         
                                           //     Except
                                           //         
                                           //     EndTry;
        
        unaryExpression,                   // Expression that adds some sign (minus or plus) to some expression
                                           //
                                           // Example:
                                           //     -VariableA
        
        value,                             // Primitive value
                                           // List of types of the primitive value:
                                           //     'none',
                                           //     'signedFloat',
                                           //     'float_',
                                           //     'date',
                                           //     'null',
                                           //     'undefined',
                                           //     'false_',
                                           //     'true_',
                                           //     'string'
                                           //
                                           // Example:
                                           //     10
        
        whileLoop                          // 'While-Do'-loop block
                                           //
                                           // Example:
                                           //     While VariableA Do
                                           //         
                                           //     EndDo;
    };
    
    
    virtual ~stAstNode() = default;
    virtual void AcceptConst(stConstAstNodeVisitor& visitor) const = 0;
    virtual void Accept(stAstNodeVisitor& visitor) = 0;
    
    Type GetType() const { return type; }
    void SetType(const Type type_) { type = type_; }
    
    stConstOptRef<stLocation> GetLocation() const { return location; }
    stOptRef<stLocation> GetLocation() { return location; }
    void SetLocation(const stLocation& location_) { location = location_; }
    void ResetLocation() { location = std::nullopt; }

protected:
    Type type = Type::none;
    
    // Location of the AST node in the parsed string and in the token stream
    std::optional<stLocation> location;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODE_H
