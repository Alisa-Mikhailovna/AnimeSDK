#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/UINavigation/UINavigationDirection.h"
#include "unitysdk/System/Object.h"
class FHENBGFPCCB;
namespace RPG::UINavigation { class UINavigation; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace RPG::UINavigation { class UINavigationButton; }
namespace RPG::UINavigation { class UINavigationSystem; }
namespace RPG::UINavigation { class UINavigationZone; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class AxisEventData; }
namespace UnityEngine::EventSystems { class BaseEventData; }

#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_AHIBEEOPDNI_OFFSET UNITYSDK_OFFSET(0xFD2B790)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_CFJOGEIENOD_OFFSET UNITYSDK_OFFSET(0xFD38830)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_CJGIGNFEPAE_OFFSET UNITYSDK_OFFSET(0xFD38500)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_CKGPGIOOBFG_OFFSET UNITYSDK_OFFSET(0xFD371F0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0xFD36F10)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_DBGHALDAJHP_OFFSET UNITYSDK_OFFSET(0xFD384A0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_DOJEFBDOEED_OFFSET UNITYSDK_OFFSET(0xFD38670)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xFD242A0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_HOHMAEKFJBB_OFFSET UNITYSDK_OFFSET(0xFD37490)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_IBMHNINMHPA_OFFSET UNITYSDK_OFFSET(0xFD371A0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_IIGHJBAIKIO_OFFSET UNITYSDK_OFFSET(0xFD383F0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_IOBCOJONKKG_OFFSET UNITYSDK_OFFSET(0xFD2B630)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_JBILEADBIDJ_OFFSET UNITYSDK_OFFSET(0xFD24FD0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_JFLPOLLHFBL_OFFSET UNITYSDK_OFFSET(0xFD37C20)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_KAKPHFACMJI_OFFSET UNITYSDK_OFFSET(0xFD375F0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_LJAPIDBAPLG_OFFSET UNITYSDK_OFFSET(0xFD2B8D0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_LKPBOCDDOBA_OFFSET UNITYSDK_OFFSET(0xFD2B4F0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_MKCOGBJPFFC_OFFSET UNITYSDK_OFFSET(0xFD37F30)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_MMNFBOANBGG_OFFSET UNITYSDK_OFFSET(0xFD37310)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_NDLGFPOJIDD_OFFSET UNITYSDK_OFFSET(0xFD374F0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_ODEPIBFDCPO_OFFSET UNITYSDK_OFFSET(0xFD37410)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_ODPONMLNGBN_OFFSET UNITYSDK_OFFSET(0xFD37DB0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_OHLMILIDEOP_OFFSET UNITYSDK_OFFSET(0xFD378D0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_PDIIKAEFHBL_OFFSET UNITYSDK_OFFSET(0xFD37580)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_PIOACOJPKKN_OFFSET UNITYSDK_OFFSET(0xFD244A0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM_PJKBDJPFLDG_OFFSET UNITYSDK_OFFSET(0xFD373A0)
#define RPG_UINAVIGATION_UINAVIGATIONSYSTEM__INJECTFOCUSCHAINRECONCILE_OFFSET UNITYSDK_OFFSET(0xFD37090)

namespace RPG::UINavigation
{
	inline static constexpr unsigned int UINavigationSystem_TypeDefinitionIndex = 53917;

	class UINavigationSystem : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::RPG::UINavigation::UINavigation*>* NNLCCMGEFDD; // 0x10
		::FHENBGFPCCB* EPJJGFNHKEM; // 0x18
		::System::Collections::Generic::HashSet_1<::RPG::UINavigation::UINavigation*>* HFAAKBPNHOJ; // 0x20
		::UnityEngine::GameObject* NIEGEHGPPPB; // 0x28
		::System::Boolean BBDPFFAOOOI; // 0x30
		static ::RPG::UINavigation::UINavigationSystem** StaticGet_FLMODBLFAGD()
		{
			return (::RPG::UINavigation::UINavigationSystem**)UnitySDK::FromName("RPG.UINavigation", "UINavigationSystem")->GetStaticField(0x77D10);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_CTOR_OFFSET))(this);
		}

		static ::RPG::UINavigation::UINavigationSystem* GGBLHEHJBDO()
		{
			return ((::RPG::UINavigation::UINavigationSystem*(*)())((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_GGBLHEHJBDO_OFFSET))();
		}

		static ::System::Void _InjectFocusChainReconcile()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM__INJECTFOCUSCHAINRECONCILE_OFFSET))();
		}

		static ::System::Void IBMHNINMHPA()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_IBMHNINMHPA_OFFSET))();
		}

		::RPG::UINavigation::UINavigationZone* MMNFBOANBGG()
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_MMNFBOANBGG_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigation* ODEPIBFDCPO()
		{
			return ((::RPG::UINavigation::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_ODEPIBFDCPO_OFFSET))(this);
		}

		::System::Void IOBCOJONKKG(::RPG::UINavigation::UINavigationButton* a1, ::UnityEngine::EventSystems::AxisEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationButton*, ::UnityEngine::EventSystems::AxisEventData*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_IOBCOJONKKG_OFFSET))(this, a1, a2);
		}

		::System::Void AHIBEEOPDNI(::RPG::UINavigation::UINavigationButton* a1, ::UnityEngine::EventSystems::BaseEventData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigationButton*, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_AHIBEEOPDNI_OFFSET))(this, a1, a2);
		}

		::System::Boolean OHLMILIDEOP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_OHLMILIDEOP_OFFSET))(this);
		}

		::System::Boolean LJAPIDBAPLG(::RPG::UINavigation::UINavigation* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::UINavigation::UINavigation*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_LJAPIDBAPLG_OFFSET))(this, a1, a2);
		}

		::System::Boolean JBILEADBIDJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_JBILEADBIDJ_OFFSET))(this);
		}

		::System::Void PIOACOJPKKN(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_PIOACOJPKKN_OFFSET))(this, a1);
		}

		::System::Void CJGIGNFEPAE(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_CJGIGNFEPAE_OFFSET))(this, a1);
		}

		::System::Void DBGHALDAJHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_DBGHALDAJHP_OFFSET))(this);
		}

		::System::Void CKGPGIOOBFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_CKGPGIOOBFG_OFFSET))(this);
		}

		::System::Boolean LKPBOCDDOBA(::UnityEngine::GameObject* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_LKPBOCDDOBA_OFFSET))(this, a1);
		}

		::RPG::UINavigation::UINavigationArea* DOJEFBDOEED(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::RPG::UINavigation::UINavigationArea*(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_DOJEFBDOEED_OFFSET))(this, a1);
		}

		::System::Boolean KAKPHFACMJI(::RPG::UINavigation::UINavigation* a1, ::FHENBGFPCCB* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::UINavigation::UINavigation*, ::FHENBGFPCCB*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_KAKPHFACMJI_OFFSET))(this, a1, a2);
		}

		::FHENBGFPCCB* NDLGFPOJIDD()
		{
			return ((::FHENBGFPCCB*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_NDLGFPOJIDD_OFFSET))(this);
		}

		::UnityEngine::GameObject* IIGHJBAIKIO()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_IIGHJBAIKIO_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigation* HOHMAEKFJBB()
		{
			return ((::RPG::UINavigation::UINavigation*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_HOHMAEKFJBB_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationZone* PJKBDJPFLDG()
		{
			return ((::RPG::UINavigation::UINavigationZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_PJKBDJPFLDG_OFFSET))(this);
		}

		::RPG::UINavigation::UINavigationDirection PDIIKAEFHBL(::UnityEngine::EventSystems::AxisEventData* a1)
		{
			return ((::RPG::UINavigation::UINavigationDirection(*)(::PVOID, ::UnityEngine::EventSystems::AxisEventData*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_PDIIKAEFHBL_OFFSET))(this, a1);
		}

		::System::Void ODPONMLNGBN(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_ODPONMLNGBN_OFFSET))(this, a1);
		}

		::System::Void JFLPOLLHFBL(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_JFLPOLLHFBL_OFFSET))(this, a1);
		}

		::System::Boolean CFJOGEIENOD(::RPG::UINavigation::UINavigation* a1, ::RPG::UINavigation::UINavigation* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::UINavigation::UINavigation*, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_CFJOGEIENOD_OFFSET))(this, a1, a2);
		}

		::System::Void MKCOGBJPFFC(::RPG::UINavigation::UINavigation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::UINavigation::UINavigation*))((::PBYTE)hIl2Cpp + RPG_UINAVIGATION_UINAVIGATIONSYSTEM_MKCOGBJPFFC_OFFSET))(this, a1);
		}

	};
}
