#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HKFPKFFNFLK.h"
class AAGLMGHJDII;
class APFLEBPPFBN;
class CILLDIMPAIN;
class CKECKEGKIMJ;
class CPNMGDFKAGG;
class EOKBDDNBFDN;
class FCOJPEGEIEI;
class JKLMIGANGCM;
class LLAJMFHDHNK;
class NEGEJAKHGNP;
namespace RPG::GameCore { class BangbooVsChenlingAuraConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }

#define NKOJJPBNMMG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCCDF950)
#define NKOJJPBNMMG_CTOR_OFFSET UNITYSDK_OFFSET(0xCCDF6C0)
#define NKOJJPBNMMG_GFPMPHFGGII_OFFSET UNITYSDK_OFFSET(0xCCE0600)
#define NKOJJPBNMMG_NHAHECKEOJL_OFFSET UNITYSDK_OFFSET(0xCCE04C0)

inline static constexpr unsigned int NKOJJPBNMMG_TypeDefinitionIndex = 82523;

	class NKOJJPBNMMG : public ::System::Object
	{
	public:
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x10
		::AAGLMGHJDII* FIELFLPNDAO; // 0x18
		::CILLDIMPAIN* FKINCGODJEP; // 0x20
		::EOKBDDNBFDN* MBLGADCPAHI; // 0x28
		::FCOJPEGEIEI* EIKEHJPPKFK; // 0x30
		::CKECKEGKIMJ* KPBJFIENEKF; // 0x38
		::NEGEJAKHGNP* APKNAALCIMJ; // 0x40
		::APFLEBPPFBN* HINDODOFCLK; // 0x48
		::JKLMIGANGCM* EONCHNBKAAK; // 0x50
		::System::Int32 FCNMGJCNLMO; // 0x58
		::System::Void _ctor(::EOKBDDNBFDN* a1, ::LLAJMFHDHNK* a2, ::AAGLMGHJDII* a3, ::CILLDIMPAIN* a4, ::APFLEBPPFBN* a5, ::FCOJPEGEIEI* a6, ::CKECKEGKIMJ* a7)
		{
			return ((::System::Void(*)(::PVOID, ::EOKBDDNBFDN*, ::LLAJMFHDHNK*, ::AAGLMGHJDII*, ::CILLDIMPAIN*, ::APFLEBPPFBN*, ::FCOJPEGEIEI*, ::CKECKEGKIMJ*))((::PBYTE)hIl2Cpp + NKOJJPBNMMG_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::CPNMGDFKAGG* BPLPBPMEODA(::RPG::GameCore::BangbooVsChenlingAuraConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::CPNMGDFKAGG*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAuraConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + NKOJJPBNMMG_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

		::System::Single NHAHECKEOJL(::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Single(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + NKOJJPBNMMG_NHAHECKEOJL_OFFSET))(this, a1, a2);
		}

		::System::Int32 GFPMPHFGGII()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOJJPBNMMG_GFPMPHFGGII_OFFSET))(this);
		}

	};
