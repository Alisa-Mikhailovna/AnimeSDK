#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace RPG::UINavigation { class UINavigationArea; }
namespace SuperScrollView { class LoopStaggeredGridView; }
namespace SuperScrollView { class LoopStaggeredGridViewItem; }
namespace SuperScrollView { class StaggeredGridItemPrefabConfData; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class GameObject; }

#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_APJPHIIMCHB_OFFSET UNITYSDK_OFFSET(0xF54BB20)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_CLEAR_OFFSET UNITYSDK_OFFSET(0xF54A240)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF54BBD0)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_DIGKOCGAGKM_OFFSET UNITYSDK_OFFSET(0xF54B580)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_DMPFNJLDMAN_OFFSET UNITYSDK_OFFSET(0xF549D30)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_EDIKGBLCLFF_OFFSET UNITYSDK_OFFSET(0xF549E30)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_EKHHHAFPNGO_OFFSET UNITYSDK_OFFSET(0xF549F50)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_FCPEFFDCJMH_OFFSET UNITYSDK_OFFSET(0xF54B130)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_FJJNPCDDCCO_OFFSET UNITYSDK_OFFSET(0xF549900)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_HGBODFLAHLB_OFFSET UNITYSDK_OFFSET(0xF54AF90)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_IOPBDGMOBPA_OFFSET UNITYSDK_OFFSET(0xF54B5D0)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_JMIKFEGOAGM_OFFSET UNITYSDK_OFFSET(0xF549960)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_JNCMPOBFMAJ_OFFSET UNITYSDK_OFFSET(0xF54A730)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_LBMKNBHLFMN_OFFSET UNITYSDK_OFFSET(0xF54B910)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_LJDJJFIKIDK_OFFSET UNITYSDK_OFFSET(0xF549840)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_LPJEJBLEIFO_OFFSET UNITYSDK_OFFSET(0xF549C80)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_NBMGAAKDLMG_OFFSET UNITYSDK_OFFSET(0xF54A7C0)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_NPNHEEPBENK_OFFSET UNITYSDK_OFFSET(0xF54B7F0)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_OHNHAPHOBAH_OFFSET UNITYSDK_OFFSET(0xF54B860)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_OLCNOPLFGIE_OFFSET UNITYSDK_OFFSET(0xF54A4C0)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF54A6E0)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF54A5B0)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF54A470)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xF54A400)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_PNAAMBKBAAH_OFFSET UNITYSDK_OFFSET(0xF54A690)
#define RPG_CLIENT_STAGGEREDFILLGRIDVIEW_SETITEMS_OFFSET UNITYSDK_OFFSET(0xF5495F0)

namespace RPG::Client
{
	inline static constexpr unsigned int StaggeredFillGridView_TypeDefinitionIndex = 75954;

	class StaggeredFillGridView : public ::UnityEngine::MonoBehaviour
	{
	public:
		::SuperScrollView::LoopStaggeredGridView* _Grid; // 0x18
		::RPG::UINavigation::UINavigationArea* _NavigationArea; // 0x20
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::IDisposable*>* KKGKAAFGMOI; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* GCIKKMGIPIO; // 0x30
		::System::Func_3<::UnityEngine::GameObject*, ::System::Object*, ::System::IDisposable*>* INICAKLMIJK; // 0x38
		::UnityEngine::Coroutine* NIGIBKAANPA; // 0x40
		::System::Int32 BAMBAHCPNAN; // 0x48
		::System::Int32 MMNLEHGOMFJ; // 0x4C
		::System::Single EGHKCAGGNNO; // 0x50
		// static const ::System::Object OCLEFILPKFL; // 0x0
		// static const ::System::Object NIBLEOFKJFA; // 0x0
		// static const ::System::Object GHJMAGCEHDP; // 0x0
		// static const ::System::Object KEEDCPIAGDE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_CTOR_OFFSET))(this);
		}

		::System::Void SetItems(::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* a1, ::System::Func_3<::UnityEngine::GameObject*, ::System::Object*, ::System::IDisposable*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*, ::System::Func_3<::UnityEngine::GameObject*, ::System::Object*, ::System::IDisposable*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_SETITEMS_OFFSET))(this, a1, a2);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_CLEAR_OFFSET))(this);
		}

		::System::Void PlayFadeIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_PLAYFADEIN_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_ONDISABLE_OFFSET))(this);
		}

		::System::Void PNAAMBKBAAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_PNAAMBKBAAH_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_ONDESTROY_OFFSET))(this);
		}

		::System::Void LPJEJBLEIFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_LPJEJBLEIFO_OFFSET))(this);
		}

		::System::Void EDIKGBLCLFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_EDIKGBLCLFF_OFFSET))(this);
		}

		::System::Void OLCNOPLFGIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_OLCNOPLFGIE_OFFSET))(this);
		}

		::System::Void LJDJJFIKIDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_LJDJJFIKIDK_OFFSET))(this);
		}

		::System::Collections::IEnumerator* JNCMPOBFMAJ()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_JNCMPOBFMAJ_OFFSET))(this);
		}

		::System::Void DMPFNJLDMAN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_DMPFNJLDMAN_OFFSET))(this);
		}

		::System::Void EKHHHAFPNGO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_EKHHHAFPNGO_OFFSET))(this, a1);
		}

		::SuperScrollView::LoopStaggeredGridViewItem* FCPEFFDCJMH(::System::Int32 a1)
		{
			return ((::SuperScrollView::LoopStaggeredGridViewItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_FCPEFFDCJMH_OFFSET))(this, a1);
		}

		::System::Void NPNHEEPBENK(::SuperScrollView::LoopStaggeredGridViewItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::SuperScrollView::LoopStaggeredGridViewItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_NPNHEEPBENK_OFFSET))(this, a1);
		}

		::System::Void HGBODFLAHLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_HGBODFLAHLB_OFFSET))(this);
		}

		::System::Void IOPBDGMOBPA(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_IOPBDGMOBPA_OFFSET))(this, a1);
		}

		::System::Void JMIKFEGOAGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_JMIKFEGOAGM_OFFSET))(this);
		}

		::System::Void FJJNPCDDCCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_FJJNPCDDCCO_OFFSET))(this);
		}

		static ::System::Int32 DIGKOCGAGKM(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_DIGKOCGAGKM_OFFSET))(a1, a2);
		}

		static ::System::Boolean NBMGAAKDLMG(::System::Collections::Generic::IList_1<::SuperScrollView::StaggeredGridItemPrefabConfData*>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, ::System::Int32 a5)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::SuperScrollView::StaggeredGridItemPrefabConfData*>*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_NBMGAAKDLMG_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::System::Boolean OHNHAPHOBAH(::UnityEngine::GameObject* a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_OHNHAPHOBAH_OFFSET))(a1, a2);
		}

		static ::System::Void LBMKNBHLFMN(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::Il2CppArray<::System::Single>* a7, ::Il2CppArray<::System::Single>* a8, ::Il2CppArray<::System::Int32>* a9)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_LBMKNBHLFMN_OFFSET))(a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		static ::System::Boolean APJPHIIMCHB(::Il2CppArray<::System::Single>* a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Single>*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_STAGGEREDFILLGRIDVIEW_APJPHIIMCHB_OFFSET))(a1, a2);
		}

	};
}
