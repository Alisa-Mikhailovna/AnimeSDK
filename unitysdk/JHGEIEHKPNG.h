#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
#include "unitysdk/System/Nullable_1.h"
class CEEGMMCFCBG;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LongPressEvent; }
namespace Sofa::Core { template <typename T> class ISofaCommand_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Events { class UnityAction; }

#define JHGEIEHKPNG_AINHJANOHAO_OFFSET UNITYSDK_OFFSET(0xC0B9530)
#define JHGEIEHKPNG_FLEFHOLLKDK_OFFSET UNITYSDK_OFFSET(0xC0B9470)
#define JHGEIEHKPNG_GAKPMJLHJDI_OFFSET UNITYSDK_OFFSET(0xC0B90B0)
#define JHGEIEHKPNG_LNJOBMIGONJ_OFFSET UNITYSDK_OFFSET(0xC0B9260)

inline static constexpr unsigned int JHGEIEHKPNG_TypeDefinitionIndex = 51901;

	class JHGEIEHKPNG : public ::System::Object
	{
	public:
		static ::System::Void GAKPMJLHJDI(::FKEJHCJGFJL a1, ::RPG::Client::AnimatorButton* a2, ::CEEGMMCFCBG* a3)
		{
			return ((::System::Void(*)(::FKEJHCJGFJL, ::RPG::Client::AnimatorButton*, ::CEEGMMCFCBG*))((::PBYTE)hIl2Cpp + JHGEIEHKPNG_GAKPMJLHJDI_OFFSET))(a1, a2, a3);
		}

		static ::System::Void LNJOBMIGONJ(::FKEJHCJGFJL a1, ::RPG::Client::AnimatorButton* a2, ::CEEGMMCFCBG* a3, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* a4, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* a5, ::System::Nullable_1<::System::Single> a6, ::System::Nullable_1<::System::Single> a7, ::System::Nullable_1<::System::Single> a8)
		{
			return ((::System::Void(*)(::FKEJHCJGFJL, ::RPG::Client::AnimatorButton*, ::CEEGMMCFCBG*, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>*, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>*, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + JHGEIEHKPNG_LNJOBMIGONJ_OFFSET))(a1, a2, a3, a4, a5, a6, a7, a8);
		}

		static ::RPG::Client::LongPressEvent* FLEFHOLLKDK(::RPG::Client::AnimatorButton* a1, ::System::Nullable_1<::System::Single> a2, ::System::Nullable_1<::System::Single> a3, ::System::Nullable_1<::System::Single> a4)
		{
			return ((::RPG::Client::LongPressEvent*(*)(::RPG::Client::AnimatorButton*, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + JHGEIEHKPNG_FLEFHOLLKDK_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void AINHJANOHAO(::FKEJHCJGFJL a1, ::RPG::Client::AnimatorButton* a2, ::Sofa::Core::ISofaCommand_1<::UnityEngine::GameObject*>* a3, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* a4, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>* a5)
		{
			return ((::System::Void(*)(::FKEJHCJGFJL, ::RPG::Client::AnimatorButton*, ::Sofa::Core::ISofaCommand_1<::UnityEngine::GameObject*>*, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>*, ::System::Action_2<::RPG::Client::AnimatorButton*, ::System::Object*>*))((::PBYTE)hIl2Cpp + JHGEIEHKPNG_AINHJANOHAO_OFFSET))(a1, a2, a3, a4, a5);
		}

	};
