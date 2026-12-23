#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JCDJJEDDIMP_IFlowState;
class JCDJJEDDIMP_IFlowStateEvent;

#define JCDJJEDDIMP_APGIEKNIBKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF984B0)
#define JCDJJEDDIMP_APGIEKNIBKJ_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF99D20)
#define JCDJJEDDIMP_APGIEKNIBKJ_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9A720)
#define JCDJJEDDIMP_APGIEKNIBKJ_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9A6D0)

inline static constexpr unsigned int JCDJJEDDIMP_APGIEKNIBKJ_TypeDefinitionIndex = 67312;

	class JCDJJEDDIMP_APGIEKNIBKJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_APGIEKNIBKJ_CTOR_OFFSET))(this);
		}

		::System::Void OnEnter(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_APGIEKNIBKJ_ONENTER_OFFSET))(this, a1);
		}

		::System::Void OnExit(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_APGIEKNIBKJ_ONEXIT_OFFSET))(this, a1);
		}

		::System::Void OnEvent(::JCDJJEDDIMP_IFlowStateEvent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowStateEvent*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_APGIEKNIBKJ_ONEVENT_OFFSET))(this, a1);
		}

	};
