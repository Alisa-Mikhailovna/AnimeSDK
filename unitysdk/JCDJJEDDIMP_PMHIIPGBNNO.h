#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JCDJJEDDIMP_IFlowState;
class JCDJJEDDIMP_IFlowStateEvent;

#define JCDJJEDDIMP_PMHIIPGBNNO_CTOR_OFFSET UNITYSDK_OFFSET(0xBF93610)
#define JCDJJEDDIMP_PMHIIPGBNNO_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9DBC0)
#define JCDJJEDDIMP_PMHIIPGBNNO_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9DC60)
#define JCDJJEDDIMP_PMHIIPGBNNO_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9DC10)

inline static constexpr unsigned int JCDJJEDDIMP_PMHIIPGBNNO_TypeDefinitionIndex = 67310;

	class JCDJJEDDIMP_PMHIIPGBNNO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PMHIIPGBNNO_CTOR_OFFSET))(this);
		}

		::System::Void OnEnter(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PMHIIPGBNNO_ONENTER_OFFSET))(this, a1);
		}

		::System::Void OnExit(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PMHIIPGBNNO_ONEXIT_OFFSET))(this, a1);
		}

		::System::Void OnEvent(::JCDJJEDDIMP_IFlowStateEvent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowStateEvent*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PMHIIPGBNNO_ONEVENT_OFFSET))(this, a1);
		}

	};
