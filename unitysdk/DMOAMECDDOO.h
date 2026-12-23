#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/OICAOFCPPGD.h"
class AAGLMGHJDII;
class AOPFJGOELGI;
class APFLEBPPFBN;
namespace RPG::GameCore { class BangbooVsChenlingEffectBindingConfig; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DMOAMECDDOO_CTOR_OFFSET UNITYSDK_OFFSET(0x11CCAB50)
#define DMOAMECDDOO_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x11CCB3E0)
#define DMOAMECDDOO_FGHMGELFGKM_OFFSET UNITYSDK_OFFSET(0x11CCB5A0)
#define DMOAMECDDOO_IMJGAEHILOC_OFFSET UNITYSDK_OFFSET(0x11CCB310)
#define DMOAMECDDOO_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x11CCAEC0)
#define DMOAMECDDOO_OBOHLCENGHN_OFFSET UNITYSDK_OFFSET(0x11CCAFE0)

inline static constexpr unsigned int DMOAMECDDOO_TypeDefinitionIndex = 82532;

	class DMOAMECDDOO : public ::OICAOFCPPGD
	{
	public:
		::AAGLMGHJDII* FIELFLPNDAO; // 0x18
		::System::Collections::Generic::HashSet_1<::AOPFJGOELGI*>* PMGLLBCBPCH; // 0x20
		::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* AAPCFGAFMLJ; // 0x28
		::System::String* DKNMCKMOIHC; // 0x30
		::HKFPKFFNFLK EEFMDEHLLFI; // 0x38
		::APFLEBPPFBN* HINDODOFCLK; // 0x90
		::System::Collections::Generic::HashSet_1<::AOPFJGOELGI*>* HGCNLFIMDKL; // 0x98
		::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* LBNBPMIFDHI; // 0xA0
		::System::Boolean MIKBMLMINKJ; // 0xA8
		::System::Void _ctor(::System::String* a1, ::AAGLMGHJDII* a2, ::APFLEBPPFBN* a3, ::HKFPKFFNFLK a4, ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* a5, ::System::String* a6, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a7, ::System::Boolean a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::AAGLMGHJDII*, ::APFLEBPPFBN*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig*, ::System::String*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + DMOAMECDDOO_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOAMECDDOO_MOKNCFJICIC_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOAMECDDOO_DHFBDMHFNIK_OFFSET))(this);
		}

		::System::Void FGHMGELFGKM(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + DMOAMECDDOO_FGHMGELFGKM_OFFSET))(this, a1);
		}

		::System::Void OBOHLCENGHN(::System::Collections::Generic::HashSet_1<::AOPFJGOELGI*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::AOPFJGOELGI*>*))((::PBYTE)hIl2Cpp + DMOAMECDDOO_OBOHLCENGHN_OFFSET))(this, a1);
		}

		::System::Void IMJGAEHILOC(::AOPFJGOELGI* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::System::Boolean))((::PBYTE)hIl2Cpp + DMOAMECDDOO_IMJGAEHILOC_OFFSET))(this, a1, a2);
		}

	};
