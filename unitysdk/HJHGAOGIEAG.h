#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKNJBEDLFAC.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
namespace RPG::Client { class UIManager; }

#define HJHGAOGIEAG_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0x177EE0B0)
#define HJHGAOGIEAG_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0x177EE250)
#define HJHGAOGIEAG_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x177EDF10)
#define HJHGAOGIEAG_CTOR_OFFSET UNITYSDK_OFFSET(0x177EDD30)
#define HJHGAOGIEAG_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0x177EDD60)
#define HJHGAOGIEAG_EGNMELNENAC_OFFSET UNITYSDK_OFFSET(0x177EDE70)
#define HJHGAOGIEAG_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0x177EE3D0)
#define HJHGAOGIEAG_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0x177EDF50)
#define HJHGAOGIEAG_JPDFLPHIAPF_OFFSET UNITYSDK_OFFSET(0x177EE690)
#define HJHGAOGIEAG_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0x177EE560)
#define HJHGAOGIEAG_OOFOGANIBIJ_OFFSET UNITYSDK_OFFSET(0x177EE7E0)

inline static constexpr unsigned int HJHGAOGIEAG_TypeDefinitionIndex = 51706;

	class HJHGAOGIEAG
	{
	public:
		::RPG::Client::UIManager* KGCNPIEDOCA; // 0x58
		::System::Boolean MABAMFMJIIJ; // 0x60
		::System::Byte _padding0[0x3];
		::System::UInt32 LPFLIFFMJEL; // 0x64
		::System::Void _ctor(::BKNJBEDLFAC a1)
		{
			return ((::System::Void(*)(::PVOID, ::BKNJBEDLFAC))((::PBYTE)hIl2Cpp + HJHGAOGIEAG_CTOR_OFFSET))(this, a1);
		}

		::System::Void DCPLHPFGNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGAOGIEAG_DCPLHPFGNHB_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask EGNMELNENAC()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGAOGIEAG_EGNMELNENAC_OFFSET))(this);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGAOGIEAG_BOEEIOMJGKG_OFFSET))(this);
		}

		::System::Void JFHPJFPBPMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGAOGIEAG_JFHPJFPBPMO_OFFSET))(this);
		}

		::System::Void ADNKBFCJMJC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HJHGAOGIEAG_ADNKBFCJMJC_OFFSET))(this, a1);
		}

		::System::Void BLFHDCNOFGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGAOGIEAG_BLFHDCNOFGG_OFFSET))(this);
		}

		::System::Void FJMKAOHGMHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGAOGIEAG_FJMKAOHGMHH_OFFSET))(this);
		}

		::System::Void MEAPBCFCFEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGAOGIEAG_MEAPBCFCFEO_OFFSET))(this);
		}

		::System::Void JPDFLPHIAPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGAOGIEAG_JPDFLPHIAPF_OFFSET))(this);
		}

		::System::Void OOFOGANIBIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHGAOGIEAG_OOFOGANIBIJ_OFFSET))(this);
		}

	};
