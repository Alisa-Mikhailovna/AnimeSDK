#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define EIPLAIDAPIA_HPBMMECBJFG_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED4150)
#define EIPLAIDAPIA_HPBMMECBJFG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16ED4160)

inline static constexpr unsigned int EIPLAIDAPIA_HPBMMECBJFG_TypeDefinitionIndex = 52008;

	class EIPLAIDAPIA_HPBMMECBJFG : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::System::Object*>* LMDHPABCOAB; // 0x10
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::System::Object*>*))((::PBYTE)hIl2Cpp + EIPLAIDAPIA_HPBMMECBJFG_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + EIPLAIDAPIA_HPBMMECBJFG_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
