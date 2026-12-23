#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/UINavigation/UINavigationDirection.h"
#include "unitysdk/System/Object.h"
class FHENBGFPCCB;
namespace RPG::UINavigation { class UINavigation; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::UI { class Selectable; }

#define FHENBGFPCCB_CTOR_OFFSET UNITYSDK_OFFSET(0x171CA460)
#define FHENBGFPCCB_FJDINLJFEMO_OFFSET UNITYSDK_OFFSET(0x171CA4A0)
#define FHENBGFPCCB_HPDOEPOPDPP_OFFSET UNITYSDK_OFFSET(0x171CA3D0)
#define FHENBGFPCCB_OILKGMEPLAE_OFFSET UNITYSDK_OFFSET(0x171CA520)

inline static constexpr unsigned int FHENBGFPCCB_TypeDefinitionIndex = 53920;

	class FHENBGFPCCB : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::RPG::UINavigation::UINavigation*>* HCMNDMHLIAA; // 0x10
		::RPG::UINavigation::UINavigation* MBADBDCGIKB; // 0x18
		::UnityEngine::UI::Selectable* PGHLJLIHPPP; // 0x20
		::UnityEngine::EventSystems::BaseEventData* GFJEHNAGJNM; // 0x28
		::System::Boolean GHHHIKGPLFB; // 0x30
		::System::Byte _padding0[0x3];
		::RPG::UINavigation::UINavigationDirection LJDHGFECMHJ; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHENBGFPCCB_CTOR_OFFSET))(this);
		}

		static ::FHENBGFPCCB* HPDOEPOPDPP(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::FHENBGFPCCB*(*)(::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + FHENBGFPCCB_HPDOEPOPDPP_OFFSET))(a1);
		}

		::RPG::UINavigation::UINavigation* FJDINLJFEMO()
		{
			return ((::RPG::UINavigation::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHENBGFPCCB_FJDINLJFEMO_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigation* OILKGMEPLAE()
		{
			return ((::RPG::UINavigation::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHENBGFPCCB_OILKGMEPLAE_OFFSET))(this);
		}

	};
