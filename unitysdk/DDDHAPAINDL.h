#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHAINDEBAOL.h"

#define DDDHAPAINDL_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0x20DF89A0)
#define DDDHAPAINDL_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0x20DF8AC0)
#define DDDHAPAINDL_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x20DF8920)
#define DDDHAPAINDL_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF88B0)
#define DDDHAPAINDL_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0x20DF88D0)
#define DDDHAPAINDL_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0x20DF8B00)
#define DDDHAPAINDL_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0x20DF8960)

inline static constexpr unsigned int DDDHAPAINDL_TypeDefinitionIndex = 46055;

	class DDDHAPAINDL
	{
	public:
		::System::Single BPAIDCADMDO; // 0x48
		::System::Void _ctor(::HHAINDEBAOL a1)
		{
			return ((::System::Void(*)(::PVOID, ::HHAINDEBAOL))((::PBYTE)hIl2Cpp + DDDHAPAINDL_CTOR_OFFSET))(this, a1);
		}

		::System::Void DCPLHPFGNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDHAPAINDL_DCPLHPFGNHB_OFFSET))(this);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDHAPAINDL_BOEEIOMJGKG_OFFSET))(this);
		}

		::System::Void JFHPJFPBPMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDHAPAINDL_JFHPJFPBPMO_OFFSET))(this);
		}

		::System::Void ADNKBFCJMJC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DDDHAPAINDL_ADNKBFCJMJC_OFFSET))(this, a1);
		}

		::System::Void BLFHDCNOFGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDHAPAINDL_BLFHDCNOFGG_OFFSET))(this);
		}

		::System::Void FJMKAOHGMHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDHAPAINDL_FJMKAOHGMHH_OFFSET))(this);
		}

	};
