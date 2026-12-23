#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/Client/BattleRightInfoSortType.h"
#include "unitysdk/RPG/GameCore/BattleUIPanelType.h"
#include "unitysdk/IGKFNIEJGLM.h"
class AFOPMEOBPCM;
class FMPCODLIOLG;
class NFCLNHJODFK;

#define FBMOHEFENME_BEKPFIIEKJI_OFFSET UNITYSDK_OFFSET(0x170DDE00)
#define FBMOHEFENME_CTOR_OFFSET UNITYSDK_OFFSET(0x170DE160)
#define FBMOHEFENME_INICAKLMIJK_OFFSET UNITYSDK_OFFSET(0x170DDF10)
#define FBMOHEFENME_JIJAHMPGEMI_OFFSET UNITYSDK_OFFSET(0x170DDC70)
#define FBMOHEFENME_MJJGIPFKFNB_OFFSET UNITYSDK_OFFSET(0x170DDD70)
#define FBMOHEFENME_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x170DDE50)
#define FBMOHEFENME_PHMALGIMJKA_OFFSET UNITYSDK_OFFSET(0x170DDEC0)
#define FBMOHEFENME__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x170DDC10)
#define FBMOHEFENME__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x170DDBA0)

inline static constexpr unsigned int FBMOHEFENME_TypeDefinitionIndex = 75503;

	class FBMOHEFENME : public ::FMPCODLIOLG
	{
	public:
		::NFCLNHJODFK* PPIJFBECGNJ; // 0x68
		::AFOPMEOBPCM* EMEAEHDCJAF; // 0x70
		::RPG::GameCore::BattleUIPanelType APGLFBAFEOB; // 0x78
		::System::Boolean MJGJNCEDLBI; // 0x7C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMOHEFENME_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + FBMOHEFENME__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMOHEFENME__ONDISPOSE_OFFSET))(this);
		}

		::System::Void JIJAHMPGEMI(::FMPCODLIOLG* a1, ::RPG::Client::BattleRightInfoSortType a2)
		{
			return ((::System::Void(*)(::PVOID, ::FMPCODLIOLG*, ::RPG::Client::BattleRightInfoSortType))((::PBYTE)hIl2Cpp + FBMOHEFENME_JIJAHMPGEMI_OFFSET))(this, a1, a2);
		}

		::System::Int32 BEKPFIIEKJI()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMOHEFENME_BEKPFIIEKJI_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMOHEFENME_NKPPGDENJAE_OFFSET))(this);
		}

		::System::Void INICAKLMIJK(::FMPCODLIOLG* a1, ::RPG::Client::BattleRightInfoSortType a2)
		{
			return ((::System::Void(*)(::PVOID, ::FMPCODLIOLG*, ::RPG::Client::BattleRightInfoSortType))((::PBYTE)hIl2Cpp + FBMOHEFENME_INICAKLMIJK_OFFSET))(this, a1, a2);
		}

		::System::Void MJJGIPFKFNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMOHEFENME_MJJGIPFKFNB_OFFSET))(this);
		}

		::System::Void PHMALGIMJKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMOHEFENME_PHMALGIMJKA_OFFSET))(this);
		}

	};
