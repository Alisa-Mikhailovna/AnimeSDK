#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class AnimatorButton; }
namespace Sofa::Core { template <typename T> class ISofaCommand_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define JHGEIEHKPNG_HGJFLICMEID_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B9AD0)
#define JHGEIEHKPNG_HGJFLICMEID_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC0B9AE0)

inline static constexpr unsigned int JHGEIEHKPNG_HGJFLICMEID_TypeDefinitionIndex = 51908;

	class JHGEIEHKPNG_HGJFLICMEID : public ::System::Object
	{
	public:
		::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* DBCJCOGGODF; // 0x10
		::System::Func_2<::FKEJHCJGFJL, ::Sofa::Core::ISofaCommand_1<::UnityEngine::GameObject*>*>* LMDHPABCOAB; // 0x18
		::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* GBMLHDDJMJM; // 0x20
		::System::Void _ctor(::System::Func_2<::FKEJHCJGFJL, ::Sofa::Core::ISofaCommand_1<::UnityEngine::GameObject*>*>* a1, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* a2, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::FKEJHCJGFJL, ::Sofa::Core::ISofaCommand_1<::UnityEngine::GameObject*>*>*, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>*, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>*))((::PBYTE)hIl2Cpp + JHGEIEHKPNG_HGJFLICMEID_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JHGEIEHKPNG_HGJFLICMEID_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
