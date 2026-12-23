#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
class CEEGMMCFCBG;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define ECGAHIPJGPF_NNPEIIGFMOC_CTOR_OFFSET UNITYSDK_OFFSET(0x15226D10)
#define ECGAHIPJGPF_NNPEIIGFMOC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x15226D20)

inline static constexpr unsigned int ECGAHIPJGPF_NNPEIIGFMOC_TypeDefinitionIndex = 51992;

	class ECGAHIPJGPF_NNPEIIGFMOC : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::CEEGMMCFCBG*>* LMDHPABCOAB; // 0x10
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::CEEGMMCFCBG*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::CEEGMMCFCBG*>*))((::PBYTE)hIl2Cpp + ECGAHIPJGPF_NNPEIIGFMOC_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + ECGAHIPJGPF_NNPEIIGFMOC_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
