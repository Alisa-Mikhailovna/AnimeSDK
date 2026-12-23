#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class FFHFKMBCACN;
class KCMGAIFFBPL;
class KLJLODIBPDF;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define MKAMENDMKIM_AHMLHFNPFGJ_OFFSET UNITYSDK_OFFSET(0xC9CBB80)
#define MKAMENDMKIM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC9CBEB0)
#define MKAMENDMKIM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC9CBF80)
#define MKAMENDMKIM_CKAKLDIKNDH_OFFSET UNITYSDK_OFFSET(0xC9CBDF0)
#define MKAMENDMKIM_CNOFDFELGKJ_OFFSET UNITYSDK_OFFSET(0xC9CBCD0)
#define MKAMENDMKIM_CTOR_OFFSET UNITYSDK_OFFSET(0xC9CC020)
#define MKAMENDMKIM_DBINAKJAFNB_OFFSET UNITYSDK_OFFSET(0xC9CBB10)
#define MKAMENDMKIM_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xC9CB730)
#define MKAMENDMKIM_LEHJAPMONNN_OFFSET UNITYSDK_OFFSET(0xC9CBBF0)
#define MKAMENDMKIM_MIIHAJHPKAF_OFFSET UNITYSDK_OFFSET(0xC9CB860)
#define MKAMENDMKIM_NEOFNEBLKKL_OFFSET UNITYSDK_OFFSET(0xC9CBD90)
#define MKAMENDMKIM_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xC9CB9E0)
#define MKAMENDMKIM_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC9CBA80)
#define MKAMENDMKIM__ONBIND_OFFSET UNITYSDK_OFFSET(0xC9CB450)
#define MKAMENDMKIM__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC9CB6B0)
#define MKAMENDMKIM__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC9CB810)

inline static constexpr unsigned int MKAMENDMKIM_TypeDefinitionIndex = 74701;

	class MKAMENDMKIM : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* HFNHNKHJGAC; // 0x68
		::UnityEngine::Transform* BCBPKMLGMEC; // 0x70
		::IGKFNIEJGLM PMECLILMEDH; // 0x78
		::RPG::Client::AnimatorButton* PFBLCICMBBK; // 0x80
		::KLJLODIBPDF* EAGJDPFNCPF; // 0x88
		::FFHFKMBCACN* BEHLFAEJFEH; // 0x90
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x98
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAMENDMKIM_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAMENDMKIM__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + MKAMENDMKIM__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAMENDMKIM_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAMENDMKIM__SETUPVIEW_OFFSET))(this);
		}

		::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + MKAMENDMKIM_ONACQUIRE_OFFSET))(this, a1);
		}

		::System::Void OnReturn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAMENDMKIM_ONRETURN_OFFSET))(this);
		}

		::System::Void MIIHAJHPKAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAMENDMKIM_MIIHAJHPKAF_OFFSET))(this);
		}

		::KCMGAIFFBPL* AHMLHFNPFGJ()
		{
			return ((::KCMGAIFFBPL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAMENDMKIM_AHMLHFNPFGJ_OFFSET))(this);
		}

		::System::Void LEHJAPMONNN(::KCMGAIFFBPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KCMGAIFFBPL*))((::PBYTE)hIl2Cpp + MKAMENDMKIM_LEHJAPMONNN_OFFSET))(this, a1);
		}

		::System::Void NEOFNEBLKKL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKAMENDMKIM_NEOFNEBLKKL_OFFSET))(this, a1);
		}

		::System::Void DBINAKJAFNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAMENDMKIM_DBINAKJAFNB_OFFSET))(this);
		}

		::System::Void CNOFDFELGKJ(::KCMGAIFFBPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KCMGAIFFBPL*))((::PBYTE)hIl2Cpp + MKAMENDMKIM_CNOFDFELGKJ_OFFSET))(this, a1);
		}

		::System::Void CKAKLDIKNDH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKAMENDMKIM_CKAKLDIKNDH_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAMENDMKIM_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAMENDMKIM_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
