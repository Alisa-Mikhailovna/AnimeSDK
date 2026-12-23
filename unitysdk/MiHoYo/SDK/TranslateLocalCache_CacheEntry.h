#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define MIHOYO_SDK_TRANSLATELOCALCACHE_CACHEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xB9FF100)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateLocalCache_CacheEntry_TypeDefinitionIndex = 48443;

	class TranslateLocalCache_CacheEntry : public ::System::Object
	{
	public:
		::System::String* Line; // 0x10
		::System::String* Key; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_CACHEENTRY_CTOR_OFFSET))(this);
		}

	};
}
