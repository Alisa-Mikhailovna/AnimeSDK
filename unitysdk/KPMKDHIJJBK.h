#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonBuffJumpTextKind.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillHitEffectType.h"
#include "unitysdk/System/Object.h"
class MAFLALFABEB;
class PLIBPMBEJDC;
namespace System { class String; }

#define KPMKDHIJJBK_BJMBIMFIJPC_OFFSET UNITYSDK_OFFSET(0xC5850E0)
#define KPMKDHIJJBK_CTOR_OFFSET UNITYSDK_OFFSET(0xC5847D0)
#define KPMKDHIJJBK_EHDNMCHJCKM_OFFSET UNITYSDK_OFFSET(0xC584D40)
#define KPMKDHIJJBK_GNBNFGDOPCP_OFFSET UNITYSDK_OFFSET(0xC585180)
#define KPMKDHIJJBK_LMKNBIMFCNB_OFFSET UNITYSDK_OFFSET(0xC584C30)
#define KPMKDHIJJBK_MMNKHPEJICG_OFFSET UNITYSDK_OFFSET(0xC584850)
#define KPMKDHIJJBK_OKGPEBEEMPC_OFFSET UNITYSDK_OFFSET(0xC584BE0)

inline static constexpr unsigned int KPMKDHIJJBK_TypeDefinitionIndex = 86193;

	class KPMKDHIJJBK : public ::System::Object
	{
	public:
		::PLIBPMBEJDC* KIKOECNPOGH; // 0x10
		// static const ::System::String* HBLDGGCKJJO; // 0x0
		// static const ::System::String* DNHHPEMMFLH; // 0x0
		// static const ::System::String* GLDPEHDKMKB; // 0x0
		// static const ::System::String* BGGIFEGIDJJ; // 0x0
		// static const ::System::String* IGECFPKCKLB; // 0x0
		// static const ::System::String* LPPGGDIMJCE; // 0x0
		::System::Void _ctor(::PLIBPMBEJDC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PLIBPMBEJDC*))((::PBYTE)hIl2Cpp + KPMKDHIJJBK_CTOR_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind MMNKHPEJICG(::System::UInt32 a1)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPMKDHIJJBK_MMNKHPEJICG_OFFSET))(this, a1);
		}

		::MAFLALFABEB* LMKNBIMFCNB(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a1, ::System::UInt32 a2, ::System::Int32 a3)
		{
			return ((::MAFLALFABEB*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + KPMKDHIJJBK_LMKNBIMFCNB_OFFSET))(this, a1, a2, a3);
		}

		::System::String* EHDNMCHJCKM(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a1, ::System::UInt32 a2)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32))((::PBYTE)hIl2Cpp + KPMKDHIJJBK_EHDNMCHJCKM_OFFSET))(this, a1, a2);
		}

		::System::String* GNBNFGDOPCP(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a1, ::System::UInt32 a2, ::System::Int32 a3)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + KPMKDHIJJBK_GNBNFGDOPCP_OFFSET))(this, a1, a2, a3);
		}

		static ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind OKGPEBEEMPC(::MENGLBIJAFM a1)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind(*)(::MENGLBIJAFM))((::PBYTE)hIl2Cpp + KPMKDHIJJBK_OKGPEBEEMPC_OFFSET))(a1);
		}

		static ::System::String* BJMBIMFIJPC(::MENGLBIJAFM a1)
		{
			return ((::System::String*(*)(::MENGLBIJAFM))((::PBYTE)hIl2Cpp + KPMKDHIJJBK_BJMBIMFIJPC_OFFSET))(a1);
		}

	};
