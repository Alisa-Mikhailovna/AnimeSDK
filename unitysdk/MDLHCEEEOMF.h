#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/NAJJJACIAHJ.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/KOFLCFLLLJL.h"
#include "unitysdk/LMINKLCAGBL.h"
class AFAJNBEALGP;
namespace RPG::GameCore { class BangbooVsChenlingSpawnerConfig; }

#define MDLHCEEEOMF_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC8E11C0)
#define MDLHCEEEOMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC8E1170)

inline static constexpr unsigned int MDLHCEEEOMF_TypeDefinitionIndex = 82694;

	class MDLHCEEEOMF : public ::NAJJJACIAHJ
	{
	public:
		::AFAJNBEALGP* IAHINAFBKEE; // 0x10
		::RPG::GameCore::BangbooVsChenlingSpawnerConfig* FMJJJJABPIK; // 0x18
		::HKFPKFFNFLK EEFMDEHLLFI; // 0x20
		::System::Int32 AJGMMDIMAJD; // 0x78
		::System::Byte _padding0[0x4];
		::RPG::GameCore::FixPoint CDOLCLMGEBO; // 0x80
		::System::Void _ctor(::AFAJNBEALGP* a1, ::RPG::GameCore::BangbooVsChenlingSpawnerConfig* a2, ::HKFPKFFNFLK a3, ::System::Int32 a4, ::RPG::GameCore::FixPoint a5)
		{
			return ((::System::Void(*)(::PVOID, ::AFAJNBEALGP*, ::RPG::GameCore::BangbooVsChenlingSpawnerConfig*, ::HKFPKFFNFLK, ::System::Int32, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + MDLHCEEEOMF_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL a1)
		{
			return ((::LMINKLCAGBL(*)(::PVOID, ::KOFLCFLLLJL))((::PBYTE)hIl2Cpp + MDLHCEEEOMF_ACGBIOICLEO_OFFSET))(this, a1);
		}

	};
