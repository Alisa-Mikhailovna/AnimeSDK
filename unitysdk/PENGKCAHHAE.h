#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BAMIOFOKCEB.h"
#include "unitysdk/OCKCNOOHILK.h"
#include "unitysdk/OOFGNEDEFCF.h"
class ACOLIBAMGLK;
class BABBBKKDBIN;
class KJLGHJCHJFJ;
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }

#define PENGKCAHHAE_ACFPGJJDPOM_OFFSET UNITYSDK_OFFSET(0xD323FF0)
#define PENGKCAHHAE_CFDEHJBEFKN_OFFSET UNITYSDK_OFFSET(0xD324060)
#define PENGKCAHHAE_CFHNPJBFOCD_OFFSET UNITYSDK_OFFSET(0xD324180)
#define PENGKCAHHAE_CTOR_OFFSET UNITYSDK_OFFSET(0xD323E10)
#define PENGKCAHHAE_ECMDHBGGPFJ_OFFSET UNITYSDK_OFFSET(0xD323F80)
#define PENGKCAHHAE_EIBHHOPHJCK_OFFSET UNITYSDK_OFFSET(0xD324100)
#define PENGKCAHHAE_GCCPIHBMFBM_OFFSET UNITYSDK_OFFSET(0xD324870)
#define PENGKCAHHAE_GKIAMBCFCFF_OFFSET UNITYSDK_OFFSET(0xD323F20)
#define PENGKCAHHAE_IKGICBPMHJJ_OFFSET UNITYSDK_OFFSET(0xD323ED0)
#define PENGKCAHHAE_LLHLOLOBEBC_OFFSET UNITYSDK_OFFSET(0xD323E20)
#define PENGKCAHHAE_PDHOOKDBHDF_OFFSET UNITYSDK_OFFSET(0xD324810)

inline static constexpr unsigned int PENGKCAHHAE_TypeDefinitionIndex = 78270;

	class PENGKCAHHAE : public ::System::Object
	{
	public:
		::ACOLIBAMGLK* JLLAEIGKNMC; // 0x10
		::BABBBKKDBIN* LKBKDNAMNEG; // 0x18
		::System::Void _ctor(::BABBBKKDBIN* a1, ::ACOLIBAMGLK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BABBBKKDBIN*, ::ACOLIBAMGLK*))((::PBYTE)hIl2Cpp + PENGKCAHHAE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean LLHLOLOBEBC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PENGKCAHHAE_LLHLOLOBEBC_OFFSET))(this);
		}

		::BAMIOFOKCEB IKGICBPMHJJ()
		{
			return ((::BAMIOFOKCEB(*)(::PVOID))((::PBYTE)hIl2Cpp + PENGKCAHHAE_IKGICBPMHJJ_OFFSET))(this);
		}

		::OCKCNOOHILK GKIAMBCFCFF()
		{
			return ((::OCKCNOOHILK(*)(::PVOID))((::PBYTE)hIl2Cpp + PENGKCAHHAE_GKIAMBCFCFF_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyCollection_1<::OCKCNOOHILK>* ECMDHBGGPFJ()
		{
			return ((::System::Collections::Generic::IReadOnlyCollection_1<::OCKCNOOHILK>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PENGKCAHHAE_ECMDHBGGPFJ_OFFSET))(this);
		}

		::System::Boolean ACFPGJJDPOM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PENGKCAHHAE_ACFPGJJDPOM_OFFSET))(this);
		}

		::OOFGNEDEFCF CFDEHJBEFKN()
		{
			return ((::OOFGNEDEFCF(*)(::PVOID))((::PBYTE)hIl2Cpp + PENGKCAHHAE_CFDEHJBEFKN_OFFSET))(this);
		}

		::System::Boolean EIBHHOPHJCK(::KJLGHJCHJFJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KJLGHJCHJFJ*))((::PBYTE)hIl2Cpp + PENGKCAHHAE_EIBHHOPHJCK_OFFSET))(this, a1);
		}

		::System::Boolean PDHOOKDBHDF(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PENGKCAHHAE_PDHOOKDBHDF_OFFSET))(this, a1);
		}

		::System::Boolean GCCPIHBMFBM(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PENGKCAHHAE_GCCPIHBMFBM_OFFSET))(this, a1);
		}

		static ::System::Collections::Generic::IReadOnlyCollection_1<::OCKCNOOHILK>* CFHNPJBFOCD(::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>* a1)
		{
			return ((::System::Collections::Generic::IReadOnlyCollection_1<::OCKCNOOHILK>*(*)(::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + PENGKCAHHAE_CFHNPJBFOCD_OFFSET))(a1);
		}

	};
