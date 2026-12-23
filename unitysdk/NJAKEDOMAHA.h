#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingStateChange.h"

#define NJAKEDOMAHA_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define NJAKEDOMAHA_GET_CHANGES_OFFSET UNITYSDK_OFFSET(0xEE50)
#define NJAKEDOMAHA_GET_REVISION_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int NJAKEDOMAHA_TypeDefinitionIndex = 82628;

	struct alignas(4) NJAKEDOMAHA
	{
		::System::UInt32 _Revision_k__BackingField; // 0x10
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange _Changes_k__BackingField; // 0x14
		::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange))((::PBYTE)hIl2Cpp + NJAKEDOMAHA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_Revision()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAKEDOMAHA_GET_REVISION_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange get_Changes()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAKEDOMAHA_GET_CHANGES_OFFSET))(this);
		}

	};
