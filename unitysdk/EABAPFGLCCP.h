#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonDamageType.h"
namespace System { class String; }

#define EABAPFGLCCP_CTOR_OFFSET UNITYSDK_OFFSET(0x14501960)
#define EABAPFGLCCP_GET_APPLIEDDAMAGE_OFFSET UNITYSDK_OFFSET(0x145019C0)
#define EABAPFGLCCP_GET_CASTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x145019A0)
#define EABAPFGLCCP_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x145019E0)
#define EABAPFGLCCP_GET_RAWDAMAGE_OFFSET UNITYSDK_OFFSET(0x145019D0)
#define EABAPFGLCCP_GET_SKILLHITRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x14501990)
#define EABAPFGLCCP_GET_TARGETRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x145019B0)
#define EABAPFGLCCP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x145019F0)

inline static constexpr unsigned int EABAPFGLCCP_TypeDefinitionIndex = 80884;

	class EABAPFGLCCP : public ::CDBMFHNMJAE
	{
	public:
		::System::Int32 _CasterRuntimeID_k__BackingField; // 0x10
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType _DamageType_k__BackingField; // 0x14
		::System::Int32 _TargetRuntimeID_k__BackingField; // 0x18
		::System::Int32 _AppliedDamage_k__BackingField; // 0x1C
		::System::Int32 _SkillHitRuntimeID_k__BackingField; // 0x20
		::System::Int32 _RawDamage_k__BackingField; // 0x24
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType))((::PBYTE)hIl2Cpp + EABAPFGLCCP_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Int32 get_SkillHitRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EABAPFGLCCP_GET_SKILLHITRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_CasterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EABAPFGLCCP_GET_CASTERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_TargetRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EABAPFGLCCP_GET_TARGETRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_AppliedDamage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EABAPFGLCCP_GET_APPLIEDDAMAGE_OFFSET))(this);
		}

		::System::Int32 get_RawDamage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EABAPFGLCCP_GET_RAWDAMAGE_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType get_DamageType()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType(*)(::PVOID))((::PBYTE)hIl2Cpp + EABAPFGLCCP_GET_DAMAGETYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EABAPFGLCCP_TOSTRING_OFFSET))(this);
		}

	};
