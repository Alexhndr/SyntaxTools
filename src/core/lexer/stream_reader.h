#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_STREAM_READER_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_STREAM_READER_H


#include <optional>
#include <string>


// Lexer stream reader. It has parsed string and 'virtual' cursor that moves along the string
class stLxStreamReader final {
public:
    // The cursor position is the index of the current character under the cursor.
    // The current line is the line where the cursor is located
    
    // State of the cursor of the lexer stream reader
    enum class State {
        main,     // The current character of the lexer stream is located inside a main code and is outside any
                  // preprocessor code
        
        term,     // The current character of the lexer stream is located inside a main preprocessor code that is
                  // declared by number sign symbol ('#')
        
        directive // The current character of the lexer stream is located inside an additional preprocessor code that is
                  // declared by ampersand symbol ('&')
    };
    
    explicit stLxStreamReader(const std::wstring& string_);
    stLxStreamReader(const stLxStreamReader&) = default;
    stLxStreamReader& operator=(const stLxStreamReader& streamReader);
    
    const std::wstring& GetString() const { return string; }
    
    // Returns the cursor position
    std::wstring::size_type GetPosition() const { return position; }
    
    // Returns the number of the current line
    uint32_t GetLineNumber() const { return lineNumber; }
    
    // Returns the cursor position at the current line. It's the index of the current character under the cursor,
    // relative to the first character of the current line
    std::wstring::size_type GetPositionAtLine() const;
    
    // Determines the parsed string is complete or not
    bool IsDone() const { return isDone; }
    
    // Returns the current character under the cursor
    std::optional<wchar_t> GetCurrentChar() const { return currentChar; }
    
    // Reset the lexer stream
    void Reset();
    
    // Moves the cursor to the next char of the parsed string
    void NextChar();
    
    State GetState() const { return state; }
    bool IsMain() const { return state == State::main; }
    bool IsTerm() const { return state == State::term; }
    bool IsDirective() const { return state == State::directive; }
    void SetMain() { state = State::main; }
    void SetTerm() { state = State::term; }
    void SetDirective() { state = State::directive; }
    
    bool CanReadKeyword() const { return canReadKeyword; }
    void ResetCanReadKeyword() { canReadKeyword = false; }
    void SetCanReadKeyword() { canReadKeyword = true; }
    
    bool CanReadAnnotation() const { return canReadAnnotation; }
    void ResetCanReadAnnotation() { canReadAnnotation = false; }
    void SetCanReadAnnotation() { canReadAnnotation = true; }
    
    bool CanReadSignedFloat() const { return canReadSignedFloat; }
    void ResetCanReadSignedFloat() { canReadSignedFloat = false; }
    void SetCanReadSignedFloat(const bool canReadSignedFloat_ = true) { canReadSignedFloat = canReadSignedFloat_; }

private:
    std::optional<wchar_t> GetCharByPosition(std::wstring::size_type charPosition) const;
    
    void UpdateIsDone();
    void UpdateCurrentChar();
    void UpdateItIsBeginningOfNewline();
    void UpdateLineNumber();
    void UpdateIndexOfFirstChrOfLine();
    
    const std::wstring& string;
    
    // The cursor position
    std::wstring::size_type position = 0u;
    
    // The number of the current line
    uint32_t lineNumber = 0u;
    
    // The index of the first character of the current line
    std::wstring::size_type indexOfFirstChrOfLine = 0u;
    
    // Determines the parsed string is complete or not
    // Cached value
    bool isDone = true;
    
    // The current character under the cursor
    // Cached value
    std::optional<wchar_t> currentChar;
    
    // The cursor is located at beginning of a newline
    // Cached value
    bool itIsBeginningOfNewline = true;
    
    // State of the lexer stream
    State state = State::main;
    
    // Determines the lexer is ready to parse some keyword or not. If it's false, any keyword is skipped
    bool canReadKeyword = true;
    
    // Determines the lexer is ready to parse some preprocessor directive or not. If it's false, any preprocessor
    // directive is skipped
    bool canReadAnnotation = true;
    
    // Determines the lexer is ready to parse some signed float or not. If it's false, any signed float is skipped
    bool canReadSignedFloat = false;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_STREAM_READER_H
