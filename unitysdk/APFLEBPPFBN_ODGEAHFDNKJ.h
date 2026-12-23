#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingUnitView; }
namespace System { class String; }

#define APFLEBPPFBN_ODGEAHFDNKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x307CDF0)
#define APFLEBPPFBN_ODGEAHFDNKJ_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define APFLEBPPFBN_ODGEAHFDNKJ_GET_ISDESTROYING_OFFSET UNITYSDK_OFFSET(0xF44E0)
#define APFLEBPPFBN_ODGEAHFDNKJ_GET_UNITVIEW_OFFSET UNITYSDK_OFFSET(0x1D40)
#define APFLEBPPFBN_ODGEAHFDNKJ_PNBNMHKAOAK_OFFSET UNITYSDK_OFFSET(0x307CE00)

inline static constexpr unsigned int APFLEBPPFBN_ODGEAHFDNKJ_TypeDefinitionIndex = 82773;

	struct alignas(8) APFLEBPPFBN_ODGEAHFDNKJ
	{
		::System::String* _AssetName_k__BackingField; // 0x10
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* _UnitView_k__BackingField; // 0x18
		::System::Boolean _IsDestroying_k__BackingField; // 0x20
		::System::Void _ctor(::System::String* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::System::Boolean))((::PBYTE)hIl2Cpp + APFLEBPPFBN_ODGEAHFDNKJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::String* get_AssetName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_ODGEAHFDNKJ_GET_ASSETNAME_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* get_UnitView()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_ODGEAHFDNKJ_GET_UNITVIEW_OFFSET))(this);
		}

		::System::Boolean get_IsDestroying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_ODGEAHFDNKJ_GET_ISDESTROYING_OFFSET))(this);
		}

		/*
		::APFLEBPPFBN_ODGEAHFDNKJ PNBNMHKAOAK()
		{
			return ((::APFLEBPPFBN_ODGEAHFDNKJ(*)(::PVOID))((::PBYTE)hIl2Cpp + APFLEBPPFBN_ODGEAHFDNKJ_PNBNMHKAOAK_OFFSET))(this);
		}
		*/

	};
