#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class AnimatorButton; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define IPDCDPGAEAF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF24DD0)
#define IPDCDPGAEAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF24F10)
#define IPDCDPGAEAF_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0xBF24E70)

inline static constexpr unsigned int IPDCDPGAEAF_TypeDefinitionIndex = 51984;

	class IPDCDPGAEAF : public ::System::Object
	{
	public:
		::R3::Observer_1<::R3::Unit>* PNGDJIHAGPE; // 0x10
		::System::Action* EMHNPDNGJBP; // 0x18
		::System::Void _ctor(::RPG::Client::AnimatorButton* a1, ::R3::Observer_1<::R3::Unit>* a2, ::System::Func_3<::RPG::Client::AnimatorButton*, ::System::Action*, ::System::Action*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::AnimatorButton*, ::R3::Observer_1<::R3::Unit>*, ::System::Func_3<::RPG::Client::AnimatorButton*, ::System::Action*, ::System::Action*>*))((::PBYTE)hIl2Cpp + IPDCDPGAEAF_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void JJJJGFJDKOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDCDPGAEAF_JJJJGFJDKOJ_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDCDPGAEAF_DISPOSE_OFFSET))(this);
		}

	};
