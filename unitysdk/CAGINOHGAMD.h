#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLAADCBPCHM.h"
class FGCPOAGKGCE;
namespace RPG::Client { class SPProgress; }
namespace RPG::GameCore { class AbilityUltraInnerProgressChange; }
namespace RPG::GameCore { class TurnBasedModifierInstance; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class SmoothMask; }

#define CAGINOHGAMD_AFMHNCLHNDP_OFFSET UNITYSDK_OFFSET(0xD52A9E0)
#define CAGINOHGAMD_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD52B540)
#define CAGINOHGAMD_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD52B740)
#define CAGINOHGAMD_BFDGGBJLEBA_OFFSET UNITYSDK_OFFSET(0xD52A630)
#define CAGINOHGAMD_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xD529240)
#define CAGINOHGAMD_BONEBLMEHBD_OFFSET UNITYSDK_OFFSET(0xD52A6A0)
#define CAGINOHGAMD_CTOR_OFFSET UNITYSDK_OFFSET(0xD52B940)
#define CAGINOHGAMD_DEDADPOFLOI_OFFSET UNITYSDK_OFFSET(0xD529500)
#define CAGINOHGAMD_DJJPOBNAMNH_OFFSET UNITYSDK_OFFSET(0xD52AE60)
#define CAGINOHGAMD_EBPDLMBPLBL_OFFSET UNITYSDK_OFFSET(0xD52B1D0)
#define CAGINOHGAMD_EIAFGCLFMNL_OFFSET UNITYSDK_OFFSET(0xD52B400)
#define CAGINOHGAMD_FLJMKABENAD_OFFSET UNITYSDK_OFFSET(0xD52AA50)
#define CAGINOHGAMD_GKCNPOGCJIF_OFFSET UNITYSDK_OFFSET(0xD52B260)
#define CAGINOHGAMD_JOOGNNINJKL_OFFSET UNITYSDK_OFFSET(0xD529BD0)
#define CAGINOHGAMD_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD52A5E0)
#define CAGINOHGAMD_KBCNINCDBLP_OFFSET UNITYSDK_OFFSET(0xD52B370)
#define CAGINOHGAMD_KNKEMHHBFJO_OFFSET UNITYSDK_OFFSET(0xD52B450)
#define CAGINOHGAMD_MPPEBPAINNI_OFFSET UNITYSDK_OFFSET(0xD52A950)
#define CAGINOHGAMD_NGNACJONELO_OFFSET UNITYSDK_OFFSET(0xD529670)
#define CAGINOHGAMD_PFELPLOMKCM_OFFSET UNITYSDK_OFFSET(0xD529400)
#define CAGINOHGAMD_PHBLFEFNICJ_OFFSET UNITYSDK_OFFSET(0xD52AAE0)
#define CAGINOHGAMD__ONBIND_OFFSET UNITYSDK_OFFSET(0xD5289D0)
#define CAGINOHGAMD__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD529040)
#define CAGINOHGAMD__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD529140)

inline static constexpr unsigned int CAGINOHGAMD_TypeDefinitionIndex = 75159;

	class CAGINOHGAMD : public ::CLAADCBPCHM
	{
	public:
		::UnityEngine::UI::Image* AJKPFICIIIP; // 0xC8
		::FGCPOAGKGCE* LCAFDOLIHIH; // 0xD0
		::UnityEngine::Transform* CEGHCGEHNGI; // 0xD8
		::RPG::Client::SPProgress* NAAODEIIMCI; // 0xE0
		::UnityEngine::UI::Image* PMJFBCCOBJF; // 0xE8
		::UnityEngine::Animation* LIFEJLAJJKO; // 0xF0
		::UnityEngine::UI::SmoothMask* DOEGJDFFCNI; // 0xF8
		::UnityEngine::UI::Image* MAOLDDGOHKO; // 0x100
		::UnityEngine::UI::Image* HFJBNHOHJHM; // 0x108
		::UnityEngine::Transform* MEBAOIBNLHL; // 0x110
		::UnityEngine::ParticleSystem* DHENGDCFOHA; // 0x118
		::UnityEngine::UI::Image* IFPFGDMAJCF; // 0x120
		::UnityEngine::UI::Image* IHDDCCAIDIB; // 0x128
		::System::Boolean KHCEJBHMIDF; // 0x130
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* NBJIGEOCMJC; // 0x0
		// static const ::System::String* LMHJHHEELLO; // 0x0
		// static const ::System::String* NNMNBGDBJAN; // 0x0
		// static const ::System::String* JPPPJGGAMJP; // 0x0
		// static const ::System::Object FKJAGNNBGAN; // 0x0
		// static const ::System::String* FBNOEMDNIBN; // 0x0
		// static const ::System::String* IBAOBHODAKN; // 0x0
		// static const ::System::String* LLLKIDGGMKJ; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD__ONBIND_OFFSET))(this);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD__ONDISPOSE_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD__SETUPVIEW_OFFSET))(this);
		}

		::System::Void DEDADPOFLOI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAGINOHGAMD_DEDADPOFLOI_OFFSET))(this, a1);
		}

		::System::Void NGNACJONELO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_NGNACJONELO_OFFSET))(this);
		}

		::System::Void JOOGNNINJKL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_JOOGNNINJKL_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void BFDGGBJLEBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_BFDGGBJLEBA_OFFSET))(this);
		}

		::System::Void BONEBLMEHBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_BONEBLMEHBD_OFFSET))(this);
		}

		::System::Void MPPEBPAINNI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAGINOHGAMD_MPPEBPAINNI_OFFSET))(this, a1);
		}

		::System::Void AFMHNCLHNDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_AFMHNCLHNDP_OFFSET))(this);
		}

		::System::Void FLJMKABENAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_FLJMKABENAD_OFFSET))(this);
		}

		::System::Void PHBLFEFNICJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_PHBLFEFNICJ_OFFSET))(this);
		}

		::System::Void DJJPOBNAMNH(::RPG::GameCore::AbilityUltraInnerProgressChange* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AbilityUltraInnerProgressChange*))((::PBYTE)hIl2Cpp + CAGINOHGAMD_DJJPOBNAMNH_OFFSET))(this, a1);
		}

		::System::Void EBPDLMBPLBL(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + CAGINOHGAMD_EBPDLMBPLBL_OFFSET))(this, a1);
		}

		::System::Void KBCNINCDBLP(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + CAGINOHGAMD_KBCNINCDBLP_OFFSET))(this, a1);
		}

		::UnityEngine::Transform* EIAFGCLFMNL()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_EIAFGCLFMNL_OFFSET))(this);
		}

		::System::Void PFELPLOMKCM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAGINOHGAMD_PFELPLOMKCM_OFFSET))(this, a1);
		}

		::System::Boolean GKCNPOGCJIF(::RPG::GameCore::TurnBasedModifierInstance* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::TurnBasedModifierInstance*))((::PBYTE)hIl2Cpp + CAGINOHGAMD_GKCNPOGCJIF_OFFSET))(this, a1);
		}

		::System::Void BIOBBNGDGDF(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CAGINOHGAMD_BIOBBNGDGDF_OFFSET))(this, a1, a2);
		}

		::System::Void KNKEMHHBFJO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CAGINOHGAMD_KNKEMHHBFJO_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGINOHGAMD_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
