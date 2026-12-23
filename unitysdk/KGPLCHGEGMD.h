#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KGPLCHGEGMD_DAEMCBOACLA;
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KGPLCHGEGMD_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC37EC10)
#define KGPLCHGEGMD_AENINHJKGLK_OFFSET UNITYSDK_OFFSET(0xC37F370)
#define KGPLCHGEGMD_APIDHHKLGEJ_OFFSET UNITYSDK_OFFSET(0xC37E2E0)
#define KGPLCHGEGMD_BMEGHMENKBB_1_OFFSET UNITYSDK_OFFSET(0xC37EF80)
#define KGPLCHGEGMD_BMEGHMENKBB_OFFSET UNITYSDK_OFFSET(0xC37EC90)
#define KGPLCHGEGMD_CLEAR_OFFSET UNITYSDK_OFFSET(0xC37F3D0)
#define KGPLCHGEGMD_CTOR_1_OFFSET UNITYSDK_OFFSET(0xC37E2A0)
#define KGPLCHGEGMD_CTOR_OFFSET UNITYSDK_OFFSET(0xC37E0B0)
#define KGPLCHGEGMD_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC37E900)
#define KGPLCHGEGMD_EEHHLNDAJOC_OFFSET UNITYSDK_OFFSET(0xC37F080)
#define KGPLCHGEGMD_MGMCDFAEIDI_OFFSET UNITYSDK_OFFSET(0xC37F470)
#define KGPLCHGEGMD_NEPOMMFDADN_OFFSET UNITYSDK_OFFSET(0xC37F280)

inline static constexpr unsigned int KGPLCHGEGMD_TypeDefinitionIndex = 77109;

	class KGPLCHGEGMD : public ::System::Object
	{
	public:
		::KGPLCHGEGMD_DAEMCBOACLA* LLJGIEAHGHF; // 0x10
		::System::Int32 NCAMGFJFJOD; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Collections::Generic::IList_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_CTOR_1_OFFSET))(this, a1);
		}

		::System::Void APIDHHKLGEJ(::System::Collections::Generic::IList_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_APIDHHKLGEJ_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_DADCFBHGLOH_OFFSET))(this, a1, a2);
		}

		::System::Boolean ACMKLFOMPFC(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_ACMKLFOMPFC_OFFSET))(this, a1);
		}

		::System::Void BMEGHMENKBB(::System::Collections::Generic::IList_1<::System::Int32>* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_BMEGHMENKBB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void BMEGHMENKBB_1(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_BMEGHMENKBB_1_OFFSET))(this, a1, a2);
		}

		::System::Void EEHHLNDAJOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_EEHHLNDAJOC_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Int32>* NEPOMMFDADN()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_NEPOMMFDADN_OFFSET))(this);
		}

		::System::Int32 AENINHJKGLK()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_AENINHJKGLK_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_CLEAR_OFFSET))(this);
		}

		::System::Void MGMCDFAEIDI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPLCHGEGMD_MGMCDFAEIDI_OFFSET))(this);
		}

	};
