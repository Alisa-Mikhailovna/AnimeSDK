#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/NAJJJACIAHJ.h"
#include "unitysdk/KOFLCFLLLJL.h"
#include "unitysdk/LMINKLCAGBL.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class EOKBDDNBFDN;
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define AMABLEIDDAP_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0x1708B730)
#define AMABLEIDDAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1708B6F0)
#define AMABLEIDDAP_JDHBJCNLGGG_OFFSET UNITYSDK_OFFSET(0x1708B980)

inline static constexpr unsigned int AMABLEIDDAP_TypeDefinitionIndex = 82696;

	class AMABLEIDDAP : public ::NAJJJACIAHJ
	{
	public:
		::EOKBDDNBFDN* MBLGADCPAHI; // 0x10
		::HKFPKFFNFLK LPCDHEMDNEL; // 0x18
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* HBDJCFFDGDD; // 0x70
		::System::Boolean HKOPHLNFBIO; // 0x78
		::System::Void _ctor(::EOKBDDNBFDN* a1, ::HKFPKFFNFLK a2, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a3)
		{
			return ((::System::Void(*)(::PVOID, ::EOKBDDNBFDN*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*))((::PBYTE)hIl2Cpp + AMABLEIDDAP_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL a1)
		{
			return ((::LMINKLCAGBL(*)(::PVOID, ::KOFLCFLLLJL))((::PBYTE)hIl2Cpp + AMABLEIDDAP_ACGBIOICLEO_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint JDHBJCNLGGG()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + AMABLEIDDAP_JDHBJCNLGGG_OFFSET))(this);
		}

	};
