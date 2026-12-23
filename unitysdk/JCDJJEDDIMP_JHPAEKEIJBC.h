#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JCDJJEDDIMP_IFlowState;
class JCDJJEDDIMP_IFlowStateEvent;

#define JCDJJEDDIMP_JHPAEKEIJBC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF98510)
#define JCDJJEDDIMP_JHPAEKEIJBC_JFHBMMIBBNF_OFFSET UNITYSDK_OFFSET(0xBF9BDB0)
#define JCDJJEDDIMP_JHPAEKEIJBC_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9BB90)
#define JCDJJEDDIMP_JHPAEKEIJBC_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9C020)
#define JCDJJEDDIMP_JHPAEKEIJBC_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9BFD0)

inline static constexpr unsigned int JCDJJEDDIMP_JHPAEKEIJBC_TypeDefinitionIndex = 67324;

	class JCDJJEDDIMP_JHPAEKEIJBC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_JHPAEKEIJBC_CTOR_OFFSET))(this);
		}

		::System::Void OnEnter(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_JHPAEKEIJBC_ONENTER_OFFSET))(this, a1);
		}

		::System::Void OnExit(::JCDJJEDDIMP_IFlowState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowState*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_JHPAEKEIJBC_ONEXIT_OFFSET))(this, a1);
		}

		::System::Void OnEvent(::JCDJJEDDIMP_IFlowStateEvent* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCDJJEDDIMP_IFlowStateEvent*))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_JHPAEKEIJBC_ONEVENT_OFFSET))(this, a1);
		}

		::System::Void JFHBMMIBBNF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_JHPAEKEIJBC_JFHBMMIBBNF_OFFSET))(this);
		}

	};
