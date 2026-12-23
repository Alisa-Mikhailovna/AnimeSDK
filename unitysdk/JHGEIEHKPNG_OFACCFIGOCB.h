#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
class CEEGMMCFCBG;
namespace RPG::Client { class LongPressEvent; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Events { class UnityAction; }

#define JHGEIEHKPNG_OFACCFIGOCB_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B9D60)
#define JHGEIEHKPNG_OFACCFIGOCB_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC0B9D90)

inline static constexpr unsigned int JHGEIEHKPNG_OFACCFIGOCB_TypeDefinitionIndex = 51904;

	class JHGEIEHKPNG_OFACCFIGOCB : public ::System::Object
	{
	public:
		::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* DBCJCOGGODF; // 0x10
		::System::Func_2<::FKEJHCJGFJL, ::CEEGMMCFCBG*>* LMDHPABCOAB; // 0x18
		::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* GBMLHDDJMJM; // 0x20
		::System::Nullable_1<::System::Single> OLNNJDMBCMN; // 0x28
		::System::Nullable_1<::System::Single> KKPEIMJKION; // 0x30
		::System::Nullable_1<::System::Single> PCHAOBMMEEG; // 0x38
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::CEEGMMCFCBG*>* a1, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* a2, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* a3, ::System::Nullable_1<::System::Single> a4, ::System::Nullable_1<::System::Single> a5, ::System::Nullable_1<::System::Single> a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::CEEGMMCFCBG*>*, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>*, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>*, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + JHGEIEHKPNG_OFACCFIGOCB_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JHGEIEHKPNG_OFACCFIGOCB_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
