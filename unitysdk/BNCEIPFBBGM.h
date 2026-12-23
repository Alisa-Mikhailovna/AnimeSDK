#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class CAOEEDDAPIK_EKKMCPGLFAL;
class FLLAGHIOFMD;
class GEDMHFPPBHN;
class MADHNHEMBOJ;
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::Client { class ShowAttackTimeParam; }
namespace System { class Object; }

#define BNCEIPFBBGM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCE36A70)
#define BNCEIPFBBGM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCE36B40)
#define BNCEIPFBBGM_CEIJFOAEKEO_OFFSET UNITYSDK_OFFSET(0xCE365F0)
#define BNCEIPFBBGM_CTOR_OFFSET UNITYSDK_OFFSET(0xCE36BE0)
#define BNCEIPFBBGM_FOBOKELDJCP_OFFSET UNITYSDK_OFFSET(0xCE36880)
#define BNCEIPFBBGM_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xCE36510)
#define BNCEIPFBBGM_KMIEEJEHMIC_OFFSET UNITYSDK_OFFSET(0xCE36900)
#define BNCEIPFBBGM_NDHIDNBEECG_OFFSET UNITYSDK_OFFSET(0xCE369B0)
#define BNCEIPFBBGM_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCE363D0)
#define BNCEIPFBBGM__ONBIND_OFFSET UNITYSDK_OFFSET(0xCE362B0)
#define BNCEIPFBBGM__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCE36360)
#define BNCEIPFBBGM__SETUPVIEW_B__4_0_OFFSET UNITYSDK_OFFSET(0xCE36C10)

inline static constexpr unsigned int BNCEIPFBBGM_TypeDefinitionIndex = 74421;

	class BNCEIPFBBGM : public ::FMPCODLIOLG
	{
	public:
		::GEDMHFPPBHN* KPFKDKLCFKG; // 0x68
		::MADHNHEMBOJ* PKIGHMIMJLF; // 0x70
		::RPG::Client::PrefabLoadMeta* OGJJJANDJMP; // 0x78
		::FLLAGHIOFMD* NDGOOLJNBAG; // 0x80
		::System::Boolean JOABOKENFCJ; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCEIPFBBGM_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCEIPFBBGM__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + BNCEIPFBBGM__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void NKPPGDENJAE(::CAOEEDDAPIK_EKKMCPGLFAL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CAOEEDDAPIK_EKKMCPGLFAL*))((::PBYTE)hIl2Cpp + BNCEIPFBBGM_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCEIPFBBGM_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void CEIJFOAEKEO(::RPG::Client::ShowAttackTimeParam* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ShowAttackTimeParam*))((::PBYTE)hIl2Cpp + BNCEIPFBBGM_CEIJFOAEKEO_OFFSET))(this, a1);
		}

		::System::Void FOBOKELDJCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCEIPFBBGM_FOBOKELDJCP_OFFSET))(this);
		}

		::System::Void KMIEEJEHMIC(::RPG::Client::ShowAttackTimeParam* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ShowAttackTimeParam*))((::PBYTE)hIl2Cpp + BNCEIPFBBGM_KMIEEJEHMIC_OFFSET))(this, a1);
		}

		::System::Void NDHIDNBEECG(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BNCEIPFBBGM_NDHIDNBEECG_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCEIPFBBGM_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCEIPFBBGM_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Void _SetupView_b__4_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCEIPFBBGM__SETUPVIEW_B__4_0_OFFSET))(this);
		}

	};
