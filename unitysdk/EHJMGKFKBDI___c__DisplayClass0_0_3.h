#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }

inline static constexpr unsigned int EHJMGKFKBDI___c__DisplayClass0_0_3_TypeDefinitionIndex = 52070;

	template <typename T1, typename T2, typename T3>
	class EHJMGKFKBDI___c__DisplayClass0_0_3 : public ::System::Object
	{
	public:
		::System::Action_2<T1, T2>* applier; // 0x0
		::System::Func_3<T1, ::UnityEngine::Events::UnityAction_1<T2>*, ::System::IDisposable*>* subscribe; // 0x0
	};
