#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AELFKKJBNCB.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/LLFLDMCOKAG.h"
class AAGLMGHJDII;
class AEBOHHAHKCI;
class AOPFJGOELGI;
class APFLEBPPFBN;
class CILLDIMPAIN;
class CKECKEGKIMJ;
class CPNMGDFKAGG;
class EOKBDDNBFDN;
class FCOJPEGEIEI;
class LLAJMFHDHNK;
class NKOJJPBNMMG;
namespace RPG::GameCore { class BangbooVsChenlingAuraConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBHNJALDILB_CBIOAHDHICN_OFFSET UNITYSDK_OFFSET(0xC26D620)
#define KBHNJALDILB_CTOR_OFFSET UNITYSDK_OFFSET(0xC26CCC0)
#define KBHNJALDILB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC26D3F0)
#define KBHNJALDILB_GKDCOKDBGLP_OFFSET UNITYSDK_OFFSET(0xC26D7D0)
#define KBHNJALDILB_HLMELNKHLKP_OFFSET UNITYSDK_OFFSET(0xC26CE90)
#define KBHNJALDILB_JKLFLAAJHKJ_OFFSET UNITYSDK_OFFSET(0xC26D5B0)
#define KBHNJALDILB_OMHFJFCDADB_OFFSET UNITYSDK_OFFSET(0xC26D1B0)

inline static constexpr unsigned int KBHNJALDILB_TypeDefinitionIndex = 82524;

	class KBHNJALDILB : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::CPNMGDFKAGG*>* MLCJLNMNFDP; // 0x10
		::AEBOHHAHKCI* LAKAJLPIHLC; // 0x18
		::NKOJJPBNMMG* CEFLLELKFOP; // 0x20
		::System::Void _ctor(::EOKBDDNBFDN* a1, ::LLAJMFHDHNK* a2, ::AAGLMGHJDII* a3, ::AEBOHHAHKCI* a4, ::CILLDIMPAIN* a5, ::APFLEBPPFBN* a6, ::FCOJPEGEIEI* a7, ::CKECKEGKIMJ* a8)
		{
			return ((::System::Void(*)(::PVOID, ::EOKBDDNBFDN*, ::LLAJMFHDHNK*, ::AAGLMGHJDII*, ::AEBOHHAHKCI*, ::CILLDIMPAIN*, ::APFLEBPPFBN*, ::FCOJPEGEIEI*, ::CKECKEGKIMJ*))((::PBYTE)hIl2Cpp + KBHNJALDILB_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void HLMELNKHLKP(::RPG::GameCore::BangbooVsChenlingAuraConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingAuraConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + KBHNJALDILB_HLMELNKHLKP_OFFSET))(this, a1, a2);
		}

		::System::Boolean OMHFJFCDADB(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KBHNJALDILB_OMHFJFCDADB_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHNJALDILB_DISPOSE_OFFSET))(this);
		}

		::System::Void JKLFLAAJHKJ(::LLFLDMCOKAG a1)
		{
			return ((::System::Void(*)(::PVOID, ::LLFLDMCOKAG))((::PBYTE)hIl2Cpp + KBHNJALDILB_JKLFLAAJHKJ_OFFSET))(this, a1);
		}

		::System::Void GKDCOKDBGLP(::AELFKKJBNCB a1)
		{
			return ((::System::Void(*)(::PVOID, ::AELFKKJBNCB))((::PBYTE)hIl2Cpp + KBHNJALDILB_GKDCOKDBGLP_OFFSET))(this, a1);
		}

		::System::Void CBIOAHDHICN(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + KBHNJALDILB_CBIOAHDHICN_OFFSET))(this, a1);
		}

	};
