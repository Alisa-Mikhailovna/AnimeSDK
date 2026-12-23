#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/Client/UISkillIndex.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/IGKFNIEJGLM.h"
class EANKAFJCEEH;
class EHLKMDOAFOB;
class NPFBPIJFLKM;
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class LongPressEvent; }
namespace RPG::Client { class MonoInControlButton; }
namespace RPG::Client { class MonoInControlTip; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class SkillData; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define JCEGDBOILGL_AFOCNOKBNBH_OFFSET UNITYSDK_OFFSET(0xBFA7DD0)
#define JCEGDBOILGL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBFA8490)
#define JCEGDBOILGL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBFA8580)
#define JCEGDBOILGL_BEKLLBPECOF_OFFSET UNITYSDK_OFFSET(0xBFA7D20)
#define JCEGDBOILGL_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xBFA7AE0)
#define JCEGDBOILGL_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA8690)
#define JCEGDBOILGL_DALIOPHDBIP_OFFSET UNITYSDK_OFFSET(0xBFA7E90)
#define JCEGDBOILGL_DBLJDELIPBL_OFFSET UNITYSDK_OFFSET(0xBFA7F80)
#define JCEGDBOILGL_DFPDIGIDFEH_OFFSET UNITYSDK_OFFSET(0xBFA7F30)
#define JCEGDBOILGL_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xBFA6BD0)
#define JCEGDBOILGL_EOCBKDMEFOJ_OFFSET UNITYSDK_OFFSET(0xBFA77D0)
#define JCEGDBOILGL_EOGIPEEFJGE_OFFSET UNITYSDK_OFFSET(0xBFA8020)
#define JCEGDBOILGL_FBKBDPNBOJO_OFFSET UNITYSDK_OFFSET(0xBFA71A0)
#define JCEGDBOILGL_FKCLHMJMFKE_OFFSET UNITYSDK_OFFSET(0xBFA7140)
#define JCEGDBOILGL_GBLPCLMMEGF_OFFSET UNITYSDK_OFFSET(0xBFA7700)
#define JCEGDBOILGL_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xBFA8650)
#define JCEGDBOILGL_GNHIMAJIIPK_OFFSET UNITYSDK_OFFSET(0xBFA8070)
#define JCEGDBOILGL_HDPKOFJAFJN_OFFSET UNITYSDK_OFFSET(0xBFA72E0)
#define JCEGDBOILGL_HIFDNDLKHCK_OFFSET UNITYSDK_OFFSET(0xBFA7780)
#define JCEGDBOILGL_HLJFOJDPGBO_OFFSET UNITYSDK_OFFSET(0xBFA7240)
#define JCEGDBOILGL_IGMFCMMBJKK_OFFSET UNITYSDK_OFFSET(0xBFA8180)
#define JCEGDBOILGL_JJBLFOLHGKK_OFFSET UNITYSDK_OFFSET(0xBFA83D0)
#define JCEGDBOILGL_JMNAJLJBJBA_OFFSET UNITYSDK_OFFSET(0xBFA80C0)
#define JCEGDBOILGL_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xBFA7FD0)
#define JCEGDBOILGL_LCBAGLPOCPE_OFFSET UNITYSDK_OFFSET(0xBFA7050)
#define JCEGDBOILGL_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0xBFA7EE0)
#define JCEGDBOILGL_MJMIMFCGKND_OFFSET UNITYSDK_OFFSET(0xBFA70F0)
#define JCEGDBOILGL_NGHIJFHLNFH_OFFSET UNITYSDK_OFFSET(0xBFA6FF0)
#define JCEGDBOILGL_NIEIOIAAFOC_OFFSET UNITYSDK_OFFSET(0xBFA8320)
#define JCEGDBOILGL_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xBFA7960)
#define JCEGDBOILGL_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0xBFA8390)
#define JCEGDBOILGL_ODHBBFCDGJB_OFFSET UNITYSDK_OFFSET(0xBFA75D0)
#define JCEGDBOILGL_PIHMHCMHJLP_OFFSET UNITYSDK_OFFSET(0xBFA7340)
#define JCEGDBOILGL_PLEEADGGHIK_OFFSET UNITYSDK_OFFSET(0xBFA7BE0)
#define JCEGDBOILGL__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xBFA6AC0)
#define JCEGDBOILGL__ONBIND_OFFSET UNITYSDK_OFFSET(0xBFA6660)
#define JCEGDBOILGL__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xBFA7B80)
#define JCEGDBOILGL__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBFA6B40)
#define JCEGDBOILGL__ONTICK_OFFSET UNITYSDK_OFFSET(0xBFA6EF0)
#define JCEGDBOILGL__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBFA7880)

inline static constexpr unsigned int JCEGDBOILGL_TypeDefinitionIndex = 75102;

	class JCEGDBOILGL : public ::FMPCODLIOLG
	{
	public:
		::RPG::Client::LocalizedText* HAPJFLCGOMC; // 0x68
		::NPFBPIJFLKM* CHIFNDEFKKM; // 0x70
		::UnityEngine::UI::Image* PLFDOGJMACP; // 0x78
		::UnityEngine::RectTransform* AIDIMEHEEMI; // 0x80
		::UnityEngine::Animation* PMOJILOJEPE; // 0x88
		::RPG::Client::MonoInControlButton* OKPAHCBDGKF; // 0x90
		::EHLKMDOAFOB* APPIHABBCGK; // 0x98
		::RPG::Client::LongPressEvent* BDGDKFKOBIM; // 0xA0
		::RPG::Client::UIStateCtrl* GIMAEGBDOBL; // 0xA8
		::EANKAFJCEEH* ABOBEBEOHPA; // 0xB0
		::RPG::Client::MonoInControlTip* OOBBOFLHLDH; // 0xB8
		::System::Boolean IDBHEIBEGBA; // 0xC0
		::System::Boolean ECLELLFMJHD; // 0xC1
		::System::Boolean GEIAHCFAHEF; // 0xC2
		::System::Boolean FMNEEONAMNO; // 0xC3
		::RPG::Client::UISkillIndex FFNBLDFFMCN; // 0xC4
		::UnityEngine::Vector3 KJHOBHCOIEM; // 0xC8
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* BKNKKNOEEMM; // 0x0
		// static const ::System::String* PCCKIHBAPJN; // 0x0
		// static const ::System::String* FNNDJJJIGLP; // 0x0
		// static const ::System::String* BOJJLHLLNKG; // 0x0
		// static const ::System::String* OPMPOFPNDEL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL__ONBIND_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + JCEGDBOILGL__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JCEGDBOILGL__ONTICK_OFFSET))(this, a1);
		}

		::System::Void LCBAGLPOCPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_LCBAGLPOCPE_OFFSET))(this);
		}

		::System::Void FKCLHMJMFKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_FKCLHMJMFKE_OFFSET))(this);
		}

		::System::Void FBKBDPNBOJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_FBKBDPNBOJO_OFFSET))(this);
		}

		::System::Void HLJFOJDPGBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_HLJFOJDPGBO_OFFSET))(this);
		}

		::System::Void ODHBBFCDGJB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_ODHBBFCDGJB_OFFSET))(this);
		}

		::System::Void GBLPCLMMEGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_GBLPCLMMEGF_OFFSET))(this);
		}

		::System::Void MJMIMFCGKND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_MJMIMFCGKND_OFFSET))(this);
		}

		::System::Void PIHMHCMHJLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_PIHMHCMHJLP_OFFSET))(this);
		}

		::System::Boolean HDPKOFJAFJN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_HDPKOFJAFJN_OFFSET))(this);
		}

		::System::Void HIFDNDLKHCK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_HIFDNDLKHCK_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL__ONDISPOSE_OFFSET))(this);
		}

		::System::Void NJBDJBHEBAN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCEGDBOILGL_NJBDJBHEBAN_OFFSET))(this, a1);
		}

		::System::Void BLILDBCEGFH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCEGDBOILGL_BLILDBCEGFH_OFFSET))(this, a1);
		}

		::System::Void AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*))((::PBYTE)hIl2Cpp + JCEGDBOILGL_AFOCNOKBNBH_OFFSET))(this, a1, a2);
		}

		::System::Void DALIOPHDBIP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCEGDBOILGL_DALIOPHDBIP_OFFSET))(this, a1);
		}

		::System::Void LJKADDJPNNP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCEGDBOILGL_LJKADDJPNNP_OFFSET))(this, a1);
		}

		::System::Void DFPDIGIDFEH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JCEGDBOILGL_DFPDIGIDFEH_OFFSET))(this, a1);
		}

		::System::Void DBLJDELIPBL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCEGDBOILGL_DBLJDELIPBL_OFFSET))(this, a1);
		}

		::System::Void KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + JCEGDBOILGL_KKHOMFOPFJA_OFFSET))(this, a1);
		}

		::System::Boolean EOGIPEEFJGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_EOGIPEEFJGE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GNHIMAJIIPK()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_GNHIMAJIIPK_OFFSET))(this);
		}

		::System::Void NGHIJFHLNFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_NGHIJFHLNFH_OFFSET))(this);
		}

		::System::Void PLEEADGGHIK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCEGDBOILGL_PLEEADGGHIK_OFFSET))(this, a1);
		}

		::System::Void EOCBKDMEFOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_EOCBKDMEFOJ_OFFSET))(this);
		}

		::System::Void JMNAJLJBJBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_JMNAJLJBJBA_OFFSET))(this);
		}

		::System::Void NIEIOIAAFOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_NIEIOIAAFOC_OFFSET))(this);
		}

		::System::Void BEKLLBPECOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_BEKLLBPECOF_OFFSET))(this);
		}

		::System::Void IGMFCMMBJKK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_IGMFCMMBJKK_OFFSET))(this);
		}

		::System::Boolean ODGLEFLLDPI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_ODGLEFLLDPI_OFFSET))(this);
		}

		::System::Void JJBLFOLHGKK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JCEGDBOILGL_JJBLFOLHGKK_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEGDBOILGL_GET_HASTICK_OFFSET))(this);
		}

	};
