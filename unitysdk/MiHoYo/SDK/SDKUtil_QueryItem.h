#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }

#define MIHOYO_SDK_SDKUTIL_QUERYITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SDKUtil_QueryItem_TypeDefinitionIndex = 8233;

	struct alignas(8) SDKUtil_QueryItem
	{
		::System::String* Key; // 0x10
		::System::String* Value; // 0x18
		::System::Void _ctor(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKUTIL_QUERYITEM_CTOR_OFFSET))(this, a1, a2);
		}

	};
}
