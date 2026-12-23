#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NEWTONSOFT_JSON_LINQ_JSONPATH_QUERYEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E396360)

namespace Newtonsoft::Json::Linq::JsonPath
{
	inline static constexpr unsigned int QueryExpression_TypeDefinitionIndex = 9943;

	class QueryExpression : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JSONPATH_QUERYEXPRESSION_CTOR_OFFSET))(this);
		}

	};
}
