#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/RuntimeTypeHandle.h"
namespace System { class Delegate; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define AMJAEAGBDJM_AJJFNDANCJH_OFFSET UNITYSDK_OFFSET(0x1709C4F0)
#define AMJAEAGBDJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1709C430)
#define AMJAEAGBDJM_GET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0x1709C4E0)
#define AMJAEAGBDJM_POCDDLDAGAE_OFFSET UNITYSDK_OFFSET(0x1709C440)

inline static constexpr unsigned int AMJAEAGBDJM_TypeDefinitionIndex = 80870;

	class AMJAEAGBDJM : public ::System::Object
	{
	public:
		::System::Delegate* MBOEDFCNCJF; // 0x10
		::System::Func_3<::System::Object*, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* LDOLDOFGLCD; // 0x18
		::System::RuntimeTypeHandle _EventType_k__BackingField; // 0x20
		::System::Void _ctor(::System::RuntimeTypeHandle a1, ::System::Delegate* a2, ::System::Func_3<::System::Object*, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::RuntimeTypeHandle, ::System::Delegate*, ::System::Func_3<::System::Object*, ::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*))((::PBYTE)hIl2Cpp + AMJAEAGBDJM_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask POCDDLDAGAE(::System::Object* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Object*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMJAEAGBDJM_POCDDLDAGAE_OFFSET))(this, a1, a2);
		}

		::System::RuntimeTypeHandle get_EventType()
		{
			return ((::System::RuntimeTypeHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJAEAGBDJM_GET_EVENTTYPE_OFFSET))(this);
		}

		::System::String* AJJFNDANCJH()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJAEAGBDJM_AJJFNDANCJH_OFFSET))(this);
		}

	};
