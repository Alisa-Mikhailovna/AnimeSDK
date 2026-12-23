#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JCDJJEDDIMP_IFlowState;
class JCDJJEDDIMP_IFlowStateEvent;

#define JCDJJEDDIMP_CFOJAFCEGGP_CTOR_OFFSET UNITYSDK_OFFSET(0xBF984A0)
#define JCDJJEDDIMP_CFOJAFCEGGP_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9A960)
#define JCDJJEDDIMP_CFOJAFCEGGP_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9AB80)
#define JCDJJEDDIMP_CFOJAFCEGGP_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9AB30)

inline static constexpr unsigned int JCDJJEDDIMP_CFOJAFCEGGP_TypeDefinitionIndex = 67311;

	class JCDJJEDDIMP_CFOJAFCEGGP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_CFOJAFCEGGP_CTOR_OFFSET))(this);
		}

		::System::Void OnEnter(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_CFOJAFCEGGP_ONENTER_OFFSET))(this, a1);
		}

		::System::Void OnExit(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_CFOJAFCEGGP_ONEXIT_OFFSET))(this, a1);
		}

		::System::Void OnEvent(::JCDJJEDDIMP_IFlowStateEvent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowStateEvent*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_CFOJAFCEGGP_ONEVENT_OFFSET))(this, a1);
		}

	};
