#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/BHIJFKLLMDK.h"

#define NHKHPNIILCE_CTOR_OFFSET UNITYSDK_OFFSET(0x2A110)
#define NHKHPNIILCE_GET_PAIRACTIVELINECOUNT_OFFSET UNITYSDK_OFFSET(0x1E450)
#define NHKHPNIILCE_GET_PAIRDICEPOINTVALUE_OFFSET UNITYSDK_OFFSET(0x1E480)
#define NHKHPNIILCE_GET_RULEPOINTVALUE_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define NHKHPNIILCE_GET_RULETEXTID_OFFSET UNITYSDK_OFFSET(0x2A160)
#define NHKHPNIILCE_GET_SHOWPAIRDICEPOINT_OFFSET UNITYSDK_OFFSET(0x1E460)
#define NHKHPNIILCE_GET_SHOWPAIRNUMPANEL_OFFSET UNITYSDK_OFFSET(0x191E0)
#define NHKHPNIILCE_GET_SHOWPAIRTEXTSTATE_OFFSET UNITYSDK_OFFSET(0x2A170)
#define NHKHPNIILCE_GET_SHOWRULEPOINTTEXT_OFFSET UNITYSDK_OFFSET(0x2A030)
#define NHKHPNIILCE_GET_SHOWRULETEXT_OFFSET UNITYSDK_OFFSET(0xC800)
#define NHKHPNIILCE_GET_SHOWSPECIFICDICEPOINT_OFFSET UNITYSDK_OFFSET(0x15E50)
#define NHKHPNIILCE_GET_SPECIFICDICEPOINTVALUE_OFFSET UNITYSDK_OFFSET(0x191D0)

inline static constexpr unsigned int NHKHPNIILCE_TypeDefinitionIndex = 86382;

	struct alignas(4) NHKHPNIILCE
	{
		::System::Boolean _ShowRuleText_k__BackingField; // 0x10
		::System::Boolean _ShowRulePointText_k__BackingField; // 0x11
		::System::Byte _padding0[0x6];
		::RPG::Client::TextID _RuleTextID_k__BackingField; // 0x18
		::System::Int64 _RulePointValue_k__BackingField; // 0x28
		::System::Boolean _ShowSpecificDicePoint_k__BackingField; // 0x30
		::System::Byte _padding1[0x3];
		::System::UInt32 _SpecificDicePointValue_k__BackingField; // 0x34
		::System::Boolean _ShowPairNumPanel_k__BackingField; // 0x38
		::System::Byte _padding2[0x3];
		::System::Int32 _PairActiveLineCount_k__BackingField; // 0x3C
		::System::Boolean _ShowPairDicePoint_k__BackingField; // 0x40
		::System::Byte _padding3[0x3];
		::System::UInt32 _PairDicePointValue_k__BackingField; // 0x44
		::System::Boolean _ShowPairTextState_k__BackingField; // 0x48
		::System::Void _ctor(::BHIJFKLLMDK a1)
		{
			return ((::System::Void(*)(::PVOID, ::BHIJFKLLMDK))((::PBYTE)hIl2Cpp + NHKHPNIILCE_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean get_ShowRuleText()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKHPNIILCE_GET_SHOWRULETEXT_OFFSET))(this);
		}

		::System::Boolean get_ShowRulePointText()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKHPNIILCE_GET_SHOWRULEPOINTTEXT_OFFSET))(this);
		}

		::RPG::Client::TextID get_RuleTextID()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKHPNIILCE_GET_RULETEXTID_OFFSET))(this);
		}

		::System::Int64 get_RulePointValue()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKHPNIILCE_GET_RULEPOINTVALUE_OFFSET))(this);
		}

		::System::Boolean get_ShowSpecificDicePoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKHPNIILCE_GET_SHOWSPECIFICDICEPOINT_OFFSET))(this);
		}

		::System::UInt32 get_SpecificDicePointValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKHPNIILCE_GET_SPECIFICDICEPOINTVALUE_OFFSET))(this);
		}

		::System::Boolean get_ShowPairNumPanel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKHPNIILCE_GET_SHOWPAIRNUMPANEL_OFFSET))(this);
		}

		::System::Int32 get_PairActiveLineCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKHPNIILCE_GET_PAIRACTIVELINECOUNT_OFFSET))(this);
		}

		::System::Boolean get_ShowPairDicePoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKHPNIILCE_GET_SHOWPAIRDICEPOINT_OFFSET))(this);
		}

		::System::UInt32 get_PairDicePointValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKHPNIILCE_GET_PAIRDICEPOINTVALUE_OFFSET))(this);
		}

		::System::Boolean get_ShowPairTextState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKHPNIILCE_GET_SHOWPAIRTEXTSTATE_OFFSET))(this);
		}

	};
