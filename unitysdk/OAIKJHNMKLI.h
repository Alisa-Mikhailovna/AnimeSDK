#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class ACNFPCPBLPN;
class DPAKHNECBIC;
class OAIKJHNMKLI;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class IDisposable; }

#define OAIKJHNMKLI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCDE9AF0)
#define OAIKJHNMKLI_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE9D90)
#define OAIKJHNMKLI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDE9E30)
#define OAIKJHNMKLI_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0xCDE9E20)
#define OAIKJHNMKLI_FMGCGLGEAPL_OFFSET UNITYSDK_OFFSET(0xCDE9E10)
#define OAIKJHNMKLI_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCDE9AE0)

inline static constexpr unsigned int OAIKJHNMKLI_TypeDefinitionIndex = 86628;

	class OAIKJHNMKLI : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x10
		::System::IDisposable* JLNOBGENNDG; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsFinished_k__BackingField; // 0x20
		::ACNFPCPBLPN* IACHHFMCKMC; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor(::R3::ReactiveProperty_1<::System::Boolean>* a1, ::System::IDisposable* a2, ::ACNFPCPBLPN* a3)
		{
			return ((::System::Void(*)(::PVOID, ::R3::ReactiveProperty_1<::System::Boolean>*, ::System::IDisposable*, ::ACNFPCPBLPN*))((::PBYTE)hIl2Cpp + OAIKJHNMKLI_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::R3::Observable_1<::System::Boolean>* get_IsFinished()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAIKJHNMKLI_GET_ISFINISHED_OFFSET))(this);
		}

		static ::OAIKJHNMKLI* BPLPBPMEODA(::DPAKHNECBIC* a1, ::R3::Observable_1<::System::Boolean>* a2, ::R3::Observer_1<::R3::Unit>* a3)
		{
			return ((::OAIKJHNMKLI*(*)(::DPAKHNECBIC*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + OAIKJHNMKLI_BPLPBPMEODA_OFFSET))(a1, a2, a3);
		}

		::ACNFPCPBLPN* FMGCGLGEAPL()
		{
			return ((::ACNFPCPBLPN*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAIKJHNMKLI_FMGCGLGEAPL_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAIKJHNMKLI_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAIKJHNMKLI_DISPOSE_OFFSET))(this);
		}

	};
