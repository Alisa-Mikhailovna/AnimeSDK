#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonBuffJumpTextKind.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillHitEffectType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HCNGEPDMPNK_BJCLGDDKMKP.h"
#include "unitysdk/RPG/Client/TextID.h"
class BMMDNDJIFNH;
class IMPIEEHBDPL;
class JGLBBKJPDOJ;
class KPMKDHIJJBK;
class OKIBCDEFAAM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HCNGEPDMPNK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x176D7190)
#define HCNGEPDMPNK_CBAHMGOHKAC_OFFSET UNITYSDK_OFFSET(0x176D7C20)
#define HCNGEPDMPNK_COPCELPIBDN_OFFSET UNITYSDK_OFFSET(0x176D7860)
#define HCNGEPDMPNK_CTOR_OFFSET UNITYSDK_OFFSET(0x176D6D30)
#define HCNGEPDMPNK_EGIAAMLBIDG_OFFSET UNITYSDK_OFFSET(0x176D80C0)
#define HCNGEPDMPNK_GCBECJJIAKE_OFFSET UNITYSDK_OFFSET(0x176D7550)
#define HCNGEPDMPNK_HJKOOKEOKCH_OFFSET UNITYSDK_OFFSET(0x176D7650)
#define HCNGEPDMPNK_IKALPDLOLPI_OFFSET UNITYSDK_OFFSET(0x176D81B0)
#define HCNGEPDMPNK_OFPNBFJMIDJ_OFFSET UNITYSDK_OFFSET(0x176D75E0)
#define HCNGEPDMPNK_OGGPCOKFNEF_OFFSET UNITYSDK_OFFSET(0x176D78C0)
#define HCNGEPDMPNK_PCMDDJKOJBM_OFFSET UNITYSDK_OFFSET(0x176D6DE0)

inline static constexpr unsigned int HCNGEPDMPNK_TypeDefinitionIndex = 86207;

	class HCNGEPDMPNK : public ::System::Object
	{
	public:
		::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
		::KPMKDHIJJBK* DPJNLFBPPCH; // 0x18
		::System::Void _ctor(::IMPIEEHBDPL* a1, ::KPMKDHIJJBK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*, ::KPMKDHIJJBK*))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::List_1<::BMMDNDJIFNH*>* PCMDDJKOJBM()
		{
			return ((::System::Collections::Generic::List_1<::BMMDNDJIFNH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_PCMDDJKOJBM_OFFSET))(this);
		}

		::BMMDNDJIFNH* BPLPBPMEODA(::OKIBCDEFAAM* a1)
		{
			return ((::BMMDNDJIFNH*(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_BPLPBPMEODA_OFFSET))(this, a1);
		}

		::BMMDNDJIFNH* OGGPCOKFNEF(::JGLBBKJPDOJ* a1)
		{
			return ((::BMMDNDJIFNH*(*)(::PVOID, ::JGLBBKJPDOJ*))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_OGGPCOKFNEF_OFFSET))(this, a1);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind OFPNBFJMIDJ(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a1, ::System::UInt32 a2)
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_OFPNBFJMIDJ_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp GCBECJJIAKE(::System::Int32 a1)
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_GCBECJJIAKE_OFFSET))(this, a1);
		}

		::HCNGEPDMPNK_BJCLGDDKMKP HJKOOKEOKCH(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5)
		{
			return ((::HCNGEPDMPNK_BJCLGDDKMKP(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_HJKOOKEOKCH_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::RPG::Client::TextID CBAHMGOHKAC(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_CBAHMGOHKAC_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::RPG::Client::TextID EGIAAMLBIDG(::System::UInt32 a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_EGIAAMLBIDG_OFFSET))(this, a1);
		}

		static ::System::Int32 COPCELPIBDN(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_COPCELPIBDN_OFFSET))(a1, a2, a3);
		}

		static ::System::Int32 IKALPDLOLPI(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2)
		{
			return ((::System::Int32(*)(::OKIBCDEFAAM*, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + HCNGEPDMPNK_IKALPDLOLPI_OFFSET))(a1, a2);
		}

	};
