#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class GKMHPIPOKLE;
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class VirtualCursorActionReceiver; }
namespace System { class Action; }

#define KLIJANFFJKP_GBFLPNJDNKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC478C90)
#define KLIJANFFJKP_GBFLPNJDNKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC478E60)
#define KLIJANFFJKP_GBFLPNJDNKB_FAMLLAIKIFJ_OFFSET UNITYSDK_OFFSET(0xC478D70)

inline static constexpr unsigned int KLIJANFFJKP_GBFLPNJDNKB_TypeDefinitionIndex = 51885;

	class KLIJANFFJKP_GBFLPNJDNKB : public ::System::Object
	{
	public:
		::RPG::Client::VirtualCursorActionReceiver* DJEHKMGPOED; // 0x10
		::R3::Observer_1<::R3::Unit>* PNGDJIHAGPE; // 0x18
		::GKMHPIPOKLE* AGKMDEHIECJ; // 0x20
		::System::Action* MBOEDFCNCJF; // 0x28
		::System::Void _ctor(::RPG::Client::VirtualCursorActionReceiver* a1, ::R3::Observer_1<::R3::Unit>* a2, ::GKMHPIPOKLE* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::VirtualCursorActionReceiver*, ::R3::Observer_1<::R3::Unit>*, ::GKMHPIPOKLE*))((::PBYTE)hIl2Cpp + KLIJANFFJKP_GBFLPNJDNKB_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void FAMLLAIKIFJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIJANFFJKP_GBFLPNJDNKB_FAMLLAIKIFJ_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIJANFFJKP_GBFLPNJDNKB_DISPOSE_OFFSET))(this);
		}

	};
