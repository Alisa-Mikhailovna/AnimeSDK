#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class AAKKAIPJMMM;
class AMKNOKFMPKG;
class BICOIIAPJKC;
class CANALFHOGBC;
class IIDIKGHIBCN;
class IJCPBHJMPCH;
class JOJCLIODIFL;
class KMDKLOLNBML;
class LCGCPCJANGK;
class MMGLGIEPBCJ;
class PEBMJNNKIBC;
namespace R3 { template <typename T> class Observer_1; }

#define LKOGAHEMAOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC75EA40)
#define LKOGAHEMAOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC75E960)

inline static constexpr unsigned int LKOGAHEMAOL_TypeDefinitionIndex = 88164;

	class LKOGAHEMAOL : public ::System::Object
	{
	public:
		::LCGCPCJANGK* AMKOLNMPJFA; // 0x10
		::PEBMJNNKIBC* AOGJBGFDELA; // 0x18
		::IJCPBHJMPCH* DACAPMBKOGJ; // 0x20
		::AAKKAIPJMMM* IOACMMIAFAP; // 0x28
		::CANALFHOGBC* KHJCOOHAEKD; // 0x30
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x38
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x40
		::KMDKLOLNBML* JEMDKAKJIEP; // 0x48
		::MMGLGIEPBCJ* MLGFMAEPDFN; // 0x50
		::System::Void _ctor(::LCGCPCJANGK* a1, ::AMKNOKFMPKG* a2, ::BICOIIAPJKC* a3, ::AAKKAIPJMMM* a4, ::PEBMJNNKIBC* a5, ::CANALFHOGBC* a6, ::MMGLGIEPBCJ* a7, ::KMDKLOLNBML* a8, ::IJCPBHJMPCH* a9)
		{
			return ((::System::Void(*)(::PVOID, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, ::PEBMJNNKIBC*, ::CANALFHOGBC*, ::MMGLGIEPBCJ*, ::KMDKLOLNBML*, ::IJCPBHJMPCH*))((::PBYTE)hIl2Cpp + LKOGAHEMAOL_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::IIDIKGHIBCN* BPLPBPMEODA(::JOJCLIODIFL* a1, ::R3::Observer_1<::R3::Unit>* a2)
		{
			return ((::IIDIKGHIBCN*(*)(::PVOID, ::JOJCLIODIFL*, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + LKOGAHEMAOL_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
