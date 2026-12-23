#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JCDJJEDDIMP_IFlowState;
class JCDJJEDDIMP_IFlowStateEvent;

#define JCDJJEDDIMP_GJOFLMMLHHK_CTOR_OFFSET UNITYSDK_OFFSET(0xBF984C0)
#define JCDJJEDDIMP_GJOFLMMLHHK_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9B5F0)
#define JCDJJEDDIMP_GJOFLMMLHHK_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9B840)
#define JCDJJEDDIMP_GJOFLMMLHHK_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9B7F0)

inline static constexpr unsigned int JCDJJEDDIMP_GJOFLMMLHHK_TypeDefinitionIndex = 67313;

	class JCDJJEDDIMP_GJOFLMMLHHK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_GJOFLMMLHHK_CTOR_OFFSET))(this);
		}

		::System::Void OnEnter(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_GJOFLMMLHHK_ONENTER_OFFSET))(this, a1);
		}

		::System::Void OnExit(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_GJOFLMMLHHK_ONEXIT_OFFSET))(this, a1);
		}

		::System::Void OnEvent(::JCDJJEDDIMP_IFlowStateEvent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowStateEvent*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_GJOFLMMLHHK_ONEVENT_OFFSET))(this, a1);
		}

	};
