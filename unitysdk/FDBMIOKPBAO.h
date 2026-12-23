#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class GKMHPIPOKLE;
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class LongPressEvent; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine::Events { class UnityAction; }

#define FDBMIOKPBAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1710E3A0)
#define FDBMIOKPBAO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1710E550)
#define FDBMIOKPBAO_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0x1710E460)

inline static constexpr unsigned int FDBMIOKPBAO_TypeDefinitionIndex = 51986;

	class FDBMIOKPBAO : public ::System::Object
	{
	public:
		::R3::Observer_1<::R3::Unit>* PNGDJIHAGPE; // 0x10
		::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* GBMLHDDJMJM; // 0x18
		::UnityEngine::Events::UnityAction* MBOEDFCNCJF; // 0x20
		::GKMHPIPOKLE* AGKMDEHIECJ; // 0x28
		::RPG::Client::LongPressEvent* EKCCCIEEOOC; // 0x30
		::System::Void _ctor(::RPG::Client::LongPressEvent* a1, ::R3::Observer_1<::R3::Unit>* a2, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* a3, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>* a4, ::GKMHPIPOKLE* a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LongPressEvent*, ::R3::Observer_1<::R3::Unit>*, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>*, ::System::Action_2<::RPG::Client::LongPressEvent*, ::UnityEngine::Events::UnityAction*>*, ::GKMHPIPOKLE*))((::PBYTE)hIl2Cpp + FDBMIOKPBAO_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void JJJJGFJDKOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBMIOKPBAO_JJJJGFJDKOJ_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBMIOKPBAO_DISPOSE_OFFSET))(this);
		}

	};
