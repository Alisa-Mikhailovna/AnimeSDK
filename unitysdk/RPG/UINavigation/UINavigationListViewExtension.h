#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/UINavigation/UINavigationExtension.h"
class BFJPOPNHFKF;
namespace RPG::Client { class ListView; }
namespace RPG::UINavigation { class UINavigation; }

#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_AWAKE_OFFSET UNITYSDK_OFFSET(0xFD32600)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD32BE0)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_NBCOPKCPJNC_OFFSET UNITYSDK_OFFSET(0xFD32650)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD328C0)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD32850)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_POSTONCHILDDESELECTED_OFFSET UNITYSDK_OFFSET(0xFD32B80)
#define RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_POSTONCHILDSELECTED_OFFSET UNITYSDK_OFFSET(0xFD32940)

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigationListViewExtension_TypeDefinitionIndex = 53894;

	class UINavigationListViewExtension : public ::RPG::UINavigation::UINavigationExtension
	{
	public:
		::System::Single _ScrollPadding; // 0x20
		::System::Single _ScrollDuration; // 0x24
		::RPG::Client::ListView* MMHKNDDCKNM; // 0x28
		::BFJPOPNHFKF* FELKBFCHKLI; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_ONENABLE_OFFSET))(this);
		}

		::System::Void NBCOPKCPJNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_NBCOPKCPJNC_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_ONDISABLE_OFFSET))(this);
		}

		::System::Void PostOnChildSelected(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_POSTONCHILDSELECTED_OFFSET))(this, a1);
		}

		::System::Void PostOnChildDeselected(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONLISTVIEWEXTENSION_POSTONCHILDDESELECTED_OFFSET))(this, a1);
		}

	};
}
