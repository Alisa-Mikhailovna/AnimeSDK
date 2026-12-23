#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBMOHEFENME_DFJEKJNLAGA.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class AOCHEBFKDIE;
class DGKOJPFODLC;
class FBMOHEFENME;
namespace RPG::GameCore { class BattleInstance; }

#define CJFBIIGGPHK_CTOR_OFFSET UNITYSDK_OFFSET(0xE576070)
#define CJFBIIGGPHK_IEFPFENDHMF_OFFSET UNITYSDK_OFFSET(0xE575FB0)
#define CJFBIIGGPHK_ILAPPOHFAMP_OFFSET UNITYSDK_OFFSET(0xE575D50)
#define CJFBIIGGPHK_LEFNCDCLHCK_OFFSET UNITYSDK_OFFSET(0xE575F00)
#define CJFBIIGGPHK_NDGGKOOELEE_OFFSET UNITYSDK_OFFSET(0xE575E80)
#define CJFBIIGGPHK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xE575C90)
#define CJFBIIGGPHK__ONBIND_OFFSET UNITYSDK_OFFSET(0xE575BE0)
#define CJFBIIGGPHK__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xE575B60)

inline static constexpr unsigned int CJFBIIGGPHK_TypeDefinitionIndex = 75511;

	class CJFBIIGGPHK : public ::FMPCODLIOLG
	{
	public:
		::FBMOHEFENME_DFJEKJNLAGA LCPELAJLCAF; // 0x68
		::AOCHEBFKDIE* CFACCLOBGIM; // 0x78
		::FBMOHEFENME* LMLNMBIKDAE; // 0x80
		::DGKOJPFODLC* GEEHIBLJIDK; // 0x88
		::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFBIIGGPHK_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + CJFBIIGGPHK__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFBIIGGPHK__ONBIND_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CJFBIIGGPHK_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void NDGGKOOELEE(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CJFBIIGGPHK_NDGGKOOELEE_OFFSET))(this, a1);
		}

		::System::Void ILAPPOHFAMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFBIIGGPHK_ILAPPOHFAMP_OFFSET))(this);
		}

		::System::Boolean IEFPFENDHMF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFBIIGGPHK_IEFPFENDHMF_OFFSET))(this);
		}

		::System::Void LEFNCDCLHCK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFBIIGGPHK_LEFNCDCLHCK_OFFSET))(this);
		}

	};
