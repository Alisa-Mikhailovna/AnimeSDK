#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class BGIOALBOEEE;
class MHCENODONKP;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define DPBKBOAEMKC_NMNAIOOEJPI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x144BC600)
#define DPBKBOAEMKC_NMNAIOOEJPI_CTOR_OFFSET UNITYSDK_OFFSET(0x144BC5F0)

inline static constexpr unsigned int DPBKBOAEMKC_NMNAIOOEJPI_TypeDefinitionIndex = 86530;

	class DPBKBOAEMKC_NMNAIOOEJPI : public ::System::Object
	{
	public:
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
		::System::Void _ctor(::BGIOALBOEEE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_NMNAIOOEJPI_CTOR_OFFSET))(this, a1);
		}

		::MHCENODONKP* BPLPBPMEODA(::System::UInt32 a1, ::R3::Observable_1<::System::Boolean>* a2, ::R3::Observable_1<::System::Boolean>* a3, ::R3::Observer_1<::R3::Unit>* a4)
		{
			return ((::MHCENODONKP*(*)(::PVOID, ::System::UInt32, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + DPBKBOAEMKC_NMNAIOOEJPI_BPLPBPMEODA_OFFSET))(this, a1, a2, a3, a4);
		}

	};
