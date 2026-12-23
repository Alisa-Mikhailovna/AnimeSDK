#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBEPKIPNAHF.h"
class FABHEIPLCJI;

#define EGGAAABENJH_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x16BE5C40)
#define EGGAAABENJH_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE5A70)
#define EGGAAABENJH_DPGDICFGIAG_OFFSET UNITYSDK_OFFSET(0x16BE5E80)
#define EGGAAABENJH_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0x16BE5A80)
#define EGGAAABENJH_EHHLAMIOKAJ_OFFSET UNITYSDK_OFFSET(0x16BE5F00)
#define EGGAAABENJH_GMOPGKMJEHE_OFFSET UNITYSDK_OFFSET(0x16BE5E70)
#define EGGAAABENJH_HGCCLLNKGOG_OFFSET UNITYSDK_OFFSET(0x16BE5C80)
#define EGGAAABENJH_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0x16BE5B50)
#define EGGAAABENJH_MJKKFEOGNGJ_OFFSET UNITYSDK_OFFSET(0x16BE5B00)

inline static constexpr unsigned int EGGAAABENJH_TypeDefinitionIndex = 58530;

	class EGGAAABENJH : public ::OBEPKIPNAHF
	{
	public:
		::System::Single BPAIDCADMDO; // 0x28
		::System::Void _ctor(::FABHEIPLCJI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FABHEIPLCJI*))((::PBYTE)hIl2Cpp + EGGAAABENJH_CTOR_OFFSET))(this, a1);
		}

		::System::Void EDBPHODBFCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGAAABENJH_EDBPHODBFCP_OFFSET))(this);
		}

		::System::Void MJKKFEOGNGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGAAABENJH_MJKKFEOGNGJ_OFFSET))(this);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EGGAAABENJH_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::FABHEIPLCJI* ANALOEDDDHD()
		{
			return ((::FABHEIPLCJI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGAAABENJH_ANALOEDDDHD_OFFSET))(this);
		}

		::System::Single GMOPGKMJEHE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGAAABENJH_GMOPGKMJEHE_OFFSET))(this);
		}

		::System::Single DPGDICFGIAG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGAAABENJH_DPGDICFGIAG_OFFSET))(this);
		}

		::System::Boolean EHHLAMIOKAJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGAAABENJH_EHHLAMIOKAJ_OFFSET))(this);
		}

		::System::Single HGCCLLNKGOG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGAAABENJH_HGCCLLNKGOG_OFFSET))(this);
		}

	};
