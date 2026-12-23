#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class AGDFMBLEJOP;
namespace RPG::Client { class LocalizedText; }
namespace RPG::GameCore { class LevelGameModeStateChanged; }
namespace RPG::GameCore { class LevelUIComponent; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine::UI { class Button; }

#define HHGEMBBMLIC_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1778D0A0)
#define HHGEMBBMLIC_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1778D3A0)
#define HHGEMBBMLIC_BLCMCABJHKP_OFFSET UNITYSDK_OFFSET(0x1778C690)
#define HHGEMBBMLIC_CCGFKCEHGGE_OFFSET UNITYSDK_OFFSET(0x1778CF60)
#define HHGEMBBMLIC_CDCFJGJECBJ_OFFSET UNITYSDK_OFFSET(0x1778CFF0)
#define HHGEMBBMLIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1778D670)
#define HHGEMBBMLIC_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0x1778C3D0)
#define HHGEMBBMLIC_GDLNHEJDLCJ_OFFSET UNITYSDK_OFFSET(0x1778C920)
#define HHGEMBBMLIC_IPEAGFMEOKB_OFFSET UNITYSDK_OFFSET(0x1778C5F0)
#define HHGEMBBMLIC_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1778C4A0)
#define HHGEMBBMLIC_LJDOJCKMMDD_OFFSET UNITYSDK_OFFSET(0x1778CE10)
#define HHGEMBBMLIC_MBCHBOFLPCM_OFFSET UNITYSDK_OFFSET(0x1778CB80)
#define HHGEMBBMLIC_MCBDEMMBHDP_OFFSET UNITYSDK_OFFSET(0x1778CD30)
#define HHGEMBBMLIC_MMCCMLOLLNI_OFFSET UNITYSDK_OFFSET(0x1778CED0)
#define HHGEMBBMLIC_ONPAJHDOLPN_OFFSET UNITYSDK_OFFSET(0x1778C6E0)
#define HHGEMBBMLIC_PFGLOEELJOB_OFFSET UNITYSDK_OFFSET(0x1778C530)
#define HHGEMBBMLIC__INITVARONCE_OFFSET UNITYSDK_OFFSET(0x1778C260)
#define HHGEMBBMLIC__ONBIND_OFFSET UNITYSDK_OFFSET(0x1778CA10)

inline static constexpr unsigned int HHGEMBBMLIC_TypeDefinitionIndex = 75494;

	class HHGEMBBMLIC : public ::FMPCODLIOLG
	{
	public:
		::System::String* HGNDNFNDNEP; // 0x68
		::UnityEngine::Animator* APPGGMLEPLN; // 0x70
		::System::String* MCKGIDKBEON; // 0x78
		::System::String* AJLONOKCKLJ; // 0x80
		::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x88
		::AGDFMBLEJOP* PNPEGEHDMLK; // 0x90
		::UnityEngine::UI::Button* AKKOFNAIIJG; // 0x98
		::System::String* EONCLMAGEKP; // 0xA0
		::System::String* JHHNDAOJMEK; // 0xA8
		::RPG::Client::LocalizedText* JIOHPJGLHKL; // 0xB0
		::System::Boolean LDABPDNLHNA; // 0xB8
		::System::Boolean DBOOODDFBFO; // 0xB9
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_CTOR_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGEMBBMLIC__INITVARONCE_OFFSET))(this);
		}

		::System::Void DOFNOIEDPFN(::RPG::GameCore::LevelGameModeStateChanged* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelGameModeStateChanged*))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_DOFNOIEDPFN_OFFSET))(this, a1);
		}

		::System::Void PFGLOEELJOB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_PFGLOEELJOB_OFFSET))(this, a1);
		}

		::System::Void IPEAGFMEOKB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_IPEAGFMEOKB_OFFSET))(this);
		}

		::System::Void BLCMCABJHKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_BLCMCABJHKP_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void ONPAJHDOLPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_ONPAJHDOLPN_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGEMBBMLIC__ONBIND_OFFSET))(this);
		}

		::System::Void GDLNHEJDLCJ(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_GDLNHEJDLCJ_OFFSET))(this, a1);
		}

		::System::Void MBCHBOFLPCM(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_MBCHBOFLPCM_OFFSET))(this, a1);
		}

		::System::Boolean MCBDEMMBHDP(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_MCBDEMMBHDP_OFFSET))(this, a1);
		}

		::System::Void LJDOJCKMMDD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_LJDOJCKMMDD_OFFSET))(this, a1);
		}

		::System::Void MMCCMLOLLNI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_MMCCMLOLLNI_OFFSET))(this, a1);
		}

		::System::Void CCGFKCEHGGE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_CCGFKCEHGGE_OFFSET))(this, a1);
		}

		::System::Void CDCFJGJECBJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_CDCFJGJECBJ_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGEMBBMLIC_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
