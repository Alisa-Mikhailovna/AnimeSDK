#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class UIDragSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Object; }

#define AHHLDJCCLCK_CTOR_OFFSET UNITYSDK_OFFSET(0xF588460)
#define AHHLDJCCLCK_EXECUTE_OFFSET UNITYSDK_OFFSET(0xF588470)

inline static constexpr unsigned int AHHLDJCCLCK_TypeDefinitionIndex = 51865;

	class AHHLDJCCLCK : public ::System::Object
	{
	public:
		::System::Func_3<::RPG::Client::UIDragSource*, ::System::Action*, ::System::Action*>* GMIJEMAHBKE; // 0x10
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* LMDHPABCOAB; // 0x18
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>* a1, ::System::Func_3<::RPG::Client::UIDragSource*, ::System::Action*, ::System::Action*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::R3::Unit>*>*, ::System::Func_3<::RPG::Client::UIDragSource*, ::System::Action*, ::System::Action*>*))((::PBYTE)hIl2Cpp + AHHLDJCCLCK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + AHHLDJCCLCK_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
