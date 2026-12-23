#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBCMHADMLOP.h"
#include "unitysdk/UnityEngine/Vector2.h"
class AONPHMEKJJE_BAFODMCMNJH;
class KFELGAIGHAP;
namespace InControl { class PlayerAction; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TaskConfig; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AONPHMEKJJE_AEAAFDDBOEM_OFFSET UNITYSDK_OFFSET(0x173AD9D0)
#define AONPHMEKJJE_AEMILEDDCIP_OFFSET UNITYSDK_OFFSET(0x173AE800)
#define AONPHMEKJJE_AHDAKIJJIHH_OFFSET UNITYSDK_OFFSET(0x173ACEF0)
#define AONPHMEKJJE_ALABDPPGEJB_OFFSET UNITYSDK_OFFSET(0x173AEF50)
#define AONPHMEKJJE_BBDEFFPLHDG_OFFSET UNITYSDK_OFFSET(0x173ACDD0)
#define AONPHMEKJJE_BKBNDOGLLHM_OFFSET UNITYSDK_OFFSET(0x173AF030)
#define AONPHMEKJJE_BPPHICGEPLG_OFFSET UNITYSDK_OFFSET(0x173ADE00)
#define AONPHMEKJJE_CCTOR_OFFSET UNITYSDK_OFFSET(0x173AF160)
#define AONPHMEKJJE_CTOR_OFFSET UNITYSDK_OFFSET(0x173AF040)
#define AONPHMEKJJE_EAIOIEPOIEE_OFFSET UNITYSDK_OFFSET(0x173AE160)
#define AONPHMEKJJE_ELKCHIBACNG_OFFSET UNITYSDK_OFFSET(0x173ADBD0)
#define AONPHMEKJJE_FGGMKCMMBFC_OFFSET UNITYSDK_OFFSET(0x173AEAD0)
#define AONPHMEKJJE_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0x173ACB70)
#define AONPHMEKJJE_HDFLKMEPCID_OFFSET UNITYSDK_OFFSET(0x173ADE80)
#define AONPHMEKJJE_IDIBOGDPJDP_OFFSET UNITYSDK_OFFSET(0x173AE6B0)
#define AONPHMEKJJE_IELPICLGBHJ_OFFSET UNITYSDK_OFFSET(0x173AD580)
#define AONPHMEKJJE_JJEJKEMDPMK_OFFSET UNITYSDK_OFFSET(0x173ADCB0)
#define AONPHMEKJJE_MIJKACLIDCH_OFFSET UNITYSDK_OFFSET(0x173AED90)
#define AONPHMEKJJE_ONINIT_OFFSET UNITYSDK_OFFSET(0x173ACB80)
#define AONPHMEKJJE_ONUNINIT_OFFSET UNITYSDK_OFFSET(0x173ACC10)
#define AONPHMEKJJE_PGPDPOPDBGG_OFFSET UNITYSDK_OFFSET(0x173ACC60)
#define AONPHMEKJJE_PHOGKCOMOCH_OFFSET UNITYSDK_OFFSET(0x173AD770)
#define AONPHMEKJJE_TICK_OFFSET UNITYSDK_OFFSET(0x173ADAA0)

inline static constexpr unsigned int AONPHMEKJJE_TypeDefinitionIndex = 62689;

	class AONPHMEKJJE : public ::HBCMHADMLOP
	{
	public:
		::AONPHMEKJJE_BAFODMCMNJH* LIFIMJBBGBN; // 0x20
		::AONPHMEKJJE_BAFODMCMNJH* MDFJFOKLHIO; // 0x28
		::System::Collections::Generic::HashSet_1<::System::Object*>* EACKJNNAHEO; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* CFHCMFEAIOA; // 0x38
		::System::Collections::Generic::List_1<::KFELGAIGHAP*>* LKGLIGEAFFN; // 0x40
		::InControl::PlayerAction* PFNEJIOLGDB; // 0x48
		::System::Single INJFEHGFECL; // 0x50
		::System::Boolean JJNCFGIJFAO; // 0x54
		::System::Boolean MALKMAOMAID; // 0x55
		static ::System::Single* StaticGet_DKMOBOAMDMP()
		{
			return (::System::Single*)UnitySDK::FromName("", "AONPHMEKJJE")->GetStaticField(0xE710);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONPHMEKJJE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AONPHMEKJJE_CCTOR_OFFSET))();
		}

		::System::Boolean get_NeedTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AONPHMEKJJE_GET_NEEDTICK_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONPHMEKJJE_ONINIT_OFFSET))(this);
		}

		::System::Void OnUninit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONPHMEKJJE_ONUNINIT_OFFSET))(this);
		}

		::System::Boolean BBDEFFPLHDG(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + AONPHMEKJJE_BBDEFFPLHDG_OFFSET))(this, a1);
		}

		::System::Void AHDAKIJJIHH(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::RPG::GameCore::TaskContext* a3, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a4, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a5, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a6, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a7, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a8, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a9)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*))((::PBYTE)hIl2Cpp + AONPHMEKJJE_AHDAKIJJIHH_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::System::Void IELPICLGBHJ(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + AONPHMEKJJE_IELPICLGBHJ_OFFSET))(this, a1);
		}

		::System::Void PHOGKCOMOCH(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + AONPHMEKJJE_PHOGKCOMOCH_OFFSET))(this, a1);
		}

		::System::Void AEAAFDDBOEM(::System::Boolean a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + AONPHMEKJJE_AEAAFDDBOEM_OFFSET))(this, a1, a2);
		}

		::System::Void PGPDPOPDBGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONPHMEKJJE_PGPDPOPDBGG_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AONPHMEKJJE_TICK_OFFSET))(this, a1);
		}

		::System::Void ELKCHIBACNG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONPHMEKJJE_ELKCHIBACNG_OFFSET))(this);
		}

		::System::Void JJEJKEMDPMK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONPHMEKJJE_JJEJKEMDPMK_OFFSET))(this);
		}

		::System::Void BPPHICGEPLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONPHMEKJJE_BPPHICGEPLG_OFFSET))(this);
		}

		::System::Void HDFLKMEPCID(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AONPHMEKJJE_HDFLKMEPCID_OFFSET))(this, a1);
		}

		::System::Void IDIBOGDPJDP(::AONPHMEKJJE_BAFODMCMNJH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AONPHMEKJJE_BAFODMCMNJH*))((::PBYTE)hIl2Cpp + AONPHMEKJJE_IDIBOGDPJDP_OFFSET))(this, a1);
		}

		::System::Void AEMILEDDCIP(::AONPHMEKJJE_BAFODMCMNJH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AONPHMEKJJE_BAFODMCMNJH*))((::PBYTE)hIl2Cpp + AONPHMEKJJE_AEMILEDDCIP_OFFSET))(this, a1);
		}

		::System::Boolean FGGMKCMMBFC(::UnityEngine::Vector2 a1, ::AONPHMEKJJE_BAFODMCMNJH* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::AONPHMEKJJE_BAFODMCMNJH*))((::PBYTE)hIl2Cpp + AONPHMEKJJE_FGGMKCMMBFC_OFFSET))(this, a1, a2);
		}

		::AONPHMEKJJE_BAFODMCMNJH* EAIOIEPOIEE(::UnityEngine::Vector2 a1)
		{
			return ((::AONPHMEKJJE_BAFODMCMNJH*(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + AONPHMEKJJE_EAIOIEPOIEE_OFFSET))(this, a1);
		}

		::System::Void MIJKACLIDCH(::KFELGAIGHAP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KFELGAIGHAP*))((::PBYTE)hIl2Cpp + AONPHMEKJJE_MIJKACLIDCH_OFFSET))(this, a1);
		}

		::System::Boolean ALABDPPGEJB(::KFELGAIGHAP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KFELGAIGHAP*))((::PBYTE)hIl2Cpp + AONPHMEKJJE_ALABDPPGEJB_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::Object*>* BKBNDOGLLHM()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AONPHMEKJJE_BKBNDOGLLHM_OFFSET))(this);
		}

	};
