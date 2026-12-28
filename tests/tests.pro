include(gtest_dependency.pri)

TARGET = tests
TEMPLATE = app

CONFIG += console testcase c++17 object_parallel_to_source precompile_header
CONFIG -= app_bundle

QT += core testlib
QT -= gui


INCLUDEPATH += $$PWD/../src/core

HEADERS += \
    common/helpers.h \
    lexer/helpers.h \
    parser/helpers.h \
    parser/helpers.hpp

SOURCES += \
    common/helpers.cpp \
    \
    common_classes/const_opt_ref.cpp \
    common_classes/const_opt_ref_vector.cpp \
    common_classes/fixed_stack_vector.cpp \
    common_classes/object_pool.cpp \
    common_classes/opt_ref.cpp \
    common_classes/opt_ref_vector.cpp \
    common_classes/preallocated_vector.cpp \
    common_classes/stack.cpp \
    \
    integration/test_a.cpp \
    integration/test_b.cpp \
    \
    lexer/token_tests/add_handler.cpp \
    lexer/token_tests/an_ampersand.cpp \
    lexer/token_tests/an_kw_after.cpp \
    lexer/token_tests/an_kw_at_client.cpp \
    lexer/token_tests/an_kw_at_client_at_server.cpp \
    lexer/token_tests/an_kw_at_client_at_server_no_context.cpp \
    lexer/token_tests/an_kw_at_server.cpp \
    lexer/token_tests/an_kw_at_server_no_context.cpp \
    lexer/token_tests/an_kw_before.cpp \
    lexer/token_tests/an_kw_instead.cpp \
    lexer/token_tests/an_left_parenthesis.cpp \
    lexer/token_tests/an_right_parenthesis.cpp \
    lexer/token_tests/an_string.cpp \
    lexer/token_tests/and.cpp \
    lexer/token_tests/asterisk.cpp \
    lexer/token_tests/async.cpp \
    lexer/token_tests/await.cpp \
    lexer/token_tests/break.cpp \
    lexer/token_tests/colon.cpp \
    lexer/token_tests/comma.cpp \
    lexer/token_tests/comment.cpp \
    lexer/token_tests/continue.cpp \
    lexer/token_tests/date.cpp \
    lexer/token_tests/do.cpp \
    lexer/token_tests/each.cpp \
    lexer/token_tests/else.cpp \
    lexer/token_tests/else_if.cpp \
    lexer/token_tests/end_do.cpp \
    lexer/token_tests/end_function.cpp \
    lexer/token_tests/end_if.cpp \
    lexer/token_tests/end_procedure.cpp \
    lexer/token_tests/end_try.cpp \
    lexer/token_tests/equals.cpp \
    lexer/token_tests/except.cpp \
    lexer/token_tests/execute.cpp \
    lexer/token_tests/export.cpp \
    lexer/token_tests/false.cpp \
    lexer/token_tests/float.cpp \
    lexer/token_tests/for.cpp \
    lexer/token_tests/full_stop.cpp \
    lexer/token_tests/function.cpp \
    lexer/token_tests/goto.cpp \
    lexer/token_tests/greater.cpp \
    lexer/token_tests/greater_or_equals.cpp \
    lexer/token_tests/identifier.cpp \
    lexer/token_tests/if.cpp \
    lexer/token_tests/in.cpp \
    lexer/token_tests/left_parenthesis.cpp \
    lexer/token_tests/left_square_bracket.cpp \
    lexer/token_tests/less.cpp \
    lexer/token_tests/less_or_equals.cpp \
    lexer/token_tests/minus.cpp \
    lexer/token_tests/new.cpp \
    lexer/token_tests/newline.cpp \
    lexer/token_tests/not.cpp \
    lexer/token_tests/not_equals.cpp \
    lexer/token_tests/null.cpp \
    lexer/token_tests/or.cpp \
    lexer/token_tests/percent.cpp \
    lexer/token_tests/plus.cpp \
    lexer/token_tests/pp_identifier.cpp \
    lexer/token_tests/pp_kw_and.cpp \
    lexer/token_tests/pp_kw_at_client.cpp \
    lexer/token_tests/pp_kw_at_server.cpp \
    lexer/token_tests/pp_kw_client.cpp \
    lexer/token_tests/pp_kw_else.cpp \
    lexer/token_tests/pp_kw_else_if.cpp \
    lexer/token_tests/pp_kw_end_if.cpp \
    lexer/token_tests/pp_kw_end_region.cpp \
    lexer/token_tests/pp_kw_external_connection.cpp \
    lexer/token_tests/pp_kw_if.cpp \
    lexer/token_tests/pp_kw_mobile_app_client.cpp \
    lexer/token_tests/pp_kw_mobile_app_server.cpp \
    lexer/token_tests/pp_kw_not.cpp \
    lexer/token_tests/pp_kw_or.cpp \
    lexer/token_tests/pp_kw_region.cpp \
    lexer/token_tests/pp_kw_server.cpp \
    lexer/token_tests/pp_kw_then.cpp \
    lexer/token_tests/pp_kw_thick_client_managed_app.cpp \
    lexer/token_tests/pp_kw_thick_client_ordinary_app.cpp \
    lexer/token_tests/pp_kw_thin_client.cpp \
    lexer/token_tests/pp_kw_web_client.cpp \
    lexer/token_tests/pp_left_parenthesis.cpp \
    lexer/token_tests/pp_number_sign.cpp \
    lexer/token_tests/pp_right_parenthesis.cpp \
    lexer/token_tests/procedure.cpp \
    lexer/token_tests/question_mark.cpp \
    lexer/token_tests/raise.cpp \
    lexer/token_tests/remove_handler.cpp \
    lexer/token_tests/return.cpp \
    lexer/token_tests/right_parenthesis.cpp \
    lexer/token_tests/right_square_bracket.cpp \
    lexer/token_tests/semicolon.cpp \
    lexer/token_tests/signed_float.cpp \
    lexer/token_tests/single_line_string.cpp \
    lexer/token_tests/solidus.cpp \
    lexer/token_tests/string_beginning.cpp \
    lexer/token_tests/string_continuation.cpp \
    lexer/token_tests/string_ending.cpp \
    lexer/token_tests/then.cpp \
    lexer/token_tests/tilde.cpp \
    lexer/token_tests/to.cpp \
    lexer/token_tests/true.cpp \
    lexer/token_tests/try.cpp \
    lexer/token_tests/undefined.cpp \
    lexer/token_tests/val.cpp \
    lexer/token_tests/var.cpp \
    lexer/token_tests/while.cpp \
    lexer/token_tests/whitespace.cpp \
    \
    lexer/helpers.cpp \
    \
    parser/ast_node_tests/add_handler_statement.cpp \
    parser/ast_node_tests/add_sub_expression.cpp \
    parser/ast_node_tests/annotation.cpp \
    parser/ast_node_tests/argument_list_fragment.cpp \
    parser/ast_node_tests/argument_list_fragment_element.cpp \
    parser/ast_node_tests/ast.cpp \
    parser/ast_node_tests/await_expression.cpp \
    parser/ast_node_tests/await_statement.cpp \
    parser/ast_node_tests/block.cpp \
    parser/ast_node_tests/block_element.cpp \
    parser/ast_node_tests/break_statement.cpp \
    parser/ast_node_tests/call_expression.cpp \
    parser/ast_node_tests/call_statement.cpp \
    parser/ast_node_tests/comparison_expression.cpp \
    parser/ast_node_tests/compilation_directive.cpp \
    parser/ast_node_tests/conditional_expression.cpp \
    parser/ast_node_tests/conjunction_expression.cpp \
    parser/ast_node_tests/continue_statement.cpp \
    parser/ast_node_tests/disjunction_expression.cpp \
    parser/ast_node_tests/execute_statement.cpp \
    parser/ast_node_tests/expression.cpp \
    parser/ast_node_tests/for_each_loop.cpp \
    parser/ast_node_tests/for_to_loop.cpp \
    parser/ast_node_tests/func_proc_interception.cpp \
    parser/ast_node_tests/function_block.cpp \
    parser/ast_node_tests/global_var.cpp \
    parser/ast_node_tests/global_var_list_declaration.cpp \
    parser/ast_node_tests/global_var_list_declaration_element.cpp \
    parser/ast_node_tests/goto_statement.cpp \
    parser/ast_node_tests/if_statement.cpp \
    parser/ast_node_tests/if_statement_else_branch.cpp \
    parser/ast_node_tests/if_statement_else_if_branch.cpp \
    parser/ast_node_tests/labeled_statement.cpp \
    parser/ast_node_tests/local_var.cpp \
    parser/ast_node_tests/local_var_list_declaration.cpp \
    parser/ast_node_tests/local_var_list_declaration_element.cpp \
    parser/ast_node_tests/member_access_expression.cpp \
    parser/ast_node_tests/mul_div_expression.cpp \
    parser/ast_node_tests/multiline_string.cpp \
    parser/ast_node_tests/multiline_string_element.cpp \
    parser/ast_node_tests/negation_expression.cpp \
    parser/ast_node_tests/new_expression.cpp \
    parser/ast_node_tests/new_expression_a.cpp \
    parser/ast_node_tests/new_expression_b.cpp \
    parser/ast_node_tests/parameter.cpp \
    parser/ast_node_tests/parameter_list_fragment.cpp \
    parser/ast_node_tests/parameter_list_fragment_element.cpp \
    parser/ast_node_tests/parameter_value.cpp \
    parser/ast_node_tests/parenthesis_expression.cpp \
    parser/ast_node_tests/pp_conjunction_expression.cpp \
    parser/ast_node_tests/pp_disjunction_expression.cpp \
    parser/ast_node_tests/pp_expression.cpp \
    parser/ast_node_tests/pp_if_block.cpp \
    parser/ast_node_tests/pp_if_block_else_branch.cpp \
    parser/ast_node_tests/pp_if_block_else_if_branch.cpp \
    parser/ast_node_tests/pp_negation_expression.cpp \
    parser/ast_node_tests/pp_parenthesis_expression.cpp \
    parser/ast_node_tests/pp_region_block.cpp \
    parser/ast_node_tests/pp_value.cpp \
    parser/ast_node_tests/procedure_block.cpp \
    parser/ast_node_tests/raise_statement.cpp \
    parser/ast_node_tests/remove_handler_statement.cpp \
    parser/ast_node_tests/return_statement.cpp \
    parser/ast_node_tests/setting_statement.cpp \
    parser/ast_node_tests/single_semicolon.cpp \
    parser/ast_node_tests/string.cpp \
    parser/ast_node_tests/subscript_expression.cpp \
    parser/ast_node_tests/subscript_fragment.cpp \
    parser/ast_node_tests/try_statement.cpp \
    parser/ast_node_tests/unary_expression.cpp \
    parser/ast_node_tests/value.cpp \
    parser/ast_node_tests/while_loop.cpp \
    \
    parser/helpers.cpp \
    tests.cpp


# For Windows
win32: {
    CONFIG(debug, debug|release) {
        LIBS += -L$$PWD/../build/core/debug/bin -lcore
    }
    
    CONFIG(release, debug|release) {
        LIBS += -L$$PWD/../build/core/release/bin -lcore
    }
}

# For Linux
unix:!macx: {
    CONFIG(debug, debug|release) {
        LIBS += -L$$PWD/../build/core/debug/bin -lcore
    }
    
    CONFIG(release, debug|release) {
        LIBS += -L$$PWD/../build/core/release/bin -lcore
    }
}

# For MacOS
macx: {
    CONFIG(debug, debug|release) {
        LIBS += -L$$PWD/../build/core/debug/bin -lcore
    }
    
    CONFIG(release, debug|release) {
        LIBS += -L$$PWD/../build/core/release/bin -lcore
    }
}


# There is no need to include precompiled headers in the HEADERS section
PRECOMPILED_HEADER = precompiled_header.h


CONFIG(debug, debug|release) {
    # The temporary build directory for MinGW
    BUILD_DIR = $$PWD/../build/tests/debug/tmp
    
    # The final output directory for *.a- / *.dll-files
    DESTDIR = $$PWD/../build/tests/debug/bin
}

CONFIG(release, debug|release) {
    # The temporary build directory for MinGW
    BUILD_DIR = $$PWD/../build/tests/release/tmp
    
    # The final output directory for *.a- / *.dll-files
    DESTDIR = $$PWD/../build/tests/release/bin
}

OBJECTS_DIR = $$BUILD_DIR/obj
MOC_DIR     = $$BUILD_DIR/moc
RCC_DIR     = $$BUILD_DIR/rcc
UI_DIR      = $$BUILD_DIR/ui


# The compiler flags
QMAKE_CXXFLAGS += -Wa,-mbig-obj
