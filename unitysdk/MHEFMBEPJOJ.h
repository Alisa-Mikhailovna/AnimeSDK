#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/IGKFNIEJGLM.h"
class FBEONBAOLAA;
class GAEFEBMGIPF;
class IKBAMHGDEJC;
class LNCDCLGLNGE;
namespace RPG::Client { class PrefabLoadMeta; }

#define MHEFMBEPJOJ_BOELMKAJPLD_OFFSET UNITYSDK_OFFSET(0xC96FBF0)
#define MHEFMBEPJOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC9701F0)
#define MHEFMBEPJOJ_DEMDIHFEGLH_OFFSET UNITYSDK_OFFSET(0xC9700F0)
#define MHEFMBEPJOJ_FGMCBIMFDFD_OFFSET UNITYSDK_OFFSET(0xC970190)
#define MHEFMBEPJOJ_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC96FD10)
#define MHEFMBEPJOJ_LCDIFNIKCJA_OFFSET UNITYSDK_OFFSET(0xC96FE20)
#define MHEFMBEPJOJ_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC96FD90)
#define MHEFMBEPJOJ__ONBIND_OFFSET UNITYSDK_OFFSET(0xC96FA40)
#define MHEFMBEPJOJ__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC96FC50)
#define MHEFMBEPJOJ__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC96FCC0)

inline static constexpr unsigned int MHEFMBEPJOJ_TypeDefinitionIndex = 75405;

	class MHEFMBEPJOJ : public ::FMPCODLIOLG
	{
	public:
		::LNCDCLGLNGE* HPOMCNPLMIC; // 0x68
		::GAEFEBMGIPF* KCKANELOJKG; // 0x70
		::RPG::Client::PrefabLoadMeta* JPIPDPMPCFO; // 0x78
		::FBEONBAOLAA* APPIHABBCGK; // 0x80
		::System::Nullable_1<::System::Int32> AGHCMEIFHOP; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFMBEPJOJ_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFMBEPJOJ__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + MHEFMBEPJOJ__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFMBEPJOJ__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFMBEPJOJ_NKPPGDENJAE_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFMBEPJOJ_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void LCDIFNIKCJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFMBEPJOJ_LCDIFNIKCJA_OFFSET))(this);
		}

		::System::Void DEMDIHFEGLH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFMBEPJOJ_DEMDIHFEGLH_OFFSET))(this);
		}

		::IKBAMHGDEJC* BOELMKAJPLD()
		{
			return ((::IKBAMHGDEJC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFMBEPJOJ_BOELMKAJPLD_OFFSET))(this);
		}

		::System::Int32 FGMCBIMFDFD()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFMBEPJOJ_FGMCBIMFDFD_OFFSET))(this);
		}

	};
