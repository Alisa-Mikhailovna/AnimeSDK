#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/MJNIPBIIFND_SingleModeReason.h"
class AAHPFGHKBOJ;
class EKFMIDBJDIA;
class IHBPHJJBEHE;
namespace RPG::GameCore { class CharacterDataComponent; }
namespace RPG::GameCore { class EventManager; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelUIComponent; }
namespace System { class Object; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define MJNIPBIIFND_ACAOANMOOJI_OFFSET UNITYSDK_OFFSET(0xC9BA3E0)
#define MJNIPBIIFND_AOHEDDEEFCI_OFFSET UNITYSDK_OFFSET(0xC9BB7A0)
#define MJNIPBIIFND_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC9BBB40)
#define MJNIPBIIFND_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC9BBC60)
#define MJNIPBIIFND_BMKEIONMBBI_OFFSET UNITYSDK_OFFSET(0xC9BA020)
#define MJNIPBIIFND_BPFNFDLBINP_OFFSET UNITYSDK_OFFSET(0xC9BAFA0)
#define MJNIPBIIFND_CEAJFPKNLCB_OFFSET UNITYSDK_OFFSET(0xC9BA4C0)
#define MJNIPBIIFND_CTOR_OFFSET UNITYSDK_OFFSET(0xC9BBD50)
#define MJNIPBIIFND_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0xC9BB440)
#define MJNIPBIIFND_DPDOCIHLBOB_OFFSET UNITYSDK_OFFSET(0xC9BAA60)
#define MJNIPBIIFND_EAEMDPPOGIM_OFFSET UNITYSDK_OFFSET(0xC9BAD10)
#define MJNIPBIIFND_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xC9B9AF0)
#define MJNIPBIIFND_EEBEJCNHHOB_OFFSET UNITYSDK_OFFSET(0xC9BA240)
#define MJNIPBIIFND_EPNGNJNABJG_OFFSET UNITYSDK_OFFSET(0xC9BA0C0)
#define MJNIPBIIFND_HONHMGPPDBA_OFFSET UNITYSDK_OFFSET(0xC9BA560)
#define MJNIPBIIFND_HPPCDHKEDEJ_OFFSET UNITYSDK_OFFSET(0xC9BBA80)
#define MJNIPBIIFND_IFHDCHKKMCN_OFFSET UNITYSDK_OFFSET(0xC9BB8A0)
#define MJNIPBIIFND_IGBACOPFHHD_OFFSET UNITYSDK_OFFSET(0xC9BAAD0)
#define MJNIPBIIFND_IILIABMPCNB_OFFSET UNITYSDK_OFFSET(0xC9BB970)
#define MJNIPBIIFND_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xC9B9E50)
#define MJNIPBIIFND_JMNFOCENFLP_OFFSET UNITYSDK_OFFSET(0xC9BB510)
#define MJNIPBIIFND_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC9BA8D0)
#define MJNIPBIIFND_KAPCPJLLOMA_OFFSET UNITYSDK_OFFSET(0xC9BA170)
#define MJNIPBIIFND_KILEEIEBPJO_OFFSET UNITYSDK_OFFSET(0xC9BB850)
#define MJNIPBIIFND_LLFMMFPFAKB_OFFSET UNITYSDK_OFFSET(0xC9B9F90)
#define MJNIPBIIFND_LOPLPEPEIMM_OFFSET UNITYSDK_OFFSET(0xC9BB0C0)
#define MJNIPBIIFND_NEPBAIBHKJK_OFFSET UNITYSDK_OFFSET(0xC9BAF00)
#define MJNIPBIIFND_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xC9B9DE0)
#define MJNIPBIIFND_OEHPIOOIJDN_OFFSET UNITYSDK_OFFSET(0xC9BB9C0)
#define MJNIPBIIFND_ONADINBPINH_OFFSET UNITYSDK_OFFSET(0xC9BB700)
#define MJNIPBIIFND__ONBIND_OFFSET UNITYSDK_OFFSET(0xC9B9720)
#define MJNIPBIIFND__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xC9B9EE0)
#define MJNIPBIIFND__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC9B9D50)

inline static constexpr unsigned int MJNIPBIIFND_TypeDefinitionIndex = 75012;

	class MJNIPBIIFND : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* FPGJODMGOPJ; // 0x68
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
		::UnityEngine::RectTransform* PIHAEKMBAGC; // 0x78
		::RPG::GameCore::CharacterDataComponent* HFKMDPCLJJB; // 0x80
		::UnityEngine::UI::Image* ANIHJHGMMDP; // 0x88
		::UnityEngine::Transform* BCJLFGHECDD; // 0x90
		::UnityEngine::Transform* HHFNDOIOBGN; // 0x98
		::UnityEngine::Transform* FKBECEJDJND; // 0xA0
		::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0xA8
		::RPG::GameCore::EventManager* DOBLIBIFBBK; // 0xB0
		::UnityEngine::Transform* PCPPHKODIOB; // 0xB8
		::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0xC0
		::IHBPHJJBEHE* LEFDOCOCCBH; // 0xC8
		::MJNIPBIIFND_SingleModeReason FKGGKIJIKIM; // 0xD0
		// static const ::System::String* KIDNCNJBLEK; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND__ONBIND_OFFSET))(this);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MJNIPBIIFND_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND__ONDISPOSE_OFFSET))(this);
		}

		::System::Void NJBDJBHEBAN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MJNIPBIIFND_NJBDJBHEBAN_OFFSET))(this, a1);
		}

		::System::Void LLFMMFPFAKB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_LLFMMFPFAKB_OFFSET))(this, a1);
		}

		::System::Void BMKEIONMBBI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_BMKEIONMBBI_OFFSET))(this, a1);
		}

		::System::Void EPNGNJNABJG(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_EPNGNJNABJG_OFFSET))(this, a1);
		}

		::System::Void KAPCPJLLOMA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_KAPCPJLLOMA_OFFSET))(this, a1);
		}

		::System::Void EEBEJCNHHOB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_EEBEJCNHHOB_OFFSET))(this, a1);
		}

		::System::Void ACAOANMOOJI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_ACAOANMOOJI_OFFSET))(this, a1);
		}

		::System::Void HONHMGPPDBA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_HONHMGPPDBA_OFFSET))(this, a1);
		}

		::System::Void CEAJFPKNLCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_CEAJFPKNLCB_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_KANMCJHEFJJ_OFFSET))(this, a1);
		}

		::System::Void LOPLPEPEIMM(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_LOPLPEPEIMM_OFFSET))(this, a1);
		}

		::System::Void DOFNOIEDPFN(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_DOFNOIEDPFN_OFFSET))(this, a1);
		}

		::System::Void JMNFOCENFLP(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_JMNFOCENFLP_OFFSET))(this, a1);
		}

		::System::Void AOHEDDEEFCI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_AOHEDDEEFCI_OFFSET))(this);
		}

		::System::Void ONADINBPINH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_ONADINBPINH_OFFSET))(this);
		}

		::System::Void IGBACOPFHHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_IGBACOPFHHD_OFFSET))(this);
		}

		::System::Void IFHDCHKKMCN(::AAHPFGHKBOJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AAHPFGHKBOJ*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_IFHDCHKKMCN_OFFSET))(this, a1);
		}

		::System::Void EAEMDPPOGIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_EAEMDPPOGIM_OFFSET))(this);
		}

		::System::Void NEPBAIBHKJK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_NEPBAIBHKJK_OFFSET))(this);
		}

		::System::Void BPFNFDLBINP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_BPFNFDLBINP_OFFSET))(this);
		}

		::System::Void DPDOCIHLBOB(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_DPDOCIHLBOB_OFFSET))(this, a1);
		}

		::System::Void IILIABMPCNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_IILIABMPCNB_OFFSET))(this);
		}

		::System::Boolean KILEEIEBPJO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_KILEEIEBPJO_OFFSET))(this);
		}

		::System::Void OEHPIOOIJDN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_OEHPIOOIJDN_OFFSET))(this, a1);
		}

		::System::Void HPPCDHKEDEJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJNIPBIIFND_HPPCDHKEDEJ_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJNIPBIIFND_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
