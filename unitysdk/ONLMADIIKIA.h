#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLOFHFCGJHA.h"
#include "unitysdk/ONLMADIIKIA_SpreadPosition.h"
class AGDPEHNHDMI;
class ALBPEHOMADH;
class FFAHCMHJDAA;
class HHNBPEEGNCL;
class ICEBONFCKMP;
class NKOOKDOKLMK;
class NNNKIAEMMCA;
class ONMFFIDIOLN;
class PCEHFACKCOM;
namespace RPG::GameCore::Booklet { class PageSpreadConfig; }

#define ONLMADIIKIA_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD05DAA0)
#define ONLMADIIKIA_BEDPOEOIBGN_OFFSET UNITYSDK_OFFSET(0xD05E000)
#define ONLMADIIKIA_BIMNIKBAHCE_OFFSET UNITYSDK_OFFSET(0xD05E240)
#define ONLMADIIKIA_CMJALFAGCOI_OFFSET UNITYSDK_OFFSET(0xD05F380)
#define ONLMADIIKIA_CTOR_OFFSET UNITYSDK_OFFSET(0xD05D870)
#define ONLMADIIKIA_EALKMJDFEEE_OFFSET UNITYSDK_OFFSET(0xD05EA10)
#define ONLMADIIKIA_FKMGAOKEOLE_OFFSET UNITYSDK_OFFSET(0xD05F570)
#define ONLMADIIKIA_GBAKHEBBHNE_OFFSET UNITYSDK_OFFSET(0xD05EBA0)
#define ONLMADIIKIA_GDJPHNPGIHI_OFFSET UNITYSDK_OFFSET(0xD05DF40)
#define ONLMADIIKIA_GDMEGDCLIIF_OFFSET UNITYSDK_OFFSET(0xD05E480)
#define ONLMADIIKIA_KMOMCILKOIL_OFFSET UNITYSDK_OFFSET(0xD05E4F0)
#define ONLMADIIKIA_LFKKICBOEJD_OFFSET UNITYSDK_OFFSET(0xD05ED40)
#define ONLMADIIKIA_LKKLMEGDMNN_OFFSET UNITYSDK_OFFSET(0xD05E7B0)
#define ONLMADIIKIA_MLNKOLLCEEG_OFFSET UNITYSDK_OFFSET(0xD05E910)
#define ONLMADIIKIA_NJADEGIAHJG_OFFSET UNITYSDK_OFFSET(0xD05F050)
#define ONLMADIIKIA_OCDNEJKGLPP_OFFSET UNITYSDK_OFFSET(0xD05E650)
#define ONLMADIIKIA_OCEKIHINBCO_OFFSET UNITYSDK_OFFSET(0xD05E090)
#define ONLMADIIKIA_OJJCMMBJKCL_OFFSET UNITYSDK_OFFSET(0xD05E8B0)
#define ONLMADIIKIA_PEFKGLPHDKI_OFFSET UNITYSDK_OFFSET(0xD05EE60)
#define ONLMADIIKIA_PKFEOMMAIEN_OFFSET UNITYSDK_OFFSET(0xD05DFA0)

inline static constexpr unsigned int ONLMADIIKIA_TypeDefinitionIndex = 75701;

	class ONLMADIIKIA : public ::BLOFHFCGJHA
	{
	public:
		::HHNBPEEGNCL* MKNEKHDDFGI; // 0x20
		::NNNKIAEMMCA* IMIPINHAAHO; // 0x28
		// static const ::System::Object OBBANDFHOIN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLMADIIKIA_CTOR_OFFSET))(this);
		}

		::System::Void Accept(::AGDPEHNHDMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AGDPEHNHDMI*))((::PBYTE)hIl2Cpp + ONLMADIIKIA_ACCEPT_OFFSET))(this, a1);
		}

		::System::Void OCEKIHINBCO(::NKOOKDOKLMK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKOOKDOKLMK*))((::PBYTE)hIl2Cpp + ONLMADIIKIA_OCEKIHINBCO_OFFSET))(this, a1);
		}

		::System::Void LKKLMEGDMNN(::ALBPEHOMADH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ALBPEHOMADH*))((::PBYTE)hIl2Cpp + ONLMADIIKIA_LKKLMEGDMNN_OFFSET))(this, a1);
		}

		::System::Void MLNKOLLCEEG(::PCEHFACKCOM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PCEHFACKCOM*))((::PBYTE)hIl2Cpp + ONLMADIIKIA_MLNKOLLCEEG_OFFSET))(this, a1);
		}

		::System::Void EALKMJDFEEE(::FFAHCMHJDAA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FFAHCMHJDAA*))((::PBYTE)hIl2Cpp + ONLMADIIKIA_EALKMJDFEEE_OFFSET))(this, a1);
		}

		::System::Void GBAKHEBBHNE(::ICEBONFCKMP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ICEBONFCKMP*))((::PBYTE)hIl2Cpp + ONLMADIIKIA_GBAKHEBBHNE_OFFSET))(this, a1);
		}

		::System::Void BIMNIKBAHCE(::ONLMADIIKIA_SpreadPosition a1)
		{
			return ((::System::Void(*)(::PVOID, ::ONLMADIIKIA_SpreadPosition))((::PBYTE)hIl2Cpp + ONLMADIIKIA_BIMNIKBAHCE_OFFSET))(this, a1);
		}

		::System::Void PEFKGLPHDKI(::ONLMADIIKIA_SpreadPosition a1)
		{
			return ((::System::Void(*)(::PVOID, ::ONLMADIIKIA_SpreadPosition))((::PBYTE)hIl2Cpp + ONLMADIIKIA_PEFKGLPHDKI_OFFSET))(this, a1);
		}

		::System::Void GDMEGDCLIIF(::ONLMADIIKIA_SpreadPosition a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::ONLMADIIKIA_SpreadPosition, ::System::Boolean))((::PBYTE)hIl2Cpp + ONLMADIIKIA_GDMEGDCLIIF_OFFSET))(this, a1, a2);
		}

		::System::Void OJJCMMBJKCL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONLMADIIKIA_OJJCMMBJKCL_OFFSET))(this, a1);
		}

		::System::Void NJADEGIAHJG(::ONLMADIIKIA_SpreadPosition a1, ::AGDPEHNHDMI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::ONLMADIIKIA_SpreadPosition, ::AGDPEHNHDMI*))((::PBYTE)hIl2Cpp + ONLMADIIKIA_NJADEGIAHJG_OFFSET))(this, a1, a2);
		}

		::System::Void CMJALFAGCOI(::AGDPEHNHDMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AGDPEHNHDMI*))((::PBYTE)hIl2Cpp + ONLMADIIKIA_CMJALFAGCOI_OFFSET))(this, a1);
		}

		::ONMFFIDIOLN* BEDPOEOIBGN()
		{
			return ((::ONMFFIDIOLN*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLMADIIKIA_BEDPOEOIBGN_OFFSET))(this);
		}

		::ONMFFIDIOLN* GDJPHNPGIHI(::ONLMADIIKIA_SpreadPosition a1)
		{
			return ((::ONMFFIDIOLN*(*)(::PVOID, ::ONLMADIIKIA_SpreadPosition))((::PBYTE)hIl2Cpp + ONLMADIIKIA_GDJPHNPGIHI_OFFSET))(this, a1);
		}

		::ONMFFIDIOLN* PKFEOMMAIEN(::ONLMADIIKIA_SpreadPosition a1)
		{
			return ((::ONMFFIDIOLN*(*)(::PVOID, ::ONLMADIIKIA_SpreadPosition))((::PBYTE)hIl2Cpp + ONLMADIIKIA_PKFEOMMAIEN_OFFSET))(this, a1);
		}

		::System::Int32 FKMGAOKEOLE(::ONLMADIIKIA_SpreadPosition a1)
		{
			return ((::System::Int32(*)(::PVOID, ::ONLMADIIKIA_SpreadPosition))((::PBYTE)hIl2Cpp + ONLMADIIKIA_FKMGAOKEOLE_OFFSET))(this, a1);
		}

		::RPG::GameCore::Booklet::PageSpreadConfig* LFKKICBOEJD(::ONLMADIIKIA_SpreadPosition a1)
		{
			return ((::RPG::GameCore::Booklet::PageSpreadConfig*(*)(::PVOID, ::ONLMADIIKIA_SpreadPosition))((::PBYTE)hIl2Cpp + ONLMADIIKIA_LFKKICBOEJD_OFFSET))(this, a1);
		}

		::System::Void KMOMCILKOIL(::ONLMADIIKIA_SpreadPosition a1)
		{
			return ((::System::Void(*)(::PVOID, ::ONLMADIIKIA_SpreadPosition))((::PBYTE)hIl2Cpp + ONLMADIIKIA_KMOMCILKOIL_OFFSET))(this, a1);
		}

		::System::Void OCDNEJKGLPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLMADIIKIA_OCDNEJKGLPP_OFFSET))(this);
		}

	};
