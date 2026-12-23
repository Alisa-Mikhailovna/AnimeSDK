#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
class BKIOIPNACGF;
class IGACELAIJCM;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define JMGJOIMJEBF_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC17FE60)
#define JMGJOIMJEBF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC17FC80)
#define JMGJOIMJEBF_CTOR_OFFSET UNITYSDK_OFFSET(0xC17FC30)
#define JMGJOIMJEBF_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC17FDC0)
#define JMGJOIMJEBF_FGJFCJPJEEA_OFFSET UNITYSDK_OFFSET(0xC17FEF0)
#define JMGJOIMJEBF_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC17FF80)
#define JMGJOIMJEBF_OOBADKHILIH_OFFSET UNITYSDK_OFFSET(0xC180240)
#define JMGJOIMJEBF_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC1800E0)

inline static constexpr unsigned int JMGJOIMJEBF_TypeDefinitionIndex = 70331;

	class JMGJOIMJEBF : public ::System::Object
	{
	public:
		::IGACELAIJCM* BPKKKMOCFIP; // 0x10
		::System::Void _ctor(::IGACELAIJCM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGACELAIJCM*))((::PBYTE)hIl2Cpp + JMGJOIMJEBF_CTOR_OFFSET))(this, a1);
		}

		::System::Double ACMKLFOMPFC(::System::String* a1)
		{
			return ((::System::Double(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JMGJOIMJEBF_ACMKLFOMPFC_OFFSET))(this, a1);
		}

		::System::Void DADCFBHGLOH(::System::String* a1, ::System::Double a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Double))((::PBYTE)hIl2Cpp + JMGJOIMJEBF_DADCFBHGLOH_OFFSET))(this, a1, a2);
		}

		::System::Void AALCFBOGFKP(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JMGJOIMJEBF_AALCFBOGFKP_OFFSET))(this, a1);
		}

		::System::Void FGJFCJPJEEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGJOIMJEBF_FGJFCJPJEEA_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Double>>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Double>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGJOIMJEBF_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGJOIMJEBF_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::BKIOIPNACGF* OOBADKHILIH()
		{
			return ((::BKIOIPNACGF*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGJOIMJEBF_OOBADKHILIH_OFFSET))(this);
		}

	};
