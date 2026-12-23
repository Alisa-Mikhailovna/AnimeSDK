#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
class FDEMIEJIALL;
class IMPIEEHBDPL;
class LMOMCJICPKP;
class OKIBCDEFAAM;

#define FAJLJCGPOAD_DGDDJKKJILI_OFFSET UNITYSDK_OFFSET(0x17070DB0)
#define FAJLJCGPOAD_FELIEFKCAFF_OFFSET UNITYSDK_OFFSET(0x170712C0)
#define FAJLJCGPOAD_GLLDLKKMPNL_OFFSET UNITYSDK_OFFSET(0x17071120)
#define FAJLJCGPOAD_HMPMBJAOHKO_OFFSET UNITYSDK_OFFSET(0x17070CB0)
#define FAJLJCGPOAD_MCOMLHMNNDB_OFFSET UNITYSDK_OFFSET(0x17070E20)
#define FAJLJCGPOAD_MHNCBJPMAGE_OFFSET UNITYSDK_OFFSET(0x170715C0)
#define FAJLJCGPOAD_PALGPNHPCDL_OFFSET UNITYSDK_OFFSET(0x17070AB0)

inline static constexpr unsigned int FAJLJCGPOAD_TypeDefinitionIndex = 81115;

	class FAJLJCGPOAD : public ::System::Object
	{
	public:
		static ::OKIBCDEFAAM* PALGPNHPCDL(::IMPIEEHBDPL* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2)
		{
			return ((::OKIBCDEFAAM*(*)(::IMPIEEHBDPL*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + FAJLJCGPOAD_PALGPNHPCDL_OFFSET))(a1, a2);
		}

		static ::System::Int32 DGDDJKKJILI(::IMPIEEHBDPL* a1)
		{
			return ((::System::Int32(*)(::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + FAJLJCGPOAD_DGDDJKKJILI_OFFSET))(a1);
		}

		static ::OKIBCDEFAAM* MCOMLHMNNDB(::IMPIEEHBDPL* a1, ::System::Int32 a2)
		{
			return ((::OKIBCDEFAAM*(*)(::IMPIEEHBDPL*, ::System::Int32))((::PBYTE)hIl2Cpp + FAJLJCGPOAD_MCOMLHMNNDB_OFFSET))(a1, a2);
		}

		static ::OKIBCDEFAAM* GLLDLKKMPNL(::IMPIEEHBDPL* a1, ::System::Int32 a2)
		{
			return ((::OKIBCDEFAAM*(*)(::IMPIEEHBDPL*, ::System::Int32))((::PBYTE)hIl2Cpp + FAJLJCGPOAD_GLLDLKKMPNL_OFFSET))(a1, a2);
		}

		static ::OKIBCDEFAAM* FELIEFKCAFF(::IMPIEEHBDPL* a1, ::System::Int32 a2)
		{
			return ((::OKIBCDEFAAM*(*)(::IMPIEEHBDPL*, ::System::Int32))((::PBYTE)hIl2Cpp + FAJLJCGPOAD_FELIEFKCAFF_OFFSET))(a1, a2);
		}

		static ::LMOMCJICPKP* HMPMBJAOHKO(::IMPIEEHBDPL* a1)
		{
			return ((::LMOMCJICPKP*(*)(::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + FAJLJCGPOAD_HMPMBJAOHKO_OFFSET))(a1);
		}

		static ::System::Int32 MHNCBJPMAGE(::IMPIEEHBDPL* a1, ::FDEMIEJIALL* a2)
		{
			return ((::System::Int32(*)(::IMPIEEHBDPL*, ::FDEMIEJIALL*))((::PBYTE)hIl2Cpp + FAJLJCGPOAD_MHNCBJPMAGE_OFFSET))(a1, a2);
		}

	};
