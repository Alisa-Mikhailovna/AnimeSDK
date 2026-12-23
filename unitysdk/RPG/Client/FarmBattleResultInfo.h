#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class BattleResulAutoDecomposeInfo; }
namespace RPG::Client { class BattleResultInfo; }
namespace RPG::Client { class ItemDisplayData; }
namespace RPG::Client { class MultipleDropUsedData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLEMULTIPLEDROP_OFFSET UNITYSDK_OFFSET(0xE1D34C0)
#define RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xE1D3380)
#define RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLETIME_OFFSET UNITYSDK_OFFSET(0xE1D3470)
#define RPG_CLIENT_FARMBATTLERESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1D37A0)
#define RPG_CLIENT_FARMBATTLERESULTINFO_GET_DECOMPOSEINFO_OFFSET UNITYSDK_OFFSET(0xE1D3760)
#define RPG_CLIENT_FARMBATTLERESULTINFO_GET_LASTBATTLEMULTIPLEDROPUSEDDATALIST_OFFSET UNITYSDK_OFFSET(0xE1D3790)
#define RPG_CLIENT_FARMBATTLERESULTINFO_GET_LASTBATTLETIME_OFFSET UNITYSDK_OFFSET(0xE1D3770)
#define RPG_CLIENT_FARMBATTLERESULTINFO_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xE1D3750)
#define RPG_CLIENT_FARMBATTLERESULTINFO_SET_LASTBATTLETIME_OFFSET UNITYSDK_OFFSET(0xE1D3780)

namespace RPG::Client
{
	inline static constexpr unsigned int FarmBattleResultInfo_TypeDefinitionIndex = 66607;

	class FarmBattleResultInfo : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::MultipleDropUsedData*>* _LastBattleMultipleDropUsedDataList_k__BackingField; // 0x10
		::RPG::Client::BattleResulAutoDecomposeInfo* _DecomposeInfo_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::RPG::Client::ItemDisplayData*>* _RewardItems_k__BackingField; // 0x20
		::System::UInt32 _LastBattleTime_k__BackingField; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FARMBATTLERESULTINFO_CTOR_OFFSET))(this);
		}

		::System::Void AddBattleResult(::RPG::Client::BattleResultInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::BattleResultInfo*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLERESULT_OFFSET))(this, a1);
		}

		::System::Void AddBattleTime(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLETIME_OFFSET))(this, a1);
		}

		::System::Void AddBattleMultipleDrop(::System::Collections::Generic::List_1<::RPG::Client::MultipleDropUsedData*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::Client::MultipleDropUsedData*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLEMULTIPLEDROP_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::RPG::Client::ItemDisplayData*>* get_RewardItems()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::ItemDisplayData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FARMBATTLERESULTINFO_GET_REWARDITEMS_OFFSET))(this);
		}

		::RPG::Client::BattleResulAutoDecomposeInfo* get_DecomposeInfo()
		{
			return ((::RPG::Client::BattleResulAutoDecomposeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FARMBATTLERESULTINFO_GET_DECOMPOSEINFO_OFFSET))(this);
		}

		::System::UInt32 get_LastBattleTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FARMBATTLERESULTINFO_GET_LASTBATTLETIME_OFFSET))(this);
		}

		::System::Void set_LastBattleTime(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_FARMBATTLERESULTINFO_SET_LASTBATTLETIME_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::RPG::Client::MultipleDropUsedData*>* get_LastBattleMultipleDropUsedDataList()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::MultipleDropUsedData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FARMBATTLERESULTINFO_GET_LASTBATTLEMULTIPLEDROPUSEDDATALIST_OFFSET))(this);
		}

	};
}
