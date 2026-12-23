#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOJPFHJCOLM;
namespace RPG::Client { class BattleUITeamBlockItemViewData; }
namespace System { class String; }

#define RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA6D050)
#define RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA6D0D0)
#define RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETPERCENT_OFFSET UNITYSDK_OFFSET(0xDA6D4A0)
#define RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETTITLE_OFFSET UNITYSDK_OFFSET(0xDA6D0E0)
#define RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETVALUE_OFFSET UNITYSDK_OFFSET(0xDA6D330)

namespace RPG::Client
{
	inline static constexpr unsigned int BattleUITeamBlockItemViewData_TypeDefinitionIndex = 74722;

	class BattleUITeamBlockItemViewData : public ::System::Object
	{
	public:
		::AOJPFHJCOLM* _ItemData; // 0x10
		// static const ::System::String* _TEXT_ID_TITLE; // 0x0
		// static const ::System::String* _TEXT_ID_PERCENT; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::BattleUITeamBlockItemViewData* Create(::AOJPFHJCOLM* a1)
		{
			return ((::RPG::Client::BattleUITeamBlockItemViewData*(*)(::AOJPFHJCOLM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_CREATE_OFFSET))(a1);
		}

		::System::String* GetTitle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETTITLE_OFFSET))(this);
		}

		::System::String* GetValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETVALUE_OFFSET))(this);
		}

		::System::String* GetPercent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLEUITEAMBLOCKITEMVIEWDATA_GETPERCENT_OFFSET))(this);
		}

	};
}
