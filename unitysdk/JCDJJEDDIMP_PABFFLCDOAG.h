#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JCDJJEDDIMP_IFlowState;
class JCDJJEDDIMP_IFlowStateEvent;

#define JCDJJEDDIMP_PABFFLCDOAG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF98520)
#define JCDJJEDDIMP_PABFFLCDOAG_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9CC80)
#define JCDJJEDDIMP_PABFFLCDOAG_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9D2D0)
#define JCDJJEDDIMP_PABFFLCDOAG_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9D280)

inline static constexpr unsigned int JCDJJEDDIMP_PABFFLCDOAG_TypeDefinitionIndex = 67325;

	class JCDJJEDDIMP_PABFFLCDOAG : public ::System::Object
	{
	public:
		::System::Boolean KGLNODBCBFP; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PABFFLCDOAG_CTOR_OFFSET))(this);
		}

		::System::Void OnEnter(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PABFFLCDOAG_ONENTER_OFFSET))(this, a1);
		}

		::System::Void OnExit(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PABFFLCDOAG_ONEXIT_OFFSET))(this, a1);
		}

		::System::Void OnEvent(::JCDJJEDDIMP_IFlowStateEvent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowStateEvent*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PABFFLCDOAG_ONEVENT_OFFSET))(this, a1);
		}

	};
