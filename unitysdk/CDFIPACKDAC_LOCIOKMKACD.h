#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/InfiniteWavePosition.h"
#include "unitysdk/System/Object.h"

#define CDFIPACKDAC_LOCIOKMKACD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAEC540)

inline static constexpr unsigned int CDFIPACKDAC_LOCIOKMKACD_TypeDefinitionIndex = 57428;

	class CDFIPACKDAC_LOCIOKMKACD : public ::System::Object
	{
	public:
		::System::UInt32 DBLDCKODNEN; // 0x10
		::System::UInt32 PKEKFAHEPAL; // 0x14
		::RPG::GameCore::InfiniteWavePosition KHFIELCFHHJ; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFIPACKDAC_LOCIOKMKACD_CTOR_OFFSET))(this);
		}

	};
