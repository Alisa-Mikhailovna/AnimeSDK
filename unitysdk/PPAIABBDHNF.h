#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NPGBMJMFAHH;
class PAACPFIHNHD;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PPAIABBDHNF_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D9800)
#define PPAIABBDHNF_GIOOCNPIHPI_OFFSET UNITYSDK_OFFSET(0xD4D98D0)
#define PPAIABBDHNF_LBFGNICBNLF_OFFSET UNITYSDK_OFFSET(0xD4D9940)
#define PPAIABBDHNF_LCHBPKDBAMN_OFFSET UNITYSDK_OFFSET(0xD4D9810)

inline static constexpr unsigned int PPAIABBDHNF_TypeDefinitionIndex = 69840;

	class PPAIABBDHNF : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* NNNHIDNJAPG; // 0x10
		::NPGBMJMFAHH* EGMNFAENALF; // 0x18
		::PAACPFIHNHD* LBNAGLIGKIO; // 0x20
		::System::Void _ctor(::PAACPFIHNHD* a1, ::NPGBMJMFAHH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::PAACPFIHNHD*, ::NPGBMJMFAHH*))((::PBYTE)hIl2Cpp + PPAIABBDHNF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean LCHBPKDBAMN(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PPAIABBDHNF_LCHBPKDBAMN_OFFSET))(this, a1);
		}

		::System::Boolean GIOOCNPIHPI(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PPAIABBDHNF_GIOOCNPIHPI_OFFSET))(this, a1);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* LBFGNICBNLF()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPAIABBDHNF_LBFGNICBNLF_OFFSET))(this);
		}

	};
