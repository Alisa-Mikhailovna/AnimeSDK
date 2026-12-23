#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillEffectSourceType.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillHitEffectType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GKBGABPKKPH.h"
#include "unitysdk/JPGJBBHHFDE.h"
class IMPIEEHBDPL;
class MHFNOFEKGJJ;
class NAPMNOHFIME;
class NONNLPDBNAL;
class OKIBCDEFAAM;

#define BLNKMDPMPAJ_ANGNICDKADH_OFFSET UNITYSDK_OFFSET(0xCAED070)
#define BLNKMDPMPAJ_BAMCDOECKPM_OFFSET UNITYSDK_OFFSET(0xCAEC070)
#define BLNKMDPMPAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCAEBB80)
#define BLNKMDPMPAJ_DNNKHGLKLIA_OFFSET UNITYSDK_OFFSET(0xCAEBED0)
#define BLNKMDPMPAJ_EBNAFAIJLIE_OFFSET UNITYSDK_OFFSET(0xCAEBB90)
#define BLNKMDPMPAJ_GBLPHNJAMAJ_OFFSET UNITYSDK_OFFSET(0xCAEC310)
#define BLNKMDPMPAJ_HLCCDANBJAJ_OFFSET UNITYSDK_OFFSET(0xCAED3E0)
#define BLNKMDPMPAJ_IBBBPLEFNGC_OFFSET UNITYSDK_OFFSET(0xCAEC210)
#define BLNKMDPMPAJ_IOAEBCKDAEO_1_OFFSET UNITYSDK_OFFSET(0xCAEC970)
#define BLNKMDPMPAJ_IOAEBCKDAEO_OFFSET UNITYSDK_OFFSET(0xCAEC720)
#define BLNKMDPMPAJ_JCEMLMIABIP_OFFSET UNITYSDK_OFFSET(0xCAED200)
#define BLNKMDPMPAJ_KEHOIFLPBBM_OFFSET UNITYSDK_OFFSET(0xCAECB70)
#define BLNKMDPMPAJ_MOPKOIOIGFA_OFFSET UNITYSDK_OFFSET(0xCAEC620)
#define BLNKMDPMPAJ_NCJEBGJIIMG_OFFSET UNITYSDK_OFFSET(0xCAEC4A0)

inline static constexpr unsigned int BLNKMDPMPAJ_TypeDefinitionIndex = 81051;

	class BLNKMDPMPAJ : public ::System::Object
	{
	public:
		::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
		::System::Void _ctor(::IMPIEEHBDPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_CTOR_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* EBNAFAIJLIE()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_EBNAFAIJLIE_OFFSET))(this);
		}

		::OKIBCDEFAAM* DNNKHGLKLIA(::OKIBCDEFAAM* a1, ::GKBGABPKKPH a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a3)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*, ::GKBGABPKKPH, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_DNNKHGLKLIA_OFFSET))(this, a1, a2, a3);
		}

		::OKIBCDEFAAM* BAMCDOECKPM(::OKIBCDEFAAM* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_BAMCDOECKPM_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* IBBBPLEFNGC(::OKIBCDEFAAM* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_IBBBPLEFNGC_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* GBLPHNJAMAJ(::OKIBCDEFAAM* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_GBLPHNJAMAJ_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* NCJEBGJIIMG(::OKIBCDEFAAM* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_NCJEBGJIIMG_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* MOPKOIOIGFA(::OKIBCDEFAAM* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_MOPKOIOIGFA_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* IOAEBCKDAEO(::MHFNOFEKGJJ* a1, ::NONNLPDBNAL* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType a3, ::System::UInt32 a4)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::MHFNOFEKGJJ*, ::NONNLPDBNAL*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, ::System::UInt32))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_IOAEBCKDAEO_OFFSET))(this, a1, a2, a3, a4);
		}

		::OKIBCDEFAAM* IOAEBCKDAEO_1(::MHFNOFEKGJJ* a1, ::NAPMNOHFIME* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType a3, ::System::UInt32 a4)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::MHFNOFEKGJJ*, ::NAPMNOHFIME*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, ::System::UInt32))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_IOAEBCKDAEO_1_OFFSET))(this, a1, a2, a3, a4);
		}

		::OKIBCDEFAAM* KEHOIFLPBBM(::JPGJBBHHFDE a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::JPGJBBHHFDE))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_KEHOIFLPBBM_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* ANGNICDKADH(::OKIBCDEFAAM* a1, ::System::Int32 a2, ::System::Boolean a3)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_ANGNICDKADH_OFFSET))(this, a1, a2, a3);
		}

		::OKIBCDEFAAM* JCEMLMIABIP(::OKIBCDEFAAM* a1, ::System::UInt32 a2, ::System::Int32 a3)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_JCEMLMIABIP_OFFSET))(this, a1, a2, a3);
		}

		::OKIBCDEFAAM* HLCCDANBJAJ(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a8, ::System::Int32 a9, ::System::UInt32 a10, ::System::Boolean a11, ::System::UInt32 a12)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + BLNKMDPMPAJ_HLCCDANBJAJ_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
		}

	};
