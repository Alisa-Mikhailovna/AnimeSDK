#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JCDJJEDDIMP_IFlowState;
class JCDJJEDDIMP_IFlowStateEvent;

#define JCDJJEDDIMP_PLOGGJPMBGD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF98500)
#define JCDJJEDDIMP_PLOGGJPMBGD_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9D500)
#define JCDJJEDDIMP_PLOGGJPMBGD_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9DAC0)
#define JCDJJEDDIMP_PLOGGJPMBGD_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9DA70)

inline static constexpr unsigned int JCDJJEDDIMP_PLOGGJPMBGD_TypeDefinitionIndex = 67322;

	class JCDJJEDDIMP_PLOGGJPMBGD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PLOGGJPMBGD_CTOR_OFFSET))(this);
		}

		::System::Void OnEnter(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PLOGGJPMBGD_ONENTER_OFFSET))(this, a1);
		}

		::System::Void OnExit(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PLOGGJPMBGD_ONEXIT_OFFSET))(this, a1);
		}

		::System::Void OnEvent(::JCDJJEDDIMP_IFlowStateEvent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowStateEvent*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PLOGGJPMBGD_ONEVENT_OFFSET))(this, a1);
		}

	};
