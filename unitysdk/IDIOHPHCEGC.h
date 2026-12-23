#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonBattleResult.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonBattleState.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class AJCINPHMKLC;
class CMHBBAKMJLI;
class LMOMCJICPKP;
class OKIBCDEFAAM;
namespace Entitas { class IContext; }
namespace RPG::Client::LittleGame { template <typename T> class Services_1; }

#define IDIOHPHCEGC_BLKNBCACMAG_OFFSET UNITYSDK_OFFSET(0x1EB3E770)
#define IDIOHPHCEGC_CNEIEIEIEBG_OFFSET UNITYSDK_OFFSET(0x1EB3E8D0)
#define IDIOHPHCEGC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3F6E0)
#define IDIOHPHCEGC_FGFLNFBHAJK_OFFSET UNITYSDK_OFFSET(0x1EB3E850)
#define IDIOHPHCEGC_FLHNHIICBFP_OFFSET UNITYSDK_OFFSET(0x1EB3EFE0)
#define IDIOHPHCEGC_GET_GAMECONTEXTS_OFFSET UNITYSDK_OFFSET(0x1EB3E6B0)
#define IDIOHPHCEGC_GET_HIERARCHY_OFFSET UNITYSDK_OFFSET(0x1EB3E6D0)
#define IDIOHPHCEGC_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x1EB3E6F0)
#define IDIOHPHCEGC_KCPDAIIOECK_OFFSET UNITYSDK_OFFSET(0x1EB3E8B0)
#define IDIOHPHCEGC_KLIMLDPKOJI_OFFSET UNITYSDK_OFFSET(0x1EB3E710)
#define IDIOHPHCEGC_PMEEKJNLHFP_OFFSET UNITYSDK_OFFSET(0x1EB3F680)
#define IDIOHPHCEGC_SET_GAMECONTEXTS_OFFSET UNITYSDK_OFFSET(0x1EB3E6C0)
#define IDIOHPHCEGC_SET_HIERARCHY_OFFSET UNITYSDK_OFFSET(0x1EB3E6E0)
#define IDIOHPHCEGC_SET_SERVICES_OFFSET UNITYSDK_OFFSET(0x1EB3E700)

inline static constexpr unsigned int IDIOHPHCEGC_TypeDefinitionIndex = 43717;

	class IDIOHPHCEGC
	{
	public:
		::AJCINPHMKLC* _GameContexts_k__BackingField; // 0xC0
		::RPG::Client::LittleGame::Services_1<::OKIBCDEFAAM*>* _Services_k__BackingField; // 0xC8
		::CMHBBAKMJLI* _Hierarchy_k__BackingField; // 0xD0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_CTOR_OFFSET))(this);
		}

		::AJCINPHMKLC* get_GameContexts()
		{
			return ((::AJCINPHMKLC*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_GET_GAMECONTEXTS_OFFSET))(this);
		}

		::System::Void set_GameContexts(::AJCINPHMKLC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AJCINPHMKLC*))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_SET_GAMECONTEXTS_OFFSET))(this, a1);
		}

		::CMHBBAKMJLI* get_Hierarchy()
		{
			return ((::CMHBBAKMJLI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_GET_HIERARCHY_OFFSET))(this);
		}

		::System::Void set_Hierarchy(::CMHBBAKMJLI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CMHBBAKMJLI*))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_SET_HIERARCHY_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::Services_1<::OKIBCDEFAAM*>* get_Services()
		{
			return ((::RPG::Client::LittleGame::Services_1<::OKIBCDEFAAM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_GET_SERVICES_OFFSET))(this);
		}

		::System::Void set_Services(::RPG::Client::LittleGame::Services_1<::OKIBCDEFAAM*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::Services_1<::OKIBCDEFAAM*>*))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_SET_SERVICES_OFFSET))(this, a1);
		}

		::System::Void KLIMLDPKOJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_KLIMLDPKOJI_OFFSET))(this);
		}

		::OKIBCDEFAAM* BLKNBCACMAG()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_BLKNBCACMAG_OFFSET))(this);
		}

		::LMOMCJICPKP* FGFLNFBHAJK()
		{
			return ((::LMOMCJICPKP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_FGFLNFBHAJK_OFFSET))(this);
		}

		::System::Boolean KCPDAIIOECK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_KCPDAIIOECK_OFFSET))(this);
		}

		::OKIBCDEFAAM* CNEIEIEIEBG(::System::Int32 a1, ::Entitas::IContext* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState a3, ::System::Int32 a4, ::System::UInt32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a6, ::System::Int32 a7, ::System::Int32 a8, ::RPG::GameCore::FixPoint a9, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult a10, ::System::Single a11, ::System::Boolean a12, ::System::Boolean a13, ::System::UInt32 a14, ::System::Boolean a15, ::System::Boolean a16, ::System::UInt32 a17, ::System::Int32 a18, ::System::Int32 a19)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_CNEIEIEIEBG_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19);
		}

		::System::Void FLHNHIICBFP(::System::Int32 a1, ::Entitas::IContext* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState a3, ::System::Int32 a4, ::System::UInt32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a6, ::System::Int32 a7, ::System::Int32 a8, ::RPG::GameCore::FixPoint a9, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult a10, ::System::Single a11, ::System::Boolean a12, ::System::Boolean a13, ::System::UInt32 a14, ::System::Boolean a15, ::System::Boolean a16, ::System::UInt32 a17, ::System::Int32 a18, ::System::Int32 a19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Entitas::IContext*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_FLHNHIICBFP_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19);
		}

		::System::Void PMEEKJNLHFP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIOHPHCEGC_PMEEKJNLHFP_OFFSET))(this);
		}

	};
