#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/NAJJJACIAHJ.h"
#include "unitysdk/KOFLCFLLLJL.h"
#include "unitysdk/LMINKLCAGBL.h"
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }

#define IGIOGBFAMMP_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xBD708A0)
#define IGIOGBFAMMP_CTOR_OFFSET UNITYSDK_OFFSET(0xBD70860)

inline static constexpr unsigned int IGIOGBFAMMP_TypeDefinitionIndex = 82665;

	class IGIOGBFAMMP : public ::NAJJJACIAHJ
	{
	public:
		::RPG::GameCore::BangbooVsChenlingActionConfig* PEIHJAEIGHK; // 0x10
		::HKFPKFFNFLK LPCDHEMDNEL; // 0x18
		::OMALHIKKDIJ* KOIDLDFAKEP; // 0x70
		::System::Void _ctor(::OMALHIKKDIJ* a1, ::HKFPKFFNFLK a2, ::RPG::GameCore::BangbooVsChenlingActionConfig* a3)
		{
			return ((::System::Void(*)(::PVOID, ::OMALHIKKDIJ*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingActionConfig*))((::PBYTE)hIl2Cpp + IGIOGBFAMMP_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL a1)
		{
			return ((::LMINKLCAGBL(*)(::PVOID, ::KOFLCFLLLJL))((::PBYTE)hIl2Cpp + IGIOGBFAMMP_ACGBIOICLEO_OFFSET))(this, a1);
		}

	};
