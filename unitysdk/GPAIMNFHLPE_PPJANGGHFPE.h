#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class AnimatorButton; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define GPAIMNFHLPE_PPJANGGHFPE_CTOR_OFFSET UNITYSDK_OFFSET(0x175EB040)
#define GPAIMNFHLPE_PPJANGGHFPE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x175EB050)

inline static constexpr unsigned int GPAIMNFHLPE_PPJANGGHFPE_TypeDefinitionIndex = 51942;

	class GPAIMNFHLPE_PPJANGGHFPE : public ::System::Object
	{
	public:
		::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* DBCJCOGGODF; // 0x10
		::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* GBMLHDDJMJM; // 0x18
		::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::UnityEngine::GameObject*>*>* LMDHPABCOAB; // 0x20
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::UnityEngine::GameObject*>*>* a1, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* a2, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observer_1<::UnityEngine::GameObject*>*>*, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>*, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>*))((::PBYTE)hIl2Cpp + GPAIMNFHLPE_PPJANGGHFPE_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GPAIMNFHLPE_PPJANGGHFPE_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
