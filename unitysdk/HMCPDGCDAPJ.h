#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonDamageType.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define HMCPDGCDAPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17853200)
#define HMCPDGCDAPJ_ENNGNLLAMNO_OFFSET UNITYSDK_OFFSET(0x17853330)
#define HMCPDGCDAPJ_FGHNPEGCDEA_OFFSET UNITYSDK_OFFSET(0x178533D0)
#define HMCPDGCDAPJ_GET_APPLIEDDAMAGE_OFFSET UNITYSDK_OFFSET(0x17853270)
#define HMCPDGCDAPJ_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0x17853250)
#define HMCPDGCDAPJ_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x17853280)
#define HMCPDGCDAPJ_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0x17853260)
#define HMCPDGCDAPJ_GET_PREVIOUSHP_OFFSET UNITYSDK_OFFSET(0x17853240)
#define HMCPDGCDAPJ_GET_TARGETSIDE_OFFSET UNITYSDK_OFFSET(0x17853230)
#define HMCPDGCDAPJ_LEEILBMNGAF_OFFSET UNITYSDK_OFFSET(0x17853290)

inline static constexpr unsigned int HMCPDGCDAPJ_TypeDefinitionIndex = 86512;

	class HMCPDGCDAPJ : public ::System::Object
	{
	public:
		::System::Int32 _AppliedDamage_k__BackingField; // 0x10
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType _DamageType_k__BackingField; // 0x14
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _TargetSide_k__BackingField; // 0x18
		::System::Int32 _PreviousHP_k__BackingField; // 0x1C
		::System::Int32 _CurrentHP_k__BackingField; // 0x20
		::System::Int32 _MaxHP_k__BackingField; // 0x24
		::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a6)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType))((::PBYTE)hIl2Cpp + HMCPDGCDAPJ_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_TargetSide()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCPDGCDAPJ_GET_TARGETSIDE_OFFSET))(this);
		}

		::System::Int32 get_PreviousHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCPDGCDAPJ_GET_PREVIOUSHP_OFFSET))(this);
		}

		::System::Int32 get_CurrentHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCPDGCDAPJ_GET_CURRENTHP_OFFSET))(this);
		}

		::System::Int32 get_MaxHP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCPDGCDAPJ_GET_MAXHP_OFFSET))(this);
		}

		::System::Int32 get_AppliedDamage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCPDGCDAPJ_GET_APPLIEDDAMAGE_OFFSET))(this);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType get_DamageType()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCPDGCDAPJ_GET_DAMAGETYPE_OFFSET))(this);
		}

		::System::Single LEEILBMNGAF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCPDGCDAPJ_LEEILBMNGAF_OFFSET))(this);
		}

		::System::Single ENNGNLLAMNO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCPDGCDAPJ_ENNGNLLAMNO_OFFSET))(this);
		}

		::System::String* FGHNPEGCDEA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCPDGCDAPJ_FGHNPEGCDEA_OFFSET))(this);
		}

	};
