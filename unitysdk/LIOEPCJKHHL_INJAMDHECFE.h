#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define LIOEPCJKHHL_INJAMDHECFE_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D5980)
#define LIOEPCJKHHL_INJAMDHECFE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC6D5990)

inline static constexpr unsigned int LIOEPCJKHHL_INJAMDHECFE_TypeDefinitionIndex = 52080;

	class LIOEPCJKHHL_INJAMDHECFE : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Boolean>*>* LMDHPABCOAB; // 0x10
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Boolean>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Boolean>*>*))((::PBYTE)hIl2Cpp + LIOEPCJKHHL_INJAMDHECFE_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + LIOEPCJKHHL_INJAMDHECFE_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
