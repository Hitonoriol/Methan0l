#include "IfElseParser.h"

#include <ch3oh/lexer/Token.h>
#include <ch3oh/parser/Parser.h>

#include <methan0l/expression/parser/UnitParser.h>
#include <methan0l/expression/ConditionalExpr.h>
#include <methan0l/expression/LiteralExpr.h>

namespace mtl
{

/*
 * if: <expression> <expression> [else:] <expression>
 */
ExprPtr IfElseParser::parse(Parser &parser, Token token)
{
	parser.match(Tokens::COLON);
	auto condition = parser.parse();
	auto then_branch = UnitParser::parse_ctrl_block(parser);

	ExprPtr else_branch;
	if (parser.match(Tokens::ELSE)) {
		parser.consume(Tokens::COLON);
		else_branch = UnitParser::parse_ctrl_block(parser);
	} else {
		else_branch = make_expr<LiteralExpr>(line(token));
	}

	return make_expr<ConditionalExpr>(line(token), condition, then_branch, else_branch);
}

}
