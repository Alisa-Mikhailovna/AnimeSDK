#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NCLPFFDABHC;
namespace System { template <typename T> class Action_1; }

#define NCLPFFDABHC___C__DISPLAYCLASS66_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCB8A7E0)
#define NCLPFFDABHC___C__DISPLAYCLASS66_0___SCHEDULENEXTPHASEREFRESH_B__0_OFFSET UNITYSDK_OFFSET(0xCB8AAD0)

inline static constexpr unsigned int NCLPFFDABHC___c__DisplayClass66_0_TypeDefinitionIndex = 63908;

	class NCLPFFDABHC___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10
		::NCLPFFDABHC* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC___C__DISPLAYCLASS66_0_CTOR_OFFSET))(this);
		}

		::System::Void __ScheduleNextPhaseRefresh_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC___C__DISPLAYCLASS66_0___SCHEDULENEXTPHASEREFRESH_B__0_OFFSET))(this);
		}

	};
