#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class AFOPMEOBPCM;
class AODPLOPNOMJ;
class CJFBIIGGPHK;
class ILJDILDNADJ;
class NOIKIEBDOEB;
namespace RPG::GameCore { class BattleInstance; }
namespace RPG::GameCore { class LevelGameModeStateChanged; }
namespace System { class Object; }
namespace UnityEngine { class Animation; }

#define DEJKENAIEIL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFDFD4C0)
#define DEJKENAIEIL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xFDFD720)
#define DEJKENAIEIL_CMAEOAOOMGP_OFFSET UNITYSDK_OFFSET(0xFDFD410)
#define DEJKENAIEIL_CTOR_OFFSET UNITYSDK_OFFSET(0xFDFD980)
#define DEJKENAIEIL_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0xFDFD250)
#define DEJKENAIEIL_ELOHDJJHHHM_OFFSET UNITYSDK_OFFSET(0xFDFCEC0)
#define DEJKENAIEIL_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xFDFD940)
#define DEJKENAIEIL_GMIHEOFCIOK_OFFSET UNITYSDK_OFFSET(0xFDFD2C0)
#define DEJKENAIEIL_HJCLBHDEPKG_OFFSET UNITYSDK_OFFSET(0xFDFCDC0)
#define DEJKENAIEIL_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0xFDFD140)
#define DEJKENAIEIL_LJDOJCKMMDD_OFFSET UNITYSDK_OFFSET(0xFDFD310)
#define DEJKENAIEIL_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xFDFCFE0)
#define DEJKENAIEIL_PBCMKIDFFMN_OFFSET UNITYSDK_OFFSET(0xFDFD0E0)
#define DEJKENAIEIL__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xFBA2040)
#define DEJKENAIEIL__ONBIND_OFFSET UNITYSDK_OFFSET(0xFBA1D60)
#define DEJKENAIEIL__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xFBA2160)
#define DEJKENAIEIL__ONTICK_OFFSET UNITYSDK_OFFSET(0xFDFCE50)

inline static constexpr unsigned int DEJKENAIEIL_TypeDefinitionIndex = 75499;

	class DEJKENAIEIL : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
		::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x70
		::AFOPMEOBPCM* EMEAEHDCJAF; // 0x78
		::NOIKIEBDOEB* HGNPAFEFBPE; // 0x80
		::CJFBIIGGPHK* BJKGPIOEDOE; // 0x88
		::AODPLOPNOMJ* OOIBNNJKKLN; // 0x90
		::ILJDILDNADJ* KPJOIOGBIGJ; // 0x98
		::System::Boolean IKOHOJHKIOP; // 0xA0
		::System::Boolean AKBPNMEFGAO; // 0xA1
		// static const ::System::String* LEELOIGGNGG; // 0x0
		// static const ::System::String* JJBPMPKGBOH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJKENAIEIL_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJKENAIEIL__ONBIND_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJKENAIEIL__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + DEJKENAIEIL__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void HJCLBHDEPKG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEJKENAIEIL_HJCLBHDEPKG_OFFSET))(this, a1);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEJKENAIEIL__ONTICK_OFFSET))(this, a1);
		}

		::System::Void NKPPGDENJAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJKENAIEIL_NKPPGDENJAE_OFFSET))(this);
		}

		::System::Void JJBGNJFCHPL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEJKENAIEIL_JJBGNJFCHPL_OFFSET))(this, a1);
		}

		::System::Void DOFNOIEDPFN(::RPG::GameCore::LevelGameModeStateChanged* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelGameModeStateChanged*))((::PBYTE)hIl2Cpp + DEJKENAIEIL_DOFNOIEDPFN_OFFSET))(this, a1);
		}

		::System::Boolean PBCMKIDFFMN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJKENAIEIL_PBCMKIDFFMN_OFFSET))(this);
		}

		::System::Void ELOHDJJHHHM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJKENAIEIL_ELOHDJJHHHM_OFFSET))(this);
		}

		::System::Void GMIHEOFCIOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJKENAIEIL_GMIHEOFCIOK_OFFSET))(this);
		}

		::System::Void LJDOJCKMMDD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DEJKENAIEIL_LJDOJCKMMDD_OFFSET))(this, a1);
		}

		::System::Void CMAEOAOOMGP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DEJKENAIEIL_CMAEOAOOMGP_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJKENAIEIL_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJKENAIEIL_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJKENAIEIL_GET_HASTICK_OFFSET))(this);
		}

	};
