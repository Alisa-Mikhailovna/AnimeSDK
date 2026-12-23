#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CEEGMMCFCBG;
class GKMHPIPOKLE;
namespace RPG::Client { class LongPressEvent; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine::Events { class UnityAction; }

#define FGJJFFOKMID_CTOR_OFFSET UNITYSDK_OFFSET(0x171B3C70)
#define FGJJFFOKMID_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171B3FC0)
#define FGJJFFOKMID_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0x171B3D30)

inline static constexpr unsigned int FGJJFFOKMID_TypeDefinitionIndex = 51934;

	class FGJJFFOKMID : public ::System::Object
	{
	public:
		::UnityEngine::Events::UnityAction* MBOEDFCNCJF; // 0x10
		::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* GBMLHDDJMJM; // 0x18
		::CEEGMMCFCBG* MKKLHFCCCNF; // 0x20
		::RPG::Client::LongPressEvent* KANADECCJMH; // 0x28
		::GKMHPIPOKLE* AGKMDEHIECJ; // 0x30
		::System::Void _ctor(::RPG::Client::LongPressEvent* a1, ::CEEGMMCFCBG* a2, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* a3, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* a4, ::GKMHPIPOKLE* a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LongPressEvent*, ::CEEGMMCFCBG*, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>*, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>*, ::GKMHPIPOKLE*))((::PBYTE)hIl2Cpp + FGJJFFOKMID_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void JJJJGFJDKOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJFFOKMID_JJJJGFJDKOJ_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJFFOKMID_DISPOSE_OFFSET))(this);
		}

	};
