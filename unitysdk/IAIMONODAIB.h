#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class UIDragSource; }
namespace System { class IDisposable; }
namespace System { template <typename T> class Func_1; }

#define IAIMONODAIB_CTOR_OFFSET UNITYSDK_OFFSET(0x178FC5B0)
#define IAIMONODAIB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178FC740)
#define IAIMONODAIB_HKPPFDKLPHO_OFFSET UNITYSDK_OFFSET(0x178FC690)
#define IAIMONODAIB___CTOR_B__5_0_OFFSET UNITYSDK_OFFSET(0x178FC950)

inline static constexpr unsigned int IAIMONODAIB_TypeDefinitionIndex = 51864;

	class IAIMONODAIB : public ::System::Object
	{
	public:
		::R3::Observer_1<::R3::Unit>* BEBAMACHMML; // 0x10
		::System::IDisposable* OHENIPCLEJN; // 0x18
		::System::Func_1<::System::Boolean>* MBOEDFCNCJF; // 0x20
		::RPG::Client::UIDragSource* BPKKKMOCFIP; // 0x28
		::System::Boolean PAPPFMDLIJK; // 0x30
		::System::Void _ctor(::RPG::Client::UIDragSource* a1, ::R3::Observer_1<::R3::Unit>* a2, ::R3::Observable_1<::System::Boolean>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDragSource*, ::R3::Observer_1<::R3::Unit>*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IAIMONODAIB_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean HKPPFDKLPHO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAIMONODAIB_HKPPFDKLPHO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAIMONODAIB_DISPOSE_OFFSET))(this);
		}

		::System::Void __ctor_b__5_0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IAIMONODAIB___CTOR_B__5_0_OFFSET))(this, a1);
		}

	};
