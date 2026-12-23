#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MBPKHMAJLGK;
namespace System { class Action; }

#define EBHGKOEPPJI_LPPDNGHEPFO_CTOR_OFFSET UNITYSDK_OFFSET(0x14B2E030)
#define EBHGKOEPPJI_LPPDNGHEPFO_GET_CANCELHANDLER_OFFSET UNITYSDK_OFFSET(0x14B2E170)
#define EBHGKOEPPJI_LPPDNGHEPFO_GET_REMAININGTIME_OFFSET UNITYSDK_OFFSET(0x14B2E150)
#define EBHGKOEPPJI_LPPDNGHEPFO_GET_UNIT_OFFSET UNITYSDK_OFFSET(0x14B2E130)
#define EBHGKOEPPJI_LPPDNGHEPFO_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x14B2D5C0)
#define EBHGKOEPPJI_LPPDNGHEPFO_SET_CANCELHANDLER_OFFSET UNITYSDK_OFFSET(0x14B2E180)
#define EBHGKOEPPJI_LPPDNGHEPFO_SET_REMAININGTIME_OFFSET UNITYSDK_OFFSET(0x14B2E160)
#define EBHGKOEPPJI_LPPDNGHEPFO_SET_UNIT_OFFSET UNITYSDK_OFFSET(0x14B2E140)

inline static constexpr unsigned int EBHGKOEPPJI_LPPDNGHEPFO_TypeDefinitionIndex = 84475;

	class EBHGKOEPPJI_LPPDNGHEPFO : public ::System::Object
	{
	public:
		::System::Action* _CancelHandler_k__BackingField; // 0x10
		::MBPKHMAJLGK* _Unit_k__BackingField; // 0x18
		::System::Single _RemainingTime_k__BackingField; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_LPPDNGHEPFO_CTOR_OFFSET))(this);
		}

		::MBPKHMAJLGK* get_Unit()
		{
			return ((::MBPKHMAJLGK*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_LPPDNGHEPFO_GET_UNIT_OFFSET))(this);
		}

		::System::Void set_Unit(::MBPKHMAJLGK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MBPKHMAJLGK*))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_LPPDNGHEPFO_SET_UNIT_OFFSET))(this, a1);
		}

		::System::Single get_RemainingTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_LPPDNGHEPFO_GET_REMAININGTIME_OFFSET))(this);
		}

		::System::Void set_RemainingTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_LPPDNGHEPFO_SET_REMAININGTIME_OFFSET))(this, a1);
		}

		::System::Action* get_CancelHandler()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_LPPDNGHEPFO_GET_CANCELHANDLER_OFFSET))(this);
		}

		::System::Void set_CancelHandler(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_LPPDNGHEPFO_SET_CANCELHANDLER_OFFSET))(this, a1);
		}

		::System::Void KAOLPGACCID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHGKOEPPJI_LPPDNGHEPFO_KAOLPGACCID_OFFSET))(this);
		}

	};
