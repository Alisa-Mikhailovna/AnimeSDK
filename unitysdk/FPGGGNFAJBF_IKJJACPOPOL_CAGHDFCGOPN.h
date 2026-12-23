#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonResultMode.h"

#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_CTOR_OFFSET UNITYSDK_OFFSET(0x3076270)
#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_CHALLENGEREMAININGHPRATIO_OFFSET UNITYSDK_OFFSET(0x1C80)
#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_CHALLENGESTARCOUNT_OFFSET UNITYSDK_OFFSET(0x3260)
#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_MODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_STORYFINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_STORYISNEWRECORD_OFFSET UNITYSDK_OFFSET(0x2A380)

inline static constexpr unsigned int FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_TypeDefinitionIndex = 86638;

	struct alignas(4) FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN
	{
		::RPG::Client::DiceyDungeon::DiceyDungeonResultMode _Mode_k__BackingField; // 0x10
		::System::Int32 _StoryFinishedNodeCount_k__BackingField; // 0x14
		::System::Boolean _StoryIsNewRecord_k__BackingField; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single _ChallengeRemainingHPRatio_k__BackingField; // 0x1C
		::System::Int32 _ChallengeStarCount_k__BackingField; // 0x20
		::System::Void _ctor(::RPG::Client::DiceyDungeon::DiceyDungeonResultMode a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Single a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonResultMode get_Mode()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonResultMode(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_MODE_OFFSET))(this);
		}

		::System::Int32 get_StoryFinishedNodeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_STORYFINISHEDNODECOUNT_OFFSET))(this);
		}

		::System::Boolean get_StoryIsNewRecord()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_STORYISNEWRECORD_OFFSET))(this);
		}

		::System::Single get_ChallengeRemainingHPRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_CHALLENGEREMAININGHPRATIO_OFFSET))(this);
		}

		::System::Int32 get_ChallengeStarCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_CHALLENGESTARCOUNT_OFFSET))(this);
		}

	};
