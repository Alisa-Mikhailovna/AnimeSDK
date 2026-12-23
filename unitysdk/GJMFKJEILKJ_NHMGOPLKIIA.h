#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define GJMFKJEILKJ_NHMGOPLKIIA_CTOR_OFFSET UNITYSDK_OFFSET(0x17506950)
#define GJMFKJEILKJ_NHMGOPLKIIA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17506960)

inline static constexpr unsigned int GJMFKJEILKJ_NHMGOPLKIIA_TypeDefinitionIndex = 83872;

	class GJMFKJEILKJ_NHMGOPLKIIA : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::String*>*>* IPPKBDCLJHC; // 0x10
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::String*>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + GJMFKJEILKJ_NHMGOPLKIIA_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GJMFKJEILKJ_NHMGOPLKIIA_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
