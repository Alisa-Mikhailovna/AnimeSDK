#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JCDJJEDDIMP_IFlowState;
class JCDJJEDDIMP_IFlowStateEvent;

#define JCDJJEDDIMP_CPBDBENGMBE_CTOR_OFFSET UNITYSDK_OFFSET(0xBF984E0)
#define JCDJJEDDIMP_CPBDBENGMBE_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9ABD0)
#define JCDJJEDDIMP_CPBDBENGMBE_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9AE10)
#define JCDJJEDDIMP_CPBDBENGMBE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9ADC0)

inline static constexpr unsigned int JCDJJEDDIMP_CPBDBENGMBE_TypeDefinitionIndex = 67316;

	class JCDJJEDDIMP_CPBDBENGMBE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_CPBDBENGMBE_CTOR_OFFSET))(this);
		}

		::System::Void OnEnter(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_CPBDBENGMBE_ONENTER_OFFSET))(this, a1);
		}

		::System::Void OnExit(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_CPBDBENGMBE_ONEXIT_OFFSET))(this, a1);
		}

		::System::Void OnEvent(::JCDJJEDDIMP_IFlowStateEvent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowStateEvent*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_CPBDBENGMBE_ONEVENT_OFFSET))(this, a1);
		}

	};
