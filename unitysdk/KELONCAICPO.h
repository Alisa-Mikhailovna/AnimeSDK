#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACJNPGBJEFE.h"
#include "unitysdk/System/Object.h"
class BNCHFPFHIJL;
class KELONCAICPO;
class KELONCAICPO_LEGDFIPDEGP;
class KELONCAICPO_ONNCLFGJOOJ;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KELONCAICPO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2F5260)
#define KELONCAICPO_CLIGEIAGEIG_OFFSET UNITYSDK_OFFSET(0xC2F5400)
#define KELONCAICPO_CPJHCALNJJN_OFFSET UNITYSDK_OFFSET(0xC2F5690)
#define KELONCAICPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5370)
#define KELONCAICPO_HPMJGCGIPPE_OFFSET UNITYSDK_OFFSET(0xC2F5790)

inline static constexpr unsigned int KELONCAICPO_TypeDefinitionIndex = 74890;

	class KELONCAICPO : public ::System::Object
	{
	public:
		::KELONCAICPO_LEGDFIPDEGP* EAHGDMAAFDL; // 0x10
		::System::Collections::Generic::Dictionary_2<::ACJNPGBJEFE, ::System::Object*>* JLCDNGKHHPJ; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_CTOR_OFFSET))(this);
		}

		static ::KELONCAICPO* BPLPBPMEODA()
		{
			return ((::KELONCAICPO*(*)())((::PBYTE)hIl2Cpp + KELONCAICPO_BPLPBPMEODA_OFFSET))();
		}

		::KELONCAICPO_ONNCLFGJOOJ* CPJHCALNJJN(::BNCHFPFHIJL* a1)
		{
			return ((::KELONCAICPO_ONNCLFGJOOJ*(*)(::PVOID, ::BNCHFPFHIJL*))((::PBYTE)hIl2Cpp + KELONCAICPO_CPJHCALNJJN_OFFSET))(this, a1);
		}

		::KELONCAICPO_ONNCLFGJOOJ* HPMJGCGIPPE(::ACJNPGBJEFE a1)
		{
			return ((::KELONCAICPO_ONNCLFGJOOJ*(*)(::PVOID, ::ACJNPGBJEFE))((::PBYTE)hIl2Cpp + KELONCAICPO_HPMJGCGIPPE_OFFSET))(this, a1);
		}

		::System::Void CLIGEIAGEIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_CLIGEIAGEIG_OFFSET))(this);
		}

	};
