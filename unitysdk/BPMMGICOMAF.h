#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class AMKNOKFMPKG;
class BICOIIAPJKC;
class MAKAPNDJOBG;
namespace R3 { template <typename T> class Observer_1; }

#define BPMMGICOMAF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD163680)
#define BPMMGICOMAF_CTOR_OFFSET UNITYSDK_OFFSET(0xD1635D0)

inline static constexpr unsigned int BPMMGICOMAF_TypeDefinitionIndex = 88158;

	class BPMMGICOMAF : public ::System::Object
	{
	public:
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x10
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x18
		::System::Void _ctor(::AMKNOKFMPKG* a1, ::BICOIIAPJKC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AMKNOKFMPKG*, ::BICOIIAPJKC*))((::PBYTE)hIl2Cpp + BPMMGICOMAF_CTOR_OFFSET))(this, a1, a2);
		}

		::MAKAPNDJOBG* BPLPBPMEODA(::System::UInt32 a1, ::R3::Observer_1<::R3::Unit>* a2)
		{
			return ((::MAKAPNDJOBG*(*)(::PVOID, ::System::UInt32, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + BPMMGICOMAF_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
