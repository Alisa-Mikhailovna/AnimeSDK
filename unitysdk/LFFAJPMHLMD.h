#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/IEOOKKEPHFL.h"
class DEIPGFGBEMG;

#define LFFAJPMHLMD_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0x20E23E80)
#define LFFAJPMHLMD_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0x20E243E0)
#define LFFAJPMHLMD_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x20E23D90)
#define LFFAJPMHLMD_CTOR_OFFSET UNITYSDK_OFFSET(0x20E23CA0)
#define LFFAJPMHLMD_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0x20E23CD0)
#define LFFAJPMHLMD_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0x20E24540)
#define LFFAJPMHLMD_HHEOEPKJFCA_OFFSET UNITYSDK_OFFSET(0x20E240E0)
#define LFFAJPMHLMD_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0x20E23F80)
#define LFFAJPMHLMD_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0x20E24130)
#define LFFAJPMHLMD_PHKDMCBDIGA_OFFSET UNITYSDK_OFFSET(0x20E23DE0)
#define LFFAJPMHLMD___PLAYSEQUENCE_B__3_0_OFFSET UNITYSDK_OFFSET(0x20E246A0)

inline static constexpr unsigned int LFFAJPMHLMD_TypeDefinitionIndex = 46070;

	class LFFAJPMHLMD
	{
	public:
		::DEIPGFGBEMG* CDKAEHMOGHO; // 0x50
		::System::Int32 JMACJKKIHBH; // 0x58
		::System::Void _ctor(::IEOOKKEPHFL a1)
		{
			return ((::System::Void(*)(::PVOID, ::IEOOKKEPHFL))((::PBYTE)hIl2Cpp + LFFAJPMHLMD_CTOR_OFFSET))(this, a1);
		}

		::System::Void DCPLHPFGNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFAJPMHLMD_DCPLHPFGNHB_OFFSET))(this);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFAJPMHLMD_BOEEIOMJGKG_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask PHKDMCBDIGA()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFAJPMHLMD_PHKDMCBDIGA_OFFSET))(this);
		}

		::System::Void ADNKBFCJMJC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LFFAJPMHLMD_ADNKBFCJMJC_OFFSET))(this, a1);
		}

		::System::Void JFHPJFPBPMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFAJPMHLMD_JFHPJFPBPMO_OFFSET))(this);
		}

		::System::Void HHEOEPKJFCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFAJPMHLMD_HHEOEPKJFCA_OFFSET))(this);
		}

		::System::Void MEAPBCFCFEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFAJPMHLMD_MEAPBCFCFEO_OFFSET))(this);
		}

		::System::Void BLFHDCNOFGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFAJPMHLMD_BLFHDCNOFGG_OFFSET))(this);
		}

		::System::Void FJMKAOHGMHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFAJPMHLMD_FJMKAOHGMHH_OFFSET))(this);
		}

		::System::Boolean __PlaySequence_b__3_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFAJPMHLMD___PLAYSEQUENCE_B__3_0_OFFSET))(this);
		}

	};
