#include <ch3oh/type.h>

#include <ch3oh/parser/expression/Expression.h>
#include <methan0l/structure/Value.h>
#include <methan0l/core/class/String.h>

namespace mtl
{

Args empty_args;

Value val(Interpreter &context, ExprPtr expr)
{
	return context.evaluate(*expr).get();
}

Shared<native::String> str(Value val)
{
	return val.to_string();
}

double dbl(Value val)
{
	return val.as<double>();
}

Int num(Value val)
{
	return val.as<Int>();
}

UInt unum(Value val)
{
	return val.as<UInt>();
}

bool bln(Value val)
{
	return val.as<bool>();
}

std::string& str(Shared<native::String> str)
{
	return *str;
}

}
