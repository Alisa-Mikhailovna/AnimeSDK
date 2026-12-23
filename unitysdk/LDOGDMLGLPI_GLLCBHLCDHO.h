#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKLPCALPDAE.h"
class AMJIONEOLPP;
class BAFCAJNDAOJ;
class BJCIINILEJA;
class CCPEGENJFIH;
class FIMAFJNMOGM;
class JOBGHLBLKME;
class KCNGFCAMLLN;
class MBIMFJCHINA;
class NFDMDHCLEIN;
class PIHIPJCGCDB;
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace System { class Object; }
namespace System { class String; }

#define LDOGDMLGLPI_GLLCBHLCDHO_CLEAR_OFFSET UNITYSDK_OFFSET(0xC626050)
#define LDOGDMLGLPI_GLLCBHLCDHO_CTOR_OFFSET UNITYSDK_OFFSET(0xC627AC0)
#define LDOGDMLGLPI_GLLCBHLCDHO_FLFEAADPAPE_OFFSET UNITYSDK_OFFSET(0xC627650)
#define LDOGDMLGLPI_GLLCBHLCDHO_HBDKFLPAPEA_OFFSET UNITYSDK_OFFSET(0xC6262F0)
#define LDOGDMLGLPI_GLLCBHLCDHO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC625B30)
#define LDOGDMLGLPI_GLLCBHLCDHO_LBOKJCEFOPI_OFFSET UNITYSDK_OFFSET(0xC626190)
#define LDOGDMLGLPI_GLLCBHLCDHO_MGNLOHIJACL_OFFSET UNITYSDK_OFFSET(0xC6270D0)
#define LDOGDMLGLPI_GLLCBHLCDHO_ONALLOC_OFFSET UNITYSDK_OFFSET(0xC6260A0)
#define LDOGDMLGLPI_GLLCBHLCDHO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xC626130)
#define LDOGDMLGLPI_GLLCBHLCDHO_PDEBADFLAKC_OFFSET UNITYSDK_OFFSET(0xC626950)
#define LDOGDMLGLPI_GLLCBHLCDHO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC625FE0)

inline static constexpr unsigned int LDOGDMLGLPI_GLLCBHLCDHO_TypeDefinitionIndex = 76781;

	class LDOGDMLGLPI_GLLCBHLCDHO : public ::IKLPCALPDAE
	{
	public:
		::RPG::Client::ITextProcessorContextProvider* NABLOINKCCC; // 0x10
		::BJCIINILEJA* GAMMPEDBOAP; // 0x18
		::PIHIPJCGCDB* CCJAMLLMMJL; // 0x20
		::NFDMDHCLEIN* ALHLIHJDHIE; // 0x28
		::CCPEGENJFIH* LIOJKFIGGIJ; // 0x30
		// static const ::System::Object AFKBNDOFLJC; // 0x0
		// static const ::System::Object AKENGHJOKEC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOGDMLGLPI_GLLCBHLCDHO_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::RPG::Client::ITextProcessorContextProvider* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ITextProcessorContextProvider*))((::PBYTE)hIl2Cpp + LDOGDMLGLPI_GLLCBHLCDHO_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOGDMLGLPI_GLLCBHLCDHO_CLEAR_OFFSET))(this);
		}

		::System::Void OnAlloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOGDMLGLPI_GLLCBHLCDHO_ONALLOC_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOGDMLGLPI_GLLCBHLCDHO_ONRECYCLE_OFFSET))(this);
		}

		::System::Void LBOKJCEFOPI(::KCNGFCAMLLN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KCNGFCAMLLN*))((::PBYTE)hIl2Cpp + LDOGDMLGLPI_GLLCBHLCDHO_LBOKJCEFOPI_OFFSET))(this, a1);
		}

		::System::Void HBDKFLPAPEA(::JOBGHLBLKME* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JOBGHLBLKME*))((::PBYTE)hIl2Cpp + LDOGDMLGLPI_GLLCBHLCDHO_HBDKFLPAPEA_OFFSET))(this, a1);
		}

		::System::Void MGNLOHIJACL(::AMJIONEOLPP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AMJIONEOLPP*))((::PBYTE)hIl2Cpp + LDOGDMLGLPI_GLLCBHLCDHO_MGNLOHIJACL_OFFSET))(this, a1);
		}

		::System::Void PDEBADFLAKC(::System::Object* a1, ::FIMAFJNMOGM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::FIMAFJNMOGM*))((::PBYTE)hIl2Cpp + LDOGDMLGLPI_GLLCBHLCDHO_PDEBADFLAKC_OFFSET))(this, a1, a2);
		}

		static ::MBIMFJCHINA* FLFEAADPAPE(::BAFCAJNDAOJ* a1)
		{
			return ((::MBIMFJCHINA*(*)(::BAFCAJNDAOJ*))((::PBYTE)hIl2Cpp + LDOGDMLGLPI_GLLCBHLCDHO_FLFEAADPAPE_OFFSET))(a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOGDMLGLPI_GLLCBHLCDHO_TOSTRING_OFFSET))(this);
		}

	};
