#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EDNECKFHLEM;
namespace RPG::Client { class TabView; }
namespace RPG::UINavigation { class UINavigation; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace UnityEngine { class GameObject; }

#define IBCEMDCGBDG_CTOR_OFFSET UNITYSDK_OFFSET(0x17918670)
#define IBCEMDCGBDG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17918C80)
#define IBCEMDCGBDG_DKBFBJCGPMB_OFFSET UNITYSDK_OFFSET(0x17918870)
#define IBCEMDCGBDG_FELEPFMHIEI_OFFSET UNITYSDK_OFFSET(0x17918AE0)
#define IBCEMDCGBDG_LDOEKACBIEC_OFFSET UNITYSDK_OFFSET(0x17918A50)

inline static constexpr unsigned int IBCEMDCGBDG_TypeDefinitionIndex = 51813;

	class IBCEMDCGBDG : public ::System::Object
	{
	public:
		::RPG::Client::TabView* NHNHKBJJKPP; // 0x10
		::UnityEngine::GameObject* AFFNFANAEBO; // 0x18
		::EDNECKFHLEM* GFMLBPLBAAP; // 0x20
		::RPG::UINavigation::UINavigationArea* NIKFDIBDGGJ; // 0x28
		::System::Boolean IOLGBBBACCN; // 0x30
		::System::Void _ctor(::RPG::Client::TabView* a1, ::RPG::UINavigation::UINavigationArea* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TabView*, ::RPG::UINavigation::UINavigationArea*))((::PBYTE)hIl2Cpp + IBCEMDCGBDG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void DKBFBJCGPMB(::EDNECKFHLEM* a1, ::EDNECKFHLEM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::EDNECKFHLEM*, ::EDNECKFHLEM*))((::PBYTE)hIl2Cpp + IBCEMDCGBDG_DKBFBJCGPMB_OFFSET))(this, a1, a2);
		}

		::System::Void FELEPFMHIEI(::EDNECKFHLEM* a1, ::EDNECKFHLEM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::EDNECKFHLEM*, ::EDNECKFHLEM*))((::PBYTE)hIl2Cpp + IBCEMDCGBDG_FELEPFMHIEI_OFFSET))(this, a1, a2);
		}

		static ::System::Boolean LDOEKACBIEC(::RPG::UINavigation::UINavigation* a1, ::RPG::UINavigation::UINavigation* a2)
		{
			return ((::System::Boolean(*)(::RPG::UINavigation::UINavigation*, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + IBCEMDCGBDG_LDOEKACBIEC_OFFSET))(a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCEMDCGBDG_DISPOSE_OFFSET))(this);
		}

	};
