#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JCDJJEDDIMP_IFlowState;
class JCDJJEDDIMP_IFlowStateEvent;

#define JCDJJEDDIMP_OOKGKNAAHEN_CTOR_OFFSET UNITYSDK_OFFSET(0xBF984D0)
#define JCDJJEDDIMP_OOKGKNAAHEN_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9C5C0)
#define JCDJJEDDIMP_OOKGKNAAHEN_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9CB60)
#define JCDJJEDDIMP_OOKGKNAAHEN_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9CB10)

inline static constexpr unsigned int JCDJJEDDIMP_OOKGKNAAHEN_TypeDefinitionIndex = 67318;

	class JCDJJEDDIMP_OOKGKNAAHEN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_OOKGKNAAHEN_CTOR_OFFSET))(this);
		}

		::System::Void OnEnter(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_OOKGKNAAHEN_ONENTER_OFFSET))(this, a1);
		}

		::System::Void OnExit(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_OOKGKNAAHEN_ONEXIT_OFFSET))(this, a1);
		}

		::System::Void OnEvent(::JCDJJEDDIMP_IFlowStateEvent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowStateEvent*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_OOKGKNAAHEN_ONEVENT_OFFSET))(this, a1);
		}

	};
