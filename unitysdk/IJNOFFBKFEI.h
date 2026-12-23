#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFNJLACKEDH.h"
class BKHHFIJCHEP;
class JCLBAEHIBLA;

#define IJNOFFBKFEI_CTOR_OFFSET UNITYSDK_OFFSET(0xBE135D0)
#define IJNOFFBKFEI_ELIDLBFFEJM_OFFSET UNITYSDK_OFFSET(0xBE138B0)
#define IJNOFFBKFEI_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xBE13A20)
#define IJNOFFBKFEI_KDLNPBMJFKO_OFFSET UNITYSDK_OFFSET(0xBE13630)
#define IJNOFFBKFEI_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xBE13960)
#define IJNOFFBKFEI_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xBE13910)
#define IJNOFFBKFEI_NPFDEFLGPBL_OFFSET UNITYSDK_OFFSET(0xBE137C0)
#define IJNOFFBKFEI___PLAYCOINPERFORMANCE_B__7_0_OFFSET UNITYSDK_OFFSET(0xBE13A60)

inline static constexpr unsigned int IJNOFFBKFEI_TypeDefinitionIndex = 62775;

	class IJNOFFBKFEI : public ::EFNJLACKEDH
	{
	public:
		::JCLBAEHIBLA* NOKJFPPOHKM; // 0x18
		::System::Single PGMIOKKLHIE; // 0x20
		::System::Boolean INJJGMIGFFD; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single DJKOFGHLIAE; // 0x28
		// static const ::System::Object GKCKKIAMJIB; // 0x0
		::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*))((::PBYTE)hIl2Cpp + IJNOFFBKFEI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean KDLNPBMJFKO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJNOFFBKFEI_KDLNPBMJFKO_OFFSET))(this);
		}

		::System::Void NPFDEFLGPBL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJNOFFBKFEI_NPFDEFLGPBL_OFFSET))(this);
		}

		::System::Void ELIDLBFFEJM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJNOFFBKFEI_ELIDLBFFEJM_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJNOFFBKFEI_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Void LJOLGCNKIEH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IJNOFFBKFEI_LJOLGCNKIEH_OFFSET))(this, a1);
		}

		::System::Boolean HCOFMFKFMDK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJNOFFBKFEI_HCOFMFKFMDK_OFFSET))(this);
		}

		::System::Void __PlayCoinPerformance_b__7_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJNOFFBKFEI___PLAYCOINPERFORMANCE_B__7_0_OFFSET))(this);
		}

	};
