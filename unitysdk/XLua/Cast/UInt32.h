#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_UINT32_CTOR_OFFSET UNITYSDK_OFFSET(0x16570ED0)

namespace XLua::Cast
{
	inline static constexpr unsigned int UInt32_TypeDefinitionIndex = 52428;

	class UInt32
	{
	public:
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + XLUA_CAST_UINT32_CTOR_OFFSET))(this, a1);
		}

	};
}
