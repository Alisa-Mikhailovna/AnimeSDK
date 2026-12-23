#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/ModifierBehaviorFlag.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TurnBasedAbilityComponent; }
namespace RPG::GameCore { class TurnBasedModifierInstance; }
namespace System { class Object; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define LEKIHHNOPJO_ADDHCLFCACC_OFFSET UNITYSDK_OFFSET(0xC63E6D0)
#define LEKIHHNOPJO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC63F510)
#define LEKIHHNOPJO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC63F670)
#define LEKIHHNOPJO_BBPGKAAAHCH_OFFSET UNITYSDK_OFFSET(0xC63F2D0)
#define LEKIHHNOPJO_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xC63E580)
#define LEKIHHNOPJO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC63F7D0)
#define LEKIHHNOPJO_CGKMHCBNOFD_OFFSET UNITYSDK_OFFSET(0xC63F180)
#define LEKIHHNOPJO_CPLAEGIONDN_OFFSET UNITYSDK_OFFSET(0xC63EEB0)
#define LEKIHHNOPJO_CTOR_OFFSET UNITYSDK_OFFSET(0xC63F7A0)
#define LEKIHHNOPJO_DMAOAKCPNAA_OFFSET UNITYSDK_OFFSET(0xC63EB10)
#define LEKIHHNOPJO_EBPDLMBPLBL_OFFSET UNITYSDK_OFFSET(0xC63E790)
#define LEKIHHNOPJO_EIDLBJENLAH_OFFSET UNITYSDK_OFFSET(0xC63E9E0)
#define LEKIHHNOPJO_EKAPIINMCDJ_OFFSET UNITYSDK_OFFSET(0xC63EFF0)
#define LEKIHHNOPJO_IBNHMFAPDIG_OFFSET UNITYSDK_OFFSET(0xC63F260)
#define LEKIHHNOPJO_JFOJNKKHIKE_OFFSET UNITYSDK_OFFSET(0xC63F070)
#define LEKIHHNOPJO_KBCNINCDBLP_OFFSET UNITYSDK_OFFSET(0xC63ED60)
#define LEKIHHNOPJO_KHCBFBGMKBJ_OFFSET UNITYSDK_OFFSET(0xC63F450)
#define LEKIHHNOPJO_KOGOJEIKDFI_OFFSET UNITYSDK_OFFSET(0xC63F390)
#define LEKIHHNOPJO_OGKGKPDCKIH_OFFSET UNITYSDK_OFFSET(0xC63F1F0)
#define LEKIHHNOPJO__ONBIND_OFFSET UNITYSDK_OFFSET(0xC63E480)
#define LEKIHHNOPJO__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC63E660)

inline static constexpr unsigned int LEKIHHNOPJO_TypeDefinitionIndex = 75621;

	class LEKIHHNOPJO : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* LJFPHPILBJH; // 0x68
		::RPG::GameCore::TurnBasedAbilityComponent* PEPAJDNHBNF; // 0x70
		::UnityEngine::Animation* BGIPIKNGPKC; // 0x78
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x80
		::System::Boolean AAGKIPFCNHO; // 0x88
		static ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>** StaticGet_DDCODEFIJCJ()
		{
			return (::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>**)UnitySDK::FromName("", "LEKIHHNOPJO")->GetStaticField(0x61740);
		}

		// static const ::System::String* GGMHCPICENN; // 0x0
		// static const ::System::String* CLGDGMLIHKL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEKIHHNOPJO_CCTOR_OFFSET))();
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKIHHNOPJO__ONBIND_OFFSET))(this);
		}

		::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_CAJFDDIBPMI_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKIHHNOPJO__SETUPVIEW_OFFSET))(this);
		}

		::System::Void EBPDLMBPLBL(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_EBPDLMBPLBL_OFFSET))(this, a1);
		}

		::System::Void DMAOAKCPNAA(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_DMAOAKCPNAA_OFFSET))(this, a1);
		}

		::System::Void KBCNINCDBLP(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_KBCNINCDBLP_OFFSET))(this, a1);
		}

		::System::Void EIDLBJENLAH(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_EIDLBJENLAH_OFFSET))(this, a1);
		}

		::System::Void CPLAEGIONDN(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_CPLAEGIONDN_OFFSET))(this, a1);
		}

		::System::Void IBNHMFAPDIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_IBNHMFAPDIG_OFFSET))(this);
		}

		::System::Void ADDHCLFCACC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_ADDHCLFCACC_OFFSET))(this);
		}

		::System::Void CGKMHCBNOFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_CGKMHCBNOFD_OFFSET))(this);
		}

		::System::Void OGKGKPDCKIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_OGKGKPDCKIH_OFFSET))(this);
		}

		::System::Boolean JFOJNKKHIKE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_JFOJNKKHIKE_OFFSET))(this);
		}

		::System::Boolean EKAPIINMCDJ(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_EKAPIINMCDJ_OFFSET))(this, a1);
		}

		::System::Void BBPGKAAAHCH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_BBPGKAAAHCH_OFFSET))(this, a1);
		}

		::System::Void KOGOJEIKDFI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_KOGOJEIKDFI_OFFSET))(this, a1);
		}

		::System::Void KHCBFBGMKBJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_KHCBFBGMKBJ_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKIHHNOPJO_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
