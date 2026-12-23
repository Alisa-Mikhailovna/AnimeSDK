#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHJGACLHFDJ.h"
class AJHOBFAMAFO;
class GGJFAFONDHN;
class JGBDPKCDENM;
class LJGLNBLDDDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NPPLBENJAEM_BMCNGMBECOK_OFFSET UNITYSDK_OFFSET(0xCDC5170)
#define NPPLBENJAEM_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC58D0)
#define NPPLBENJAEM_DJLFAEMMMDK_OFFSET UNITYSDK_OFFSET(0xCDC51C0)
#define NPPLBENJAEM_EPNKLHCHFIH_OFFSET UNITYSDK_OFFSET(0xCDC5520)
#define NPPLBENJAEM_HGHNADHAMOG_OFFSET UNITYSDK_OFFSET(0xCDC5740)
#define NPPLBENJAEM_IBKMEFCDDHF_OFFSET UNITYSDK_OFFSET(0xCDC5730)
#define NPPLBENJAEM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCDC5690)

inline static constexpr unsigned int NPPLBENJAEM_TypeDefinitionIndex = 51256;

	class NPPLBENJAEM : public ::HHJGACLHFDJ
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* KKHBIELEAOB; // 0x28
		::AJHOBFAMAFO* ABJANJPBHEH; // 0x30
		::LJGLNBLDDDJ* HOAFIIPDPNA; // 0x38
		::System::Boolean AMFHEJMFNJM; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPLBENJAEM_CTOR_OFFSET))(this);
		}

		::System::Void BMCNGMBECOK(::GGJFAFONDHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GGJFAFONDHN*))((::PBYTE)hIl2Cpp + NPPLBENJAEM_BMCNGMBECOK_OFFSET))(this, a1);
		}

		::System::Void EPNKLHCHFIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPLBENJAEM_EPNKLHCHFIH_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPLBENJAEM_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* IBKMEFCDDHF()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPLBENJAEM_IBKMEFCDDHF_OFFSET))(this);
		}

		::System::Void DJLFAEMMMDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPLBENJAEM_DJLFAEMMMDK_OFFSET))(this);
		}

		::System::Single HGHNADHAMOG(::System::String* a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NPPLBENJAEM_HGHNADHAMOG_OFFSET))(this, a1);
		}

	};
