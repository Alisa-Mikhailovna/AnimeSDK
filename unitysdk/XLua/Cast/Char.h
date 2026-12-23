#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_CHAR_CTOR_OFFSET UNITYSDK_OFFSET(0x16570DF0)

namespace XLua::Cast
{
	inline static constexpr unsigned int Char_TypeDefinitionIndex = 52424;

	class Char
	{
	public:
		::System::Void _ctor(::System::Char a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + XLUA_CAST_CHAR_CTOR_OFFSET))(this, a1);
		}

	};
}
