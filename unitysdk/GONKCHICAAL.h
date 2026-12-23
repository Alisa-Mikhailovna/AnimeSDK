#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class BattleUITeamBlockData; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define GONKCHICAAL_AFPFPECLGPG_OFFSET UNITYSDK_OFFSET(0x175E2BC0)
#define GONKCHICAAL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x175E3620)
#define GONKCHICAAL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x175E3760)
#define GONKCHICAAL_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x175E33A0)
#define GONKCHICAAL_BNDMNAGPHEP_OFFSET UNITYSDK_OFFSET(0x175E2D20)
#define GONKCHICAAL_COPGACEDIEI_OFFSET UNITYSDK_OFFSET(0x175E3440)
#define GONKCHICAAL_CTOR_OFFSET UNITYSDK_OFFSET(0x175E38C0)
#define GONKCHICAAL_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x175E28C0)
#define GONKCHICAAL_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0x175E3880)
#define GONKCHICAAL_HBPDFPKOFOL_OFFSET UNITYSDK_OFFSET(0x175E2DB0)
#define GONKCHICAAL_HMCHIMDKEJI_OFFSET UNITYSDK_OFFSET(0x175E3590)
#define GONKCHICAAL_JHJODHHJLAK_OFFSET UNITYSDK_OFFSET(0x175E2ED0)
#define GONKCHICAAL_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0x175E2B20)
#define GONKCHICAAL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x175E2A20)
#define GONKCHICAAL_KAPBBLCIMPD_OFFSET UNITYSDK_OFFSET(0x175E3500)
#define GONKCHICAAL_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x175E2E40)
#define GONKCHICAAL_PACBDGILPHI_OFFSET UNITYSDK_OFFSET(0x175E2FC0)
#define GONKCHICAAL__ONBIND_OFFSET UNITYSDK_OFFSET(0x175E2580)
#define GONKCHICAAL__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x175E2830)
#define GONKCHICAAL__ONTICK_OFFSET UNITYSDK_OFFSET(0x175E2C30)
#define GONKCHICAAL__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x175E29D0)

inline static constexpr unsigned int GONKCHICAAL_TypeDefinitionIndex = 74646;

	class GONKCHICAAL : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Text* MGLLOBIABHB; // 0x68
		::RPG::Client::BattleUITeamBlockData* LACMNAKHODL; // 0x70
		::UnityEngine::Animation* KCOAILOHDND; // 0x78
		::UnityEngine::Transform* ABIAIBDMNGJ; // 0x80
		::RPG::Client::AnimatorButton* PFBLCICMBBK; // 0x88
		::UnityEngine::UI::Text* ABJDFPPDAMG; // 0x90
		::System::Int64 HBIHFCLKDBJ; // 0x98
		::System::Boolean FFIAGGGEAEG; // 0xA0
		::System::Boolean IILOLKBHJBJ; // 0xA1
		::System::Boolean MAMHOAGMCHN; // 0xA2
		::System::Boolean EMHAACACFOM; // 0xA3
		::System::Single JFHFAHDEACB; // 0xA4
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* AFANDDHKIJJ; // 0x0
		// static const ::System::Object GLDOGCMJFLP; // 0x0
		// static const ::System::String* CJONLJJPLJM; // 0x0
		// static const ::System::String* JHNBEJJJLCO; // 0x0
		// static const ::System::String* PGMNJNHPMGG; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONKCHICAAL_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONKCHICAAL__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + GONKCHICAAL__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONKCHICAAL_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONKCHICAAL__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GONKCHICAAL_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GONKCHICAAL__ONTICK_OFFSET))(this, a1);
		}

		::System::Void BNDMNAGPHEP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONKCHICAAL_BNDMNAGPHEP_OFFSET))(this);
		}

		::System::Void HBPDFPKOFOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONKCHICAAL_HBPDFPKOFOL_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONKCHICAAL_NKPPGDENJAE_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONKCHICAAL_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void JHJODHHJLAK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GONKCHICAAL_JHJODHHJLAK_OFFSET))(this, a1);
		}

		::System::Void PACBDGILPHI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GONKCHICAAL_PACBDGILPHI_OFFSET))(this, a1);
		}

		::System::Void BIOBBNGDGDF(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GONKCHICAAL_BIOBBNGDGDF_OFFSET))(this, a1, a2);
		}

		::System::Void COPGACEDIEI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GONKCHICAAL_COPGACEDIEI_OFFSET))(this, a1);
		}

		::System::Void AFPFPECLGPG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GONKCHICAAL_AFPFPECLGPG_OFFSET))(this, a1);
		}

		::System::Void KAPBBLCIMPD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GONKCHICAAL_KAPBBLCIMPD_OFFSET))(this, a1);
		}

		::System::Void HMCHIMDKEJI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GONKCHICAAL_HMCHIMDKEJI_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONKCHICAAL_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONKCHICAAL_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GONKCHICAAL_GET_HASTICK_OFFSET))(this);
		}

	};
