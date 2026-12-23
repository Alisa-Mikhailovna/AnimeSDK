#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKCDMJONKMB.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class LFFAJPMHLMD;

#define IOKDDCHEGLP_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0xBECC7A0)
#define IOKDDCHEGLP_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0xBECC910)
#define IOKDDCHEGLP_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xBECC810)
#define IOKDDCHEGLP_CTOR_OFFSET UNITYSDK_OFFSET(0xBECC630)
#define IOKDDCHEGLP_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0xBECC650)
#define IOKDDCHEGLP_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0xBECC9E0)
#define IOKDDCHEGLP_HHEOEPKJFCA_OFFSET UNITYSDK_OFFSET(0xBECC8C0)
#define IOKDDCHEGLP_HJIJNEFPEEN_OFFSET UNITYSDK_OFFSET(0xBECC710)
#define IOKDDCHEGLP_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0xBECC860)

inline static constexpr unsigned int IOKDDCHEGLP_TypeDefinitionIndex = 51715;

	class IOKDDCHEGLP
	{
	public:
		::LFFAJPMHLMD* GCGMBDLNABB; // 0x48
		::System::Void _ctor(::AKCDMJONKMB a1)
		{
			return ((::System::Void(*)(::PVOID, ::AKCDMJONKMB))((::PBYTE)hIl2Cpp + IOKDDCHEGLP_CTOR_OFFSET))(this, a1);
		}

		::System::Void DCPLHPFGNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKDDCHEGLP_DCPLHPFGNHB_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask HJIJNEFPEEN()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKDDCHEGLP_HJIJNEFPEEN_OFFSET))(this);
		}

		::System::Void ADNKBFCJMJC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IOKDDCHEGLP_ADNKBFCJMJC_OFFSET))(this, a1);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKDDCHEGLP_BOEEIOMJGKG_OFFSET))(this);
		}

		::System::Void JFHPJFPBPMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKDDCHEGLP_JFHPJFPBPMO_OFFSET))(this);
		}

		::System::Void HHEOEPKJFCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKDDCHEGLP_HHEOEPKJFCA_OFFSET))(this);
		}

		::System::Void BLFHDCNOFGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKDDCHEGLP_BLFHDCNOFGG_OFFSET))(this);
		}

		::System::Void FJMKAOHGMHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOKDDCHEGLP_FJMKAOHGMHH_OFFSET))(this);
		}

	};
