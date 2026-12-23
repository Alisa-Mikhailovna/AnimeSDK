#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DCMMECFNOGI;
class DPAKHNECBIC;
class ELBHNNFELPJ;
class FGJJINCINNA;
class KMLEEEFFDAB;
class OCAAPFEHBBI;
class PJNLFMNBGCI;
namespace R3 { class CompositeDisposable; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FGJJINCINNA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171B4060)
#define FGJJINCINNA_CTOR_OFFSET UNITYSDK_OFFSET(0x171B4B00)
#define FGJJINCINNA_DFDANEOMBGE_OFFSET UNITYSDK_OFFSET(0x171B4B60)
#define FGJJINCINNA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171B4B80)
#define FGJJINCINNA_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x171B4B70)
#define FGJJINCINNA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x171B4040)
#define FGJJINCINNA_NIMIFCDOIEN_OFFSET UNITYSDK_OFFSET(0x171B4B50)
#define FGJJINCINNA_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x171B4050)

inline static constexpr unsigned int FGJJINCINNA_TypeDefinitionIndex = 86632;

	class FGJJINCINNA : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::PJNLFMNBGCI*>* LBFKNBPDMDG; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsFinished_k__BackingField; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::KMLEEEFFDAB*>* EFNPPEHIMOK; // 0x28
		::R3::CompositeDisposable* KHMOCOJEOFD; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::PJNLFMNBGCI*>* a1, ::System::Collections::Generic::IReadOnlyList_1<::KMLEEEFFDAB*>* a2, ::R3::CompositeDisposable* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::PJNLFMNBGCI*>*, ::System::Collections::Generic::IReadOnlyList_1<::KMLEEEFFDAB*>*, ::R3::CompositeDisposable*))((::PBYTE)hIl2Cpp + FGJJINCINNA_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::R3::Observable_1<::System::Boolean>* get_IsFinished()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJINCINNA_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FGJJINCINNA_SET_ISFINISHED_OFFSET))(this, a1);
		}

		static ::FGJJINCINNA* BPLPBPMEODA(::DPAKHNECBIC* a1, ::OCAAPFEHBBI* a2, ::ELBHNNFELPJ* a3, ::R3::Observer_1<::DCMMECFNOGI*>* a4)
		{
			return ((::FGJJINCINNA*(*)(::DPAKHNECBIC*, ::OCAAPFEHBBI*, ::ELBHNNFELPJ*, ::R3::Observer_1<::DCMMECFNOGI*>*))((::PBYTE)hIl2Cpp + FGJJINCINNA_BPLPBPMEODA_OFFSET))(a1, a2, a3, a4);
		}

		::System::Collections::Generic::IReadOnlyList_1<::PJNLFMNBGCI*>* NIMIFCDOIEN()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::PJNLFMNBGCI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJINCINNA_NIMIFCDOIEN_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::KMLEEEFFDAB*>* DFDANEOMBGE()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::KMLEEEFFDAB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJINCINNA_DFDANEOMBGE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJINCINNA_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJJINCINNA_DISPOSE_OFFSET))(this);
		}

	};
