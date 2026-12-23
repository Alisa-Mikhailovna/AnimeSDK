#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ButtonInputDevice.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define GPAIMNFHLPE_AKEFJMIMNEB_CTOR_OFFSET UNITYSDK_OFFSET(0x175EA4B0)
#define GPAIMNFHLPE_AKEFJMIMNEB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x175EA4C0)

inline static constexpr unsigned int GPAIMNFHLPE_AKEFJMIMNEB_TypeDefinitionIndex = 51939;

	class GPAIMNFHLPE_AKEFJMIMNEB : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* LMDHPABCOAB; // 0x10
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* DOGMIJAHBMF; // 0x18
		::RPG::Client::ButtonInputDevice BKLBNAMMLNC; // 0x20
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* a1, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* a2, ::RPG::Client::ButtonInputDevice a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>*, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>*, ::RPG::Client::ButtonInputDevice))((::PBYTE)hIl2Cpp + GPAIMNFHLPE_AKEFJMIMNEB_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GPAIMNFHLPE_AKEFJMIMNEB_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
