#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class NNAFEEPMIGK;
namespace UnityEngine { class Animation; }

#define CCBCNDEPMFN_CFGBHPPEFKI_OFFSET UNITYSDK_OFFSET(0xD7DF410)
#define CCBCNDEPMFN_CHKHMMGCPCB_OFFSET UNITYSDK_OFFSET(0xD7DF3A0)
#define CCBCNDEPMFN_CMCCHFLAOOE_OFFSET UNITYSDK_OFFSET(0xD7DF190)
#define CCBCNDEPMFN_CTOR_OFFSET UNITYSDK_OFFSET(0xD7DF5F0)
#define CCBCNDEPMFN_ECLKKLALEMJ_OFFSET UNITYSDK_OFFSET(0xD7DF070)
#define CCBCNDEPMFN_FFGLFENEBPF_OFFSET UNITYSDK_OFFSET(0xD7DEF40)
#define CCBCNDEPMFN_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xD7DF5B0)
#define CCBCNDEPMFN_IAALPPGKDGL_OFFSET UNITYSDK_OFFSET(0xD7DF500)
#define CCBCNDEPMFN__ONBIND_OFFSET UNITYSDK_OFFSET(0xD7DEEA0)
#define CCBCNDEPMFN__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD7DF260)
#define CCBCNDEPMFN__ONTICK_OFFSET UNITYSDK_OFFSET(0xD7DF480)
#define CCBCNDEPMFN__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD7DF2C0)

inline static constexpr unsigned int CCBCNDEPMFN_TypeDefinitionIndex = 74952;

	class CCBCNDEPMFN : public ::FMPCODLIOLG
	{
	public:
		::NNAFEEPMIGK* NBHJNGJIIEA; // 0x68
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
		::System::Single CDNCDAMIFEJ; // 0x78
		::System::Single BOOBHMPPKNL; // 0x7C
		::System::Boolean ILDBHNDGCIJ; // 0x80
		::System::Boolean FFIAGGGEAEG; // 0x81
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBCNDEPMFN_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBCNDEPMFN__ONBIND_OFFSET))(this);
		}

		::System::Void FFGLFENEBPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBCNDEPMFN_FFGLFENEBPF_OFFSET))(this);
		}

		::System::Void CMCCHFLAOOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBCNDEPMFN_CMCCHFLAOOE_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + CCBCNDEPMFN__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBCNDEPMFN__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CCBCNDEPMFN__ONTICK_OFFSET))(this, a1);
		}

		::System::Void ECLKKLALEMJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CCBCNDEPMFN_ECLKKLALEMJ_OFFSET))(this, a1);
		}

		::System::Void CHKHMMGCPCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBCNDEPMFN_CHKHMMGCPCB_OFFSET))(this);
		}

		::System::Void IAALPPGKDGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBCNDEPMFN_IAALPPGKDGL_OFFSET))(this);
		}

		::System::Void CFGBHPPEFKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBCNDEPMFN_CFGBHPPEFKI_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBCNDEPMFN_GET_HASTICK_OFFSET))(this);
		}

	};
