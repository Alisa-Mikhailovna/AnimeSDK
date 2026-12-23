#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define INAEFFECEMB_CTOR_OFFSET UNITYSDK_OFFSET(0xBE9DA30)
#define INAEFFECEMB_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBE9DA40)

inline static constexpr unsigned int INAEFFECEMB_TypeDefinitionIndex = 51803;

	class INAEFFECEMB : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::ReactiveProperty_1<::System::Int32>*>* LMDHPABCOAB; // 0x10
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::ReactiveProperty_1<::System::Int32>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::ReactiveProperty_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + INAEFFECEMB_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + INAEFFECEMB_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
