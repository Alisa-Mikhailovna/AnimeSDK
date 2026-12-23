#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GGNHIAAKHHD;
class KPLKBOJIIGP;
class PAENJEBJDHP;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBCONEPNPAN_CTOR_OFFSET UNITYSDK_OFFSET(0xD7C01C0)
#define CBCONEPNPAN_EKEPKDOCKNA_OFFSET UNITYSDK_OFFSET(0xD7C0770)
#define CBCONEPNPAN_GOLHJMHJGAG_OFFSET UNITYSDK_OFFSET(0xD7C0630)
#define CBCONEPNPAN_HHNHDKOLOGD_OFFSET UNITYSDK_OFFSET(0xD7A5E00)
#define CBCONEPNPAN_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0xD7A5C00)
#define CBCONEPNPAN_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xD7A3410)
#define CBCONEPNPAN_JEKDFLAMJON_OFFSET UNITYSDK_OFFSET(0xD7C0700)
#define CBCONEPNPAN_NBNNALBFJLC_OFFSET UNITYSDK_OFFSET(0xD7C07B0)
#define CBCONEPNPAN_OIGDABFJCHJ_OFFSET UNITYSDK_OFFSET(0xD7A61F0)
#define CBCONEPNPAN_PICBLLKNIKA_OFFSET UNITYSDK_OFFSET(0xD7A5FF0)

inline static constexpr unsigned int CBCONEPNPAN_TypeDefinitionIndex = 87699;

	class CBCONEPNPAN : public ::System::Object
	{
	public:
		::PAENJEBJDHP* CEFLLELKFOP; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::GGNHIAAKHHD*>* NNPPPGLDHJF; // 0x18
		::System::Collections::Generic::List_1<::KPLKBOJIIGP*>* CJBOCEDEHOB; // 0x20
		::R3::ReactiveProperty_1<::KPLKBOJIIGP*>* GFCDILEIALA; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::KPLKBOJIIGP*>* HMJAIKMIFEH; // 0x30
		::System::Void _ctor(::PAENJEBJDHP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PAENJEBJDHP*))((::PBYTE)hIl2Cpp + CBCONEPNPAN_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean IAONPECOKLB(::System::UInt32 a1, ::KPLKBOJIIGP* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::KPLKBOJIIGP*))((::PBYTE)hIl2Cpp + CBCONEPNPAN_IAONPECOKLB_OFFSET))(this, a1, a2);
		}

		::System::Boolean GOLHJMHJGAG(::System::UInt32 a1, ::GGNHIAAKHHD* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::GGNHIAAKHHD*))((::PBYTE)hIl2Cpp + CBCONEPNPAN_GOLHJMHJGAG_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::KPLKBOJIIGP*>* JEKDFLAMJON()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::KPLKBOJIIGP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBCONEPNPAN_JEKDFLAMJON_OFFSET))(this);
		}

		::R3::Observable_1<::KPLKBOJIIGP*>* EKEPKDOCKNA()
		{
			return ((::R3::Observable_1<::KPLKBOJIIGP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBCONEPNPAN_EKEPKDOCKNA_OFFSET))(this);
		}

		::System::Void OIGDABFJCHJ(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CBCONEPNPAN_OIGDABFJCHJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HHNHDKOLOGD(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBCONEPNPAN_HHNHDKOLOGD_OFFSET))(this, a1);
		}

		::System::Void PICBLLKNIKA(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + CBCONEPNPAN_PICBLLKNIKA_OFFSET))(this, a1, a2);
		}

		::System::Void ICKFDCLGKBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBCONEPNPAN_ICKFDCLGKBM_OFFSET))(this);
		}

		::System::Void NBNNALBFJLC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBCONEPNPAN_NBNNALBFJLC_OFFSET))(this);
		}

	};
