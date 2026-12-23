#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/CachedAssetLogicType.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_CACHEDASSETLOADER_ASSETDEPENDENCYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xDB70750)
#define RPG_CLIENT_CACHEDASSETLOADER_ASSETDEPENDENCYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB707B0)

namespace RPG::Client
{
	inline static constexpr unsigned int CachedAssetLoader_AssetDependencyData_TypeDefinitionIndex = 61849;

	class CachedAssetLoader_AssetDependencyData : public ::System::Object
	{
	public:
		::System::Int32 MemorySize; // 0x10
		::RPG::Client::CachedAssetLogicType LogicType; // 0x14
		::RPG::Client::CachedAssetLogicType OwnerLogicType; // 0x18
		::System::Int32 RefCount; // 0x1C
		::System::Int32 OwnerCount; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 AssetNameHash; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CACHEDASSETLOADER_ASSETDEPENDENCYDATA_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CACHEDASSETLOADER_ASSETDEPENDENCYDATA_CLEAR_OFFSET))(this);
		}

	};
}
