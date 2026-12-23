#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/FateRin/BaseViewModel.h"
class JBEKMNHAJGA;
namespace RPG::Client::FateRin::Battle { class PrepareBattleTalkEntryViewModel; }
namespace RPG::Client::FateRin::Battle { class PrepareBattleTalkViewModel; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CREATEBYHOUGUMAPFIGHT_OFFSET UNITYSDK_OFFSET(0xE23DA70)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CREATEEMPTY_OFFSET UNITYSDK_OFFSET(0xE23EED0)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23EE60)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_GETENTRIES_OFFSET UNITYSDK_OFFSET(0xE23EFA0)

namespace RPG::Client::FateRin::Battle
{
	inline static constexpr unsigned int PrepareBattleTalkViewModel_TypeDefinitionIndex = 85692;

	class PrepareBattleTalkViewModel : public ::RPG::Client::FateRin::BaseViewModel
	{
	public:
		::Il2CppArray<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>* _Entries; // 0x20
		::System::Collections::Generic::List_1<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>* _Entries_List; // 0x28
		::System::Void _ctor(::Il2CppArray<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CTOR_OFFSET))(this, a1);
		}

		static ::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* CreateEmpty()
		{
			return ((::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CREATEEMPTY_OFFSET))();
		}

		static ::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* CreateByHouguMapFight(::JBEKMNHAJGA* a1)
		{
			return ((::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel*(*)(::JBEKMNHAJGA*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CREATEBYHOUGUMAPFIGHT_OFFSET))(a1);
		}

		::System::Collections::Generic::List_1<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>* GetEntries()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_GETENTRIES_OFFSET))(this);
		}

	};
}
