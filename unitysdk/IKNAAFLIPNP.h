#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGAGNDEHIOI.h"
class EHGIBDJKDFH;
class EKDCBAAGNJH;
class FJJDEHFCIIL;
class GHNDHIKGIFB;
class GIPFFGFJCBF_GNHHMFGNOPA;
class LEEEHNMHAAP;
namespace RPG::GameCore { class BattleGridFightAvatarData; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }

#define IKNAAFLIPNP_AAKIBAALGPM_OFFSET UNITYSDK_OFFSET(0xBE43C20)
#define IKNAAFLIPNP_AOCANOGJPDC_OFFSET UNITYSDK_OFFSET(0xBE441C0)
#define IKNAAFLIPNP_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBE44640)
#define IKNAAFLIPNP_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBE447C0)
#define IKNAAFLIPNP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE44920)
#define IKNAAFLIPNP_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0xBE43BB0)
#define IKNAAFLIPNP_EGGFKAADJDK_OFFSET UNITYSDK_OFFSET(0xBE43810)
#define IKNAAFLIPNP_FIADDJLKIGB_OFFSET UNITYSDK_OFFSET(0xBE43890)
#define IKNAAFLIPNP_IOEBHFGLHPK_OFFSET UNITYSDK_OFFSET(0xBE43D90)
#define IKNAAFLIPNP_JHEPCILNLMI_OFFSET UNITYSDK_OFFSET(0xBE44460)
#define IKNAAFLIPNP_JKLFLAAJHKJ_OFFSET UNITYSDK_OFFSET(0xBE438F0)
#define IKNAAFLIPNP_KOGPAOGHLIK_OFFSET UNITYSDK_OFFSET(0xBE44550)
#define IKNAAFLIPNP_MPDGHOJHPAO_OFFSET UNITYSDK_OFFSET(0xBE443A0)
#define IKNAAFLIPNP__ONBIND_OFFSET UNITYSDK_OFFSET(0xBE43250)
#define IKNAAFLIPNP__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBE43FB0)

inline static constexpr unsigned int IKNAAFLIPNP_TypeDefinitionIndex = 75534;

	class IKNAAFLIPNP : public ::AGAGNDEHIOI
	{
	public:
		::UnityEngine::UI::Button* NHNPPHCCPGA; // 0x80
		::GHNDHIKGIFB* LMOMJGDIBBE; // 0x88
		::EKDCBAAGNJH* PEBKCFNHNLN; // 0x90
		::FJJDEHFCIIL* GOJLHNMDGKD; // 0x98
		::EHGIBDJKDFH* MAMNINMDENK; // 0xA0
		::UnityEngine::Transform* GEIOBEDPEOC; // 0xA8
		::System::Boolean JHLKDDEIHFG; // 0xB0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNAAFLIPNP__ONBIND_OFFSET))(this);
		}

		::LEEEHNMHAAP* FIADDJLKIGB(::GIPFFGFJCBF_GNHHMFGNOPA* a1)
		{
			return ((::LEEEHNMHAAP*(*)(::PVOID, ::GIPFFGFJCBF_GNHHMFGNOPA*))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_FIADDJLKIGB_OFFSET))(this, a1);
		}

		::System::Void JKLFLAAJHKJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_JKLFLAAJHKJ_OFFSET))(this);
		}

		::System::Void DOFNOIEDPFN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_DOFNOIEDPFN_OFFSET))(this, a1);
		}

		::System::Void AAKIBAALGPM(::RPG::GameCore::BattleGridFightAvatarData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleGridFightAvatarData*))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_AAKIBAALGPM_OFFSET))(this, a1);
		}

		::System::Void IOEBHFGLHPK(::RPG::GameCore::BattleGridFightAvatarData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleGridFightAvatarData*))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_IOEBHFGLHPK_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNAAFLIPNP__SETUPVIEW_OFFSET))(this);
		}

		::System::Void AOCANOGJPDC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_AOCANOGJPDC_OFFSET))(this, a1);
		}

		::RPG::GameCore::BattleGridFightAvatarData* EGGFKAADJDK()
		{
			return ((::RPG::GameCore::BattleGridFightAvatarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_EGGFKAADJDK_OFFSET))(this);
		}

		::System::Void MPDGHOJHPAO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_MPDGHOJHPAO_OFFSET))(this, a1);
		}

		::System::Void JHEPCILNLMI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_JHEPCILNLMI_OFFSET))(this, a1);
		}

		::System::Void KOGPAOGHLIK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_KOGPAOGHLIK_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNAAFLIPNP_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
