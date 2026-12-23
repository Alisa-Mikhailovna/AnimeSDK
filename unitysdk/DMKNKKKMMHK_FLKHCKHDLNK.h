#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGKICDECDMA.h"
#include "unitysdk/RPG/GameCore/EnviromentControlPriority.h"
class DMKNKKKMMHK_FLKHCKHDLNK;
class DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO;
class GGJFAFONDHN;

#define DMKNKKKMMHK_FLKHCKHDLNK_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x11CC76B0)
#define DMKNKKKMMHK_FLKHCKHDLNK_BCIAKFBMDOA_OFFSET UNITYSDK_OFFSET(0x11CC78E0)
#define DMKNKKKMMHK_FLKHCKHDLNK_CCTOR_OFFSET UNITYSDK_OFFSET(0x11CC7920)
#define DMKNKKKMMHK_FLKHCKHDLNK_COKJKBEGGME_OFFSET UNITYSDK_OFFSET(0x11CC63C0)
#define DMKNKKKMMHK_FLKHCKHDLNK_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC74E0)
#define DMKNKKKMMHK_FLKHCKHDLNK_HAIGNFCCNIK_OFFSET UNITYSDK_OFFSET(0x11CC7560)

inline static constexpr unsigned int DMKNKKKMMHK_FLKHCKHDLNK_TypeDefinitionIndex = 51384;

	class DMKNKKKMMHK_FLKHCKHDLNK : public ::EGKICDECDMA
	{
	public:
		static ::DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO** StaticGet_IIECJEJFPCI()
		{
			return (::DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO**)UnitySDK::FromName("", "FLKHCKHDLNK")->GetStaticField(0x466E0);
		}

		::System::Void _ctor(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*))((::PBYTE)hIl2Cpp + DMKNKKKMMHK_FLKHCKHDLNK_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMKNKKKMMHK_FLKHCKHDLNK_CCTOR_OFFSET))();
		}

		::System::Boolean HAIGNFCCNIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKNKKKMMHK_FLKHCKHDLNK_HAIGNFCCNIK_OFFSET))(this);
		}

		static ::DMKNKKKMMHK_FLKHCKHDLNK* COKJKBEGGME(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2)
		{
			return ((::DMKNKKKMMHK_FLKHCKHDLNK*(*)(::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*))((::PBYTE)hIl2Cpp + DMKNKKKMMHK_FLKHCKHDLNK_COKJKBEGGME_OFFSET))(a1, a2);
		}

		::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKNKKKMMHK_FLKHCKHDLNK_ABKBOGIGAEH_OFFSET))(this);
		}

		::System::Boolean BCIAKFBMDOA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKNKKKMMHK_FLKHCKHDLNK_BCIAKFBMDOA_OFFSET))(this);
		}

	};
