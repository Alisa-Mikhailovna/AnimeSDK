#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define EEODALFCOFB_CTOR_OFFSET UNITYSDK_OFFSET(0x162DA1B0)
#define EEODALFCOFB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x162DA1C0)

inline static constexpr unsigned int EEODALFCOFB_TypeDefinitionIndex = 51840;

	class EEODALFCOFB : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::ReactiveProperty_1<::System::Boolean>*>* HMPPAHHMPKL; // 0x10
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::ReactiveProperty_1<::System::Boolean>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::ReactiveProperty_1<::System::Boolean>*>*))((::PBYTE)hIl2Cpp + EEODALFCOFB_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + EEODALFCOFB_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
