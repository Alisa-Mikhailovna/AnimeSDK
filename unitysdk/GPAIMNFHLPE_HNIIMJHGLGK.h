#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class LongPressEvent; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Events { class UnityAction; }

#define GPAIMNFHLPE_HNIIMJHGLGK_CTOR_OFFSET UNITYSDK_OFFSET(0x175EACA0)
#define GPAIMNFHLPE_HNIIMJHGLGK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x175EACD0)

inline static constexpr unsigned int GPAIMNFHLPE_HNIIMJHGLGK_TypeDefinitionIndex = 51940;

	class GPAIMNFHLPE_HNIIMJHGLGK : public ::System::Object
	{
	public:
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* LMDHPABCOAB; // 0x10
		::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* GBMLHDDJMJM; // 0x18
		::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* DBCJCOGGODF; // 0x20
		::System::Nullable_1<::System::Single> OLNNJDMBCMN; // 0x28
		::System::Nullable_1<::System::Single> PCHAOBMMEEG; // 0x30
		::System::Nullable_1<::System::Single> KKPEIMJKION; // 0x38
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* a1, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* a2, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* a3, ::System::Nullable_1<::System::Single> a4, ::System::Nullable_1<::System::Single> a5, ::System::Nullable_1<::System::Single> a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>*, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>*, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>*, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + GPAIMNFHLPE_HNIIMJHGLGK_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GPAIMNFHLPE_HNIIMJHGLGK_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
