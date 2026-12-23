#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class APFLEBPPFBN;
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingUnitView; }
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System { class String; }

#define OEPHCPEPJNO_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCF11E20)
#define OEPHCPEPJNO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF11AF0)
#define OEPHCPEPJNO_FODJNGADFGK_OFFSET UNITYSDK_OFFSET(0xCF11D60)
#define OEPHCPEPJNO_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0xCF11AA0)
#define OEPHCPEPJNO_GET_ENTITYCONFIG_OFFSET UNITYSDK_OFFSET(0xCF11AC0)
#define OEPHCPEPJNO_GET_REPLACEDUNITVIEW_OFFSET UNITYSDK_OFFSET(0xCF11AD0)
#define OEPHCPEPJNO_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCF11A90)
#define OEPHCPEPJNO_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xCF11AB0)
#define OEPHCPEPJNO_GET_UNITVIEW_OFFSET UNITYSDK_OFFSET(0xCF11AE0)
#define OEPHCPEPJNO_MCNBNBPKBFO_OFFSET UNITYSDK_OFFSET(0xCF11CE0)

inline static constexpr unsigned int OEPHCPEPJNO_TypeDefinitionIndex = 82775;

	class OEPHCPEPJNO : public ::System::Object
	{
	public:
		::APFLEBPPFBN* CFKHNPGEAJA; // 0x10
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* _UnitView_k__BackingField; // 0x18
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* _ReplacedUnitView_k__BackingField; // 0x20
		::System::String* _AssetName_k__BackingField; // 0x28
		::AOPFJGOELGI* KAKEIDJDNHJ; // 0x30
		::RPG::GameCore::BangbooVsChenlingEntityConfig* _EntityConfig_k__BackingField; // 0x38
		::System::Single _Scale_k__BackingField; // 0x40
		::System::Boolean GPMMJCPCHHE; // 0x44
		::System::Byte _padding0[0x3];
		::System::Int32 _RuntimeID_k__BackingField; // 0x48
		::System::Void _ctor(::APFLEBPPFBN* a1, ::AOPFJGOELGI* a2, ::System::Int32 a3, ::System::String* a4, ::System::Single a5, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a6, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a7, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a8)
		{
			return ((::System::Void(*)(::PVOID, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::System::Int32, ::System::String*, ::System::Single, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*))((::PBYTE)hIl2Cpp + OEPHCPEPJNO_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Int32 get_RuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPHCPEPJNO_GET_RUNTIMEID_OFFSET))(this);
		}

		::System::String* get_AssetName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPHCPEPJNO_GET_ASSETNAME_OFFSET))(this);
		}

		::System::Single get_Scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPHCPEPJNO_GET_SCALE_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingEntityConfig* get_EntityConfig()
		{
			return ((::RPG::GameCore::BangbooVsChenlingEntityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPHCPEPJNO_GET_ENTITYCONFIG_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* get_ReplacedUnitView()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPHCPEPJNO_GET_REPLACEDUNITVIEW_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* get_UnitView()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPHCPEPJNO_GET_UNITVIEW_OFFSET))(this);
		}

		::System::Boolean MCNBNBPKBFO(::APFLEBPPFBN* a1, ::AOPFJGOELGI* a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::System::Int32))((::PBYTE)hIl2Cpp + OEPHCPEPJNO_MCNBNBPKBFO_OFFSET))(this, a1, a2, a3);
		}

		::System::Void FODJNGADFGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPHCPEPJNO_FODJNGADFGK_OFFSET))(this);
		}

		::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPHCPEPJNO_ABKBOGIGAEH_OFFSET))(this);
		}

	};
