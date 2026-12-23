#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class IAssetOperation; }
namespace System { class Object; }

#define RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCASSETCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7EF5C0)

namespace RPG::Client
{
	inline static constexpr unsigned int UIContextAssetLoader_AsyncAssetCache_TypeDefinitionIndex = 76372;

	class UIContextAssetLoader_AsyncAssetCache : public ::System::Object
	{
	public:
		::System::Object* UserParam; // 0x10
		::RPG::Client::IAssetOperation* CacheObject; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UICONTEXTASSETLOADER_ASYNCASSETCACHE_CTOR_OFFSET))(this);
		}

	};
}
