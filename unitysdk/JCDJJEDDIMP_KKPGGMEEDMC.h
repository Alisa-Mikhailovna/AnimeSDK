#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JCDJJEDDIMP_IFlowState;
class JCDJJEDDIMP_IFlowStateEvent;

#define JCDJJEDDIMP_KKPGGMEEDMC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF984F0)
#define JCDJJEDDIMP_KKPGGMEEDMC_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9C0D0)
#define JCDJJEDDIMP_KKPGGMEEDMC_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9C480)
#define JCDJJEDDIMP_KKPGGMEEDMC_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9C430)

inline static constexpr unsigned int JCDJJEDDIMP_KKPGGMEEDMC_TypeDefinitionIndex = 67320;

	class JCDJJEDDIMP_KKPGGMEEDMC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_KKPGGMEEDMC_CTOR_OFFSET))(this);
		}

		::System::Void OnEnter(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_KKPGGMEEDMC_ONENTER_OFFSET))(this, a1);
		}

		::System::Void OnExit(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_KKPGGMEEDMC_ONEXIT_OFFSET))(this, a1);
		}

		::System::Void OnEvent(::JCDJJEDDIMP_IFlowStateEvent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowStateEvent*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_KKPGGMEEDMC_ONEVENT_OFFSET))(this, a1);
		}

	};
