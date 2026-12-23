#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class IDisposable; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define BDHAJNGJJCI_FDACADJCBMD_CTOR_OFFSET UNITYSDK_OFFSET(0xBB2CB60)
#define BDHAJNGJJCI_FDACADJCBMD_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBB2CBE0)

inline static constexpr unsigned int BDHAJNGJJCI_FDACADJCBMD_TypeDefinitionIndex = 52058;

	class BDHAJNGJJCI_FDACADJCBMD : public ::System::Object
	{
	public:
		::System::Func_3<::UnityEngine::GameObject*, ::System::Boolean, ::System::IDisposable*>* JEBAIOBMCIC; // 0x10
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::String*>*>* LMDHPABCOAB; // 0x18
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::String*>*>* a1, ::System::Func_3<::UnityEngine::GameObject*, ::System::Boolean, ::System::IDisposable*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::String*>*>*, ::System::Func_3<::UnityEngine::GameObject*, ::System::Boolean, ::System::IDisposable*>*))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_FDACADJCBMD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_FDACADJCBMD_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
