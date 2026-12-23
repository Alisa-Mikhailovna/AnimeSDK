#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class DOBHGKLLBEA;
class KCEOHCCIPIE;
class PMCKIIMPIIA;
namespace RPG::Client { class BattleSilverWolf999CustomUIData; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }

#define JNPPHBHEECA_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC1B0270)
#define JNPPHBHEECA_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC1B0360)
#define JNPPHBHEECA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1B0430)
#define JNPPHBHEECA_EMJLEJCLNLP_OFFSET UNITYSDK_OFFSET(0xC1B0010)
#define JNPPHBHEECA_HIEIOKHNMPB_OFFSET UNITYSDK_OFFSET(0xC1AFFC0)
#define JNPPHBHEECA_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC1AFF50)
#define JNPPHBHEECA_LKHFOAPIEHF_OFFSET UNITYSDK_OFFSET(0xC1B01B0)
#define JNPPHBHEECA__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC1AFC50)
#define JNPPHBHEECA__ONBIND_OFFSET UNITYSDK_OFFSET(0xC1AF9E0)
#define JNPPHBHEECA__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC1AFDD0)
#define JNPPHBHEECA__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC1AFE30)

inline static constexpr unsigned int JNPPHBHEECA_TypeDefinitionIndex = 75175;

	class JNPPHBHEECA : public ::FMPCODLIOLG
	{
	public:
		::DOBHGKLLBEA* FPGCONDGEHH; // 0x68
		::RPG::Client::BattleSilverWolf999CustomUIData* APPIHABBCGK; // 0x70
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x78
		::PMCKIIMPIIA* MOHBBJBMNFF; // 0x80
		::KCEOHCCIPIE* KKPMEGLFAPM; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPHBHEECA_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPHBHEECA__ONBIND_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPHBHEECA__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + JNPPHBHEECA__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPHBHEECA__SETUPVIEW_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPHBHEECA_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void HIEIOKHNMPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPHBHEECA_HIEIOKHNMPB_OFFSET))(this);
		}

		::System::Void EMJLEJCLNLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPHBHEECA_EMJLEJCLNLP_OFFSET))(this);
		}

		::System::Void LKHFOAPIEHF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JNPPHBHEECA_LKHFOAPIEHF_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPHBHEECA_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPPHBHEECA_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
