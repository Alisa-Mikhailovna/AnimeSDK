#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/ViewModel/BangbooHolePageMode.h"
#include "unitysdk/System/Object.h"
class AAKKAIPJMMM;
class BICOIIAPJKC;
class CKDNKJHGEKF;
class EACIBCFAFJG;
class GFJLJCGAJLA;
class GKMHPMEJJNP;
class KHHKDBIPDHN;
class LHJNJEHPHLL;

#define KJLKEGJJKAC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC3ECBC0)
#define KJLKEGJJKAC_CTOR_OFFSET UNITYSDK_OFFSET(0xC3EC9B0)

inline static constexpr unsigned int KJLKEGJJKAC_TypeDefinitionIndex = 88145;

	class KJLKEGJJKAC : public ::System::Object
	{
	public:
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x10
		::EACIBCFAFJG* PCEIDCICANN; // 0x18
		::CKDNKJHGEKF* LNELEMPGIEJ; // 0x20
		::LHJNJEHPHLL* JKIAOMHJAKM; // 0x28
		::KHHKDBIPDHN* NFBAGCBPONC; // 0x30
		::AAKKAIPJMMM* IOACMMIAFAP; // 0x38
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x40
		::System::Void _ctor(::KHHKDBIPDHN* a1, ::GFJLJCGAJLA* a2, ::CKDNKJHGEKF* a3, ::EACIBCFAFJG* a4, ::LHJNJEHPHLL* a5, ::BICOIIAPJKC* a6, ::AAKKAIPJMMM* a7)
		{
			return ((::System::Void(*)(::PVOID, ::KHHKDBIPDHN*, ::GFJLJCGAJLA*, ::CKDNKJHGEKF*, ::EACIBCFAFJG*, ::LHJNJEHPHLL*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*))((::PBYTE)hIl2Cpp + KJLKEGJJKAC_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::GKMHPMEJJNP* BPLPBPMEODA(::RPG::Client::ActivityBangboo::ViewModel::BangbooHolePageMode a1)
		{
			return ((::GKMHPMEJJNP*(*)(::PVOID, ::RPG::Client::ActivityBangboo::ViewModel::BangbooHolePageMode))((::PBYTE)hIl2Cpp + KJLKEGJJKAC_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
