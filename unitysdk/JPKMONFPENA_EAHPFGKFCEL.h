#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define JPKMONFPENA_EAHPFGKFCEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E7380)
#define JPKMONFPENA_EAHPFGKFCEL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC1E7390)

inline static constexpr unsigned int JPKMONFPENA_EAHPFGKFCEL_TypeDefinitionIndex = 52025;

	class JPKMONFPENA_EAHPFGKFCEL : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::UInt32>*>* LMDHPABCOAB; // 0x10
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::UInt32>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::UInt32>*>*))((::PBYTE)hIl2Cpp + JPKMONFPENA_EAHPFGKFCEL_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JPKMONFPENA_EAHPFGKFCEL_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
