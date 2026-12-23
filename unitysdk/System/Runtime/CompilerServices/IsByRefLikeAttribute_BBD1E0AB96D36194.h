#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ISBYREFLIKEATTRIBUTE_BBD1E0AB96D36194_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EFC40)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int IsByRefLikeAttribute_BBD1E0AB96D36194_TypeDefinitionIndex = 10327;

	class IsByRefLikeAttribute_BBD1E0AB96D36194 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_ISBYREFLIKEATTRIBUTE_BBD1E0AB96D36194_CTOR_OFFSET))(this);
		}

	};
}
