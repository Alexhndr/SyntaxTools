TARGET = core
TEMPLATE = lib
CONFIG += c++17 staticlib object_parallel_to_source precompile_header


HEADERS += \
    ast_node/ast_nodes/add_handler_statement.h \
    ast_node/ast_nodes/add_sub_expression.h \
    ast_node/ast_nodes/annotation.h \
    ast_node/ast_nodes/argument_list_fragment.h \
    ast_node/ast_nodes/argument_list_fragment_element.h \
    ast_node/ast_nodes/ast.h \
    ast_node/ast_nodes/await_expression.h \
    ast_node/ast_nodes/await_statement.h \
    ast_node/ast_nodes/block.h \
    ast_node/ast_nodes/block_element.h \
    ast_node/ast_nodes/break_statement.h \
    ast_node/ast_nodes/call_expression.h \
    ast_node/ast_nodes/call_statement.h \
    ast_node/ast_nodes/comparison_expression.h \
    ast_node/ast_nodes/compilation_directive.h \
    ast_node/ast_nodes/conditional_expression.h \
    ast_node/ast_nodes/conjunction_expression.h \
    ast_node/ast_nodes/continue_statement.h \
    ast_node/ast_nodes/disjunction_expression.h \
    ast_node/ast_nodes/execute_statement.h \
    ast_node/ast_nodes/expression.h \
    ast_node/ast_nodes/for_each_loop.h \
    ast_node/ast_nodes/for_to_loop.h \
    ast_node/ast_nodes/func_proc_interception.h \
    ast_node/ast_nodes/function_block.h \
    ast_node/ast_nodes/global_var.h \
    ast_node/ast_nodes/global_var_list_declaration.h \
    ast_node/ast_nodes/global_var_list_declaration_element.h \
    ast_node/ast_nodes/goto_statement.h \
    ast_node/ast_nodes/if_statement.h \
    ast_node/ast_nodes/if_statement_else_branch.h \
    ast_node/ast_nodes/if_statement_else_if_branch.h \
    ast_node/ast_nodes/labeled_statement.h \
    ast_node/ast_nodes/local_var.h \
    ast_node/ast_nodes/local_var_list_declaration.h \
    ast_node/ast_nodes/local_var_list_declaration_element.h \
    ast_node/ast_nodes/member_access_expression.h \
    ast_node/ast_nodes/mul_div_expression.h \
    ast_node/ast_nodes/multiline_string.h \
    ast_node/ast_nodes/multiline_string_element.h \
    ast_node/ast_nodes/negation_expression.h \
    ast_node/ast_nodes/new_expression.h \
    ast_node/ast_nodes/new_expression_a.h \
    ast_node/ast_nodes/new_expression_b.h \
    ast_node/ast_nodes/parameter.h \
    ast_node/ast_nodes/parameter_list_fragment.h \
    ast_node/ast_nodes/parameter_list_fragment_element.h \
    ast_node/ast_nodes/parameter_value.h \
    ast_node/ast_nodes/parenthesis_expression.h \
    ast_node/ast_nodes/pp_conjunction_expression.h \
    ast_node/ast_nodes/pp_disjunction_expression.h \
    ast_node/ast_nodes/pp_expression.h \
    ast_node/ast_nodes/pp_if_block.h \
    ast_node/ast_nodes/pp_if_block_else_branch.h \
    ast_node/ast_nodes/pp_if_block_else_if_branch.h \
    ast_node/ast_nodes/pp_negation_expression.h \
    ast_node/ast_nodes/pp_parenthesis_expression.h \
    ast_node/ast_nodes/pp_region_block.h \
    ast_node/ast_nodes/pp_value.h \
    ast_node/ast_nodes/procedure_block.h \
    ast_node/ast_nodes/raise_statement.h \
    ast_node/ast_nodes/remove_handler_statement.h \
    ast_node/ast_nodes/return_statement.h \
    ast_node/ast_nodes/setting_statement.h \
    ast_node/ast_nodes/single_semicolon.h \
    ast_node/ast_nodes/string.h \
    ast_node/ast_nodes/subscript_expression.h \
    ast_node/ast_nodes/subscript_fragment.h \
    ast_node/ast_nodes/try_statement.h \
    ast_node/ast_nodes/unary_expression.h \
    ast_node/ast_nodes/value.h \
    ast_node/ast_nodes/while_loop.h \
    \
    ast_node/visitors/location_updater.h \
    ast_node/visitors/parent_updater.h \
    \
    ast_node/ast_node.h \
    ast_node/ast_nodes.h \
    ast_node/ast_node_factory.h \
    ast_node/ast_node_pools.h \
    ast_node/ast_node_visitor.h \
    ast_node/const_ast_node_visitor.h \
    \
    common/const_opt_ref.h \
    common/const_opt_ref.hpp \
    common/const_opt_ref_vector.h \
    common/const_opt_ref_vector.hpp \
    common/exceptions.h \
    common/fixed_stack_vector.h \
    common/fixed_stack_vector.hpp \
    common/object_pool.h \
    common/object_pool.hpp \
    common/opt_ref.h \
    common/opt_ref.hpp \
    common/opt_ref_vector.h \
    common/opt_ref_vector.hpp \
    common/pool_deleter.h \
    common/pool_unique_ptr.h \
    common/pool_unique_ptr_vector.h \
    common/preallocated_vector.h \
    common/preallocated_vector.hpp \
    common/stack.h \
    common/stack.hpp \
    \
    lexer/fragments/cyr_capital_letter.h \
    lexer/fragments/cyr_small_letter.h \
    lexer/fragments/digit.h \
    lexer/fragments/lat_capital_letter.h \
    lexer/fragments/lat_small_letter.h \
    lexer/fragments/letter.h \
    lexer/fragments/newline.h \
    lexer/fragments/string_newline.h \
    \
    lexer/helpers/addition.h \
    lexer/helpers/any_char.h \
    lexer/helpers/any_char_except.h \
    lexer/helpers/any_char_of.h \
    lexer/helpers/any_char_of_interval.h \
    lexer/helpers/any_of.h \
    lexer/helpers/char_addition.h \
    lexer/helpers/char_once_or_not.h \
    lexer/helpers/end.h \
    lexer/helpers/from_char.h \
    lexer/helpers/once_or_more.h \
    lexer/helpers/once_or_not.h \
    lexer/helpers/several.h \
    \
    lexer/rules/an_ampersand.h \
    lexer/rules/an_keyword.h \
    lexer/rules/an_left_parenthesis.h \
    lexer/rules/an_right_parenthesis.h \
    lexer/rules/an_string.h \
    lexer/rules/asterisk.h \
    lexer/rules/colon.h \
    lexer/rules/comma.h \
    lexer/rules/comment.h \
    lexer/rules/date.h \
    lexer/rules/equals.h \
    lexer/rules/float.h \
    lexer/rules/full_stop.h \
    lexer/rules/greater.h \
    lexer/rules/greater_or_equals.h \
    lexer/rules/keyword_or_identifier.h \
    lexer/rules/left_parenthesis.h \
    lexer/rules/left_square_bracket.h \
    lexer/rules/less.h \
    lexer/rules/less_or_equals.h \
    lexer/rules/minus.h \
    lexer/rules/newline.h \
    lexer/rules/not_equals.h \
    lexer/rules/percent.h \
    lexer/rules/plus.h \
    lexer/rules/pp_keyword_or_identifier.h \
    lexer/rules/pp_left_parenthesis.h \
    lexer/rules/pp_number_sign.h \
    lexer/rules/pp_right_parenthesis.h \
    lexer/rules/question_mark.h \
    lexer/rules/right_parenthesis.h \
    lexer/rules/right_square_bracket.h \
    lexer/rules/semicolon.h \
    lexer/rules/signed_float.h \
    lexer/rules/single_line_string.h \
    lexer/rules/solidus.h \
    lexer/rules/string_beginning.h \
    lexer/rules/string_continuation.h \
    lexer/rules/string_ending.h \
    lexer/rules/tilde.h \
    lexer/rules/whitespace.h \
    \
    lexer/helper.h \
    lexer/lexer.h \
    lexer/rule.h \
    lexer/rules.h \
    lexer/stream_reader.h \
    \
    location/location.h \
    location/location_builder.h \
    location/location_end_point.h \
    location/location_start_point.h \
    \
    parser/factories/argument_list_fragment_element.h \
    parser/factories/block_element.h \
    parser/factories/global_var_list_declaration_element.h \
    parser/factories/if_statement_else_if_branch.h \
    parser/factories/local_var_list_declaration_element.h \
    parser/factories/member_expression_list_element.h \
    parser/factories/multiline_string_element.h \
    parser/factories/parameter_list_fragment_element.h \
    parser/factories/pp_if_block_else_if_branch.h \
    parser/factories/subscript_fragment.h \
    \
    parser/helpers/addition.h \
    parser/helpers/any_of.h \
    parser/helpers/from_token.h \
    parser/helpers/once_or_more.h \
    parser/helpers/once_or_not.h \
    parser/helpers/several.h \
    \
    parser/rules/member_expression/element.h \
    parser/rules/member_expression/fragment.h \
    parser/rules/member_expression/fragment_stack.h \
    parser/rules/member_expression/full_stop_fragment.h \
    parser/rules/member_expression/list_element.h \
    parser/rules/member_expression/member_expression.h \
    \
    parser/rules/add_handler_statement.h \
    parser/rules/add_sub_expression.h \
    parser/rules/annotation.h \
    parser/rules/argument_list_fragment.h \
    parser/rules/argument_list_fragment_element.h \
    parser/rules/ast.h \
    parser/rules/await_expression.h \
    parser/rules/await_statement.h \
    parser/rules/block.h \
    parser/rules/block_element.h \
    parser/rules/break_statement.h \
    parser/rules/call_expression.h \
    parser/rules/call_statement.h \
    parser/rules/comparison_expression.h \
    parser/rules/compilation_directive.h \
    parser/rules/conditional_expression.h \
    parser/rules/conjunction_expression.h \
    parser/rules/continue_statement.h \
    parser/rules/disjunction_expression.h \
    parser/rules/execute_statement.h \
    parser/rules/expression_base.h \
    parser/rules/expression_full.h \
    parser/rules/for_each_loop.h \
    parser/rules/for_to_loop.h \
    parser/rules/func_proc_interception.h \
    parser/rules/function_block.h \
    parser/rules/global_var.h \
    parser/rules/global_var_list_declaration.h \
    parser/rules/global_var_list_declaration_element.h \
    parser/rules/goto_statement.h \
    parser/rules/if_statement.h \
    parser/rules/if_statement_else_branch.h \
    parser/rules/if_statement_else_if_branch.h \
    parser/rules/labeled_statement.h \
    parser/rules/local_var.h \
    parser/rules/local_var_list_declaration.h \
    parser/rules/local_var_list_declaration_element.h \
    parser/rules/member_access_expression.h \
    parser/rules/mul_div_expression.h \
    parser/rules/multiline_string.h \
    parser/rules/multiline_string_element.h \
    parser/rules/negation_expression.h \
    parser/rules/new_expression.h \
    parser/rules/new_expression_a.h \
    parser/rules/new_expression_b.h \
    parser/rules/parameter.h \
    parser/rules/parameter_list_fragment.h \
    parser/rules/parameter_list_fragment_element.h \
    parser/rules/parameter_value.h \
    parser/rules/parenthesis_expression.h \
    parser/rules/pp_conjunction_expression.h \
    parser/rules/pp_disjunction_expression.h \
    parser/rules/pp_expression_base.h \
    parser/rules/pp_expression_full.h \
    parser/rules/pp_if_block.h \
    parser/rules/pp_if_block_else_branch.h \
    parser/rules/pp_if_block_else_if_branch.h \
    parser/rules/pp_negation_expression.h \
    parser/rules/pp_parenthesis_expression.h \
    parser/rules/pp_region_block.h \
    parser/rules/pp_value.h \
    parser/rules/procedure_block.h \
    parser/rules/raise_statement.h \
    parser/rules/remove_handler_statement.h \
    parser/rules/return_statement.h \
    parser/rules/setting_statement.h \
    parser/rules/single_semicolon.h \
    parser/rules/string.h \
    parser/rules/subscript_expression.h \
    parser/rules/subscript_fragment.h \
    parser/rules/try_statement.h \
    parser/rules/unary_expression.h \
    parser/rules/value.h \
    parser/rules/while_loop.h \
    \
    parser/helper.h \
    parser/parser.h \
    parser/rule.h \
    parser/rule_abs_factory.h \
    parser/rule_pools.h \
    parser/stream_reader.h \
    parser/stream_reader_locker.h \
    \
    token/helpers.h \
    token/token.h \
    token/token_stream.h \
    \
    core.h

SOURCES += \
    ast_node/ast_nodes/add_handler_statement.cpp \
    ast_node/ast_nodes/add_sub_expression.cpp \
    ast_node/ast_nodes/annotation.cpp \
    ast_node/ast_nodes/argument_list_fragment.cpp \
    ast_node/ast_nodes/argument_list_fragment_element.cpp \
    ast_node/ast_nodes/ast.cpp \
    ast_node/ast_nodes/await_expression.cpp \
    ast_node/ast_nodes/await_statement.cpp \
    ast_node/ast_nodes/block.cpp \
    ast_node/ast_nodes/block_element.cpp \
    ast_node/ast_nodes/break_statement.cpp \
    ast_node/ast_nodes/call_expression.cpp \
    ast_node/ast_nodes/call_statement.cpp \
    ast_node/ast_nodes/comparison_expression.cpp \
    ast_node/ast_nodes/compilation_directive.cpp \
    ast_node/ast_nodes/conditional_expression.cpp \
    ast_node/ast_nodes/conjunction_expression.cpp \
    ast_node/ast_nodes/continue_statement.cpp \
    ast_node/ast_nodes/disjunction_expression.cpp \
    ast_node/ast_nodes/execute_statement.cpp \
    ast_node/ast_nodes/expression.cpp \
    ast_node/ast_nodes/for_each_loop.cpp \
    ast_node/ast_nodes/for_to_loop.cpp \
    ast_node/ast_nodes/func_proc_interception.cpp \
    ast_node/ast_nodes/function_block.cpp \
    ast_node/ast_nodes/global_var.cpp \
    ast_node/ast_nodes/global_var_list_declaration.cpp \
    ast_node/ast_nodes/global_var_list_declaration_element.cpp \
    ast_node/ast_nodes/goto_statement.cpp \
    ast_node/ast_nodes/if_statement.cpp \
    ast_node/ast_nodes/if_statement_else_branch.cpp \
    ast_node/ast_nodes/if_statement_else_if_branch.cpp \
    ast_node/ast_nodes/labeled_statement.cpp \
    ast_node/ast_nodes/local_var.cpp \
    ast_node/ast_nodes/local_var_list_declaration.cpp \
    ast_node/ast_nodes/local_var_list_declaration_element.cpp \
    ast_node/ast_nodes/member_access_expression.cpp \
    ast_node/ast_nodes/mul_div_expression.cpp \
    ast_node/ast_nodes/multiline_string.cpp \
    ast_node/ast_nodes/multiline_string_element.cpp \
    ast_node/ast_nodes/negation_expression.cpp \
    ast_node/ast_nodes/new_expression.cpp \
    ast_node/ast_nodes/new_expression_a.cpp \
    ast_node/ast_nodes/new_expression_b.cpp \
    ast_node/ast_nodes/parameter.cpp \
    ast_node/ast_nodes/parameter_list_fragment.cpp \
    ast_node/ast_nodes/parameter_list_fragment_element.cpp \
    ast_node/ast_nodes/parameter_value.cpp \
    ast_node/ast_nodes/parenthesis_expression.cpp \
    ast_node/ast_nodes/pp_conjunction_expression.cpp \
    ast_node/ast_nodes/pp_disjunction_expression.cpp \
    ast_node/ast_nodes/pp_expression.cpp \
    ast_node/ast_nodes/pp_if_block.cpp \
    ast_node/ast_nodes/pp_if_block_else_branch.cpp \
    ast_node/ast_nodes/pp_if_block_else_if_branch.cpp \
    ast_node/ast_nodes/pp_negation_expression.cpp \
    ast_node/ast_nodes/pp_parenthesis_expression.cpp \
    ast_node/ast_nodes/pp_region_block.cpp \
    ast_node/ast_nodes/pp_value.cpp \
    ast_node/ast_nodes/procedure_block.cpp \
    ast_node/ast_nodes/raise_statement.cpp \
    ast_node/ast_nodes/remove_handler_statement.cpp \
    ast_node/ast_nodes/return_statement.cpp \
    ast_node/ast_nodes/setting_statement.cpp \
    ast_node/ast_nodes/single_semicolon.cpp \
    ast_node/ast_nodes/string.cpp \
    ast_node/ast_nodes/subscript_expression.cpp \
    ast_node/ast_nodes/subscript_fragment.cpp \
    ast_node/ast_nodes/try_statement.cpp \
    ast_node/ast_nodes/unary_expression.cpp \
    ast_node/ast_nodes/value.cpp \
    ast_node/ast_nodes/while_loop.cpp \
    \
    ast_node/visitors/location_updater.cpp \
    ast_node/visitors/parent_updater.cpp \
    \
    ast_node/ast_node_factory.cpp \
    ast_node/ast_node_pools.cpp \
    \
    common/exceptions.cpp \
    \
    lexer/fragments/cyr_capital_letter.cpp \
    lexer/fragments/cyr_small_letter.cpp \
    lexer/fragments/digit.cpp \
    lexer/fragments/lat_capital_letter.cpp \
    lexer/fragments/lat_small_letter.cpp \
    lexer/fragments/letter.cpp \
    lexer/fragments/newline.cpp \
    lexer/fragments/string_newline.cpp \
    \
    lexer/helpers/addition.cpp \
    lexer/helpers/any_char.cpp \
    lexer/helpers/any_char_except.cpp \
    lexer/helpers/any_char_of.cpp \
    lexer/helpers/any_char_of_interval.cpp \
    lexer/helpers/any_of.cpp \
    lexer/helpers/char_addition.cpp \
    lexer/helpers/char_once_or_not.cpp \
    lexer/helpers/end.cpp \
    lexer/helpers/from_char.cpp \
    lexer/helpers/once_or_more.cpp \
    lexer/helpers/once_or_not.cpp \
    lexer/helpers/several.cpp \
    \
    lexer/rules/an_ampersand.cpp \
    lexer/rules/an_keyword.cpp \
    lexer/rules/an_left_parenthesis.cpp \
    lexer/rules/an_right_parenthesis.cpp \
    lexer/rules/an_string.cpp \
    lexer/rules/asterisk.cpp \
    lexer/rules/colon.cpp \
    lexer/rules/comma.cpp \
    lexer/rules/comment.cpp \
    lexer/rules/date.cpp \
    lexer/rules/equals.cpp \
    lexer/rules/float.cpp \
    lexer/rules/full_stop.cpp \
    lexer/rules/greater.cpp \
    lexer/rules/greater_or_equals.cpp \
    lexer/rules/keyword_or_identifier.cpp \
    lexer/rules/left_parenthesis.cpp \
    lexer/rules/left_square_bracket.cpp \
    lexer/rules/less.cpp \
    lexer/rules/less_or_equals.cpp \
    lexer/rules/minus.cpp \
    lexer/rules/newline.cpp \
    lexer/rules/not_equals.cpp \
    lexer/rules/percent.cpp \
    lexer/rules/plus.cpp \
    lexer/rules/pp_keyword_or_identifier.cpp \
    lexer/rules/pp_left_parenthesis.cpp \
    lexer/rules/pp_number_sign.cpp \
    lexer/rules/pp_right_parenthesis.cpp \
    lexer/rules/question_mark.cpp \
    lexer/rules/right_parenthesis.cpp \
    lexer/rules/right_square_bracket.cpp \
    lexer/rules/semicolon.cpp \
    lexer/rules/signed_float.cpp \
    lexer/rules/single_line_string.cpp \
    lexer/rules/solidus.cpp \
    lexer/rules/string_beginning.cpp \
    lexer/rules/string_continuation.cpp \
    lexer/rules/string_ending.cpp \
    lexer/rules/tilde.cpp \
    lexer/rules/whitespace.cpp \
    \
    lexer/lexer.cpp \
    lexer/rule.cpp \
    lexer/stream_reader.cpp \
    \
    location/location.cpp \
    location/location_builder.cpp \
    \
    parser/factories/argument_list_fragment_element.cpp \
    parser/factories/block_element.cpp \
    parser/factories/global_var_list_declaration_element.cpp \
    parser/factories/if_statement_else_if_branch.cpp \
    parser/factories/local_var_list_declaration_element.cpp \
    parser/factories/member_expression_list_element.cpp \
    parser/factories/multiline_string_element.cpp \
    parser/factories/parameter_list_fragment_element.cpp \
    parser/factories/pp_if_block_else_if_branch.cpp \
    parser/factories/subscript_fragment.cpp \
    \
    parser/helpers/addition.cpp \
    parser/helpers/any_of.cpp \
    parser/helpers/from_token.cpp \
    parser/helpers/once_or_more.cpp \
    parser/helpers/once_or_not.cpp \
    parser/helpers/several.cpp \
    \
    parser/rules/member_expression/element.cpp \
    parser/rules/member_expression/fragment.cpp \
    parser/rules/member_expression/full_stop_fragment.cpp \
    parser/rules/member_expression/list_element.cpp \
    parser/rules/member_expression/member_expression.cpp \
    \
    parser/rules/add_handler_statement.cpp \
    parser/rules/add_sub_expression.cpp \
    parser/rules/annotation.cpp \
    parser/rules/argument_list_fragment.cpp \
    parser/rules/argument_list_fragment_element.cpp \
    parser/rules/ast.cpp \
    parser/rules/await_expression.cpp \
    parser/rules/await_statement.cpp \
    parser/rules/block.cpp \
    parser/rules/block_element.cpp \
    parser/rules/break_statement.cpp \
    parser/rules/call_expression.cpp \
    parser/rules/call_statement.cpp \
    parser/rules/comparison_expression.cpp \
    parser/rules/compilation_directive.cpp \
    parser/rules/conditional_expression.cpp \
    parser/rules/conjunction_expression.cpp \
    parser/rules/continue_statement.cpp \
    parser/rules/disjunction_expression.cpp \
    parser/rules/execute_statement.cpp \
    parser/rules/expression_base.cpp \
    parser/rules/expression_full.cpp \
    parser/rules/for_each_loop.cpp \
    parser/rules/for_to_loop.cpp \
    parser/rules/func_proc_interception.cpp \
    parser/rules/function_block.cpp \
    parser/rules/global_var.cpp \
    parser/rules/global_var_list_declaration.cpp \
    parser/rules/global_var_list_declaration_element.cpp \
    parser/rules/goto_statement.cpp \
    parser/rules/if_statement.cpp \
    parser/rules/if_statement_else_branch.cpp \
    parser/rules/if_statement_else_if_branch.cpp \
    parser/rules/labeled_statement.cpp \
    parser/rules/local_var.cpp \
    parser/rules/local_var_list_declaration.cpp \
    parser/rules/local_var_list_declaration_element.cpp \
    parser/rules/member_access_expression.cpp \
    parser/rules/mul_div_expression.cpp \
    parser/rules/multiline_string.cpp \
    parser/rules/multiline_string_element.cpp \
    parser/rules/negation_expression.cpp \
    parser/rules/new_expression.cpp \
    parser/rules/new_expression_a.cpp \
    parser/rules/new_expression_b.cpp \
    parser/rules/parameter.cpp \
    parser/rules/parameter_list_fragment.cpp \
    parser/rules/parameter_list_fragment_element.cpp \
    parser/rules/parameter_value.cpp \
    parser/rules/parenthesis_expression.cpp \
    parser/rules/pp_conjunction_expression.cpp \
    parser/rules/pp_disjunction_expression.cpp \
    parser/rules/pp_expression_base.cpp \
    parser/rules/pp_expression_full.cpp \
    parser/rules/pp_if_block.cpp \
    parser/rules/pp_if_block_else_branch.cpp \
    parser/rules/pp_if_block_else_if_branch.cpp \
    parser/rules/pp_negation_expression.cpp \
    parser/rules/pp_parenthesis_expression.cpp \
    parser/rules/pp_region_block.cpp \
    parser/rules/pp_value.cpp \
    parser/rules/procedure_block.cpp \
    parser/rules/raise_statement.cpp \
    parser/rules/remove_handler_statement.cpp \
    parser/rules/return_statement.cpp \
    parser/rules/setting_statement.cpp \
    parser/rules/single_semicolon.cpp \
    parser/rules/string.cpp \
    parser/rules/subscript_expression.cpp \
    parser/rules/subscript_fragment.cpp \
    parser/rules/try_statement.cpp \
    parser/rules/unary_expression.cpp \
    parser/rules/value.cpp \
    parser/rules/while_loop.cpp \
    \
    parser/helper.cpp \
    parser/parser.cpp \
    parser/rule.cpp \
    parser/rule_pools.cpp \
    parser/stream_reader.cpp \
    parser/stream_reader_locker.cpp \
    \
    token/helpers.cpp \
    token/token.cpp \
    \
    core.cpp


# There is no need to include precompiled headers in the HEADERS section
PRECOMPILED_HEADER = precompiled_header.h


CONFIG(debug, debug|release) {
    # The temporary build directory for MinGW
    BUILD_DIR = $$PWD/../../build/core/debug/tmp
    
    # The final output directory for *.a- / *.dll-files
    DESTDIR = $$PWD/../../build/core/debug/bin
}

CONFIG(release, debug|release) {
    # The temporary build directory for MinGW
    BUILD_DIR = $$PWD/../../build/core/release/tmp
    
    # The final output directory for *.a- / *.dll-files
    DESTDIR = $$PWD/../../build/core/release/bin
}

OBJECTS_DIR = $$BUILD_DIR/obj
MOC_DIR     = $$BUILD_DIR/moc
RCC_DIR     = $$BUILD_DIR/rcc
UI_DIR      = $$BUILD_DIR/ui


# The compiler flags
QMAKE_CXXFLAGS += -Wa,-mbig-obj
