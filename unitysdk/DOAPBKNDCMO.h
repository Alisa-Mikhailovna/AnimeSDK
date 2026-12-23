#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APCGKBOPGJL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class DNIAIFGHFLM;
class DPHIFKIPMLI;
class HPJEECIEDAB;
class NCINHOOPPNG;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define DOAPBKNDCMO_ANAHFGMKJMB_OFFSET UNITYSDK_OFFSET(0x13E8C420)
#define DOAPBKNDCMO_BMFMNJLOJPN_OFFSET UNITYSDK_OFFSET(0x13E8C2D0)
#define DOAPBKNDCMO_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8C090)
#define DOAPBKNDCMO_DGBMKOOLGID_OFFSET UNITYSDK_OFFSET(0x13E8C1B0)
#define DOAPBKNDCMO_EKHHHAFPNGO_OFFSET UNITYSDK_OFFSET(0x13E8C4B0)
#define DOAPBKNDCMO_HGAEIMNNEHI_OFFSET UNITYSDK_OFFSET(0x13E8CC60)
#define DOAPBKNDCMO_KILEPBKMIHE_OFFSET UNITYSDK_OFFSET(0x13E8C240)

inline static constexpr unsigned int DOAPBKNDCMO_TypeDefinitionIndex = 65403;

	class DOAPBKNDCMO : public ::System::Object
	{
	public:
		::HPJEECIEDAB* IHFNBHEIIAI; // 0x10
		::DPHIFKIPMLI* PMGONAJKJAE; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* OBEBIGAMJGF; // 0x20
		::DNIAIFGHFLM* GOHMGCHLKLM; // 0x28
		::System::UInt32 FFFFJCOACPK; // 0x30
		::APCGKBOPGJL ODMGLBEOBDP; // 0x34
		::System::Void _ctor(::APCGKBOPGJL a1, ::HPJEECIEDAB* a2, ::DNIAIFGHFLM* a3)
		{
			return ((::System::Void(*)(::PVOID, ::APCGKBOPGJL, ::HPJEECIEDAB*, ::DNIAIFGHFLM*))((::PBYTE)hIl2Cpp + DOAPBKNDCMO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void DGBMKOOLGID(::DPHIFKIPMLI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DPHIFKIPMLI*))((::PBYTE)hIl2Cpp + DOAPBKNDCMO_DGBMKOOLGID_OFFSET))(this, a1);
		}

		::System::UInt32 KILEPBKMIHE(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DOAPBKNDCMO_KILEPBKMIHE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* ANAHFGMKJMB()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAPBKNDCMO_ANAHFGMKJMB_OFFSET))(this);
		}

		::System::Boolean BMFMNJLOJPN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAPBKNDCMO_BMFMNJLOJPN_OFFSET))(this);
		}

		::System::Void EKHHHAFPNGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAPBKNDCMO_EKHHHAFPNGO_OFFSET))(this);
		}

		::System::Void HGAEIMNNEHI(::NCINHOOPPNG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NCINHOOPPNG*))((::PBYTE)hIl2Cpp + DOAPBKNDCMO_HGAEIMNNEHI_OFFSET))(this, a1);
		}

	};
