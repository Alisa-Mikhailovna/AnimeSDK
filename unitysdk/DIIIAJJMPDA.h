#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AAKKAIPJMMM;
class ABEMIPAABAN;
class BICOIIAPJKC;
class CKDNKJHGEKF;
class DFCPCMAPJLI;
class DNDAHPNPELE;
class EACIBCFAFJG;
class GFJLJCGAJLA;
class GOGHHICOHEI;
class HOJOHEKCLDF;
class KHHKDBIPDHN;
class KOEGEMBOPCN;
class MPOGFOECKJL;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DIIIAJJMPDA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x109E5E40)
#define DIIIAJJMPDA_CTOR_OFFSET UNITYSDK_OFFSET(0x109E5AF0)

inline static constexpr unsigned int DIIIAJJMPDA_TypeDefinitionIndex = 88147;

	class DIIIAJJMPDA : public ::System::Object
	{
	public:
		::DNDAHPNPELE* PHEKCPJCAOH; // 0x10
		::ABEMIPAABAN* OOBELGDLFNK; // 0x18
		::MPOGFOECKJL* MECENCBELPB; // 0x20
		::AAKKAIPJMMM* IOACMMIAFAP; // 0x28
		::KOEGEMBOPCN* BKKLDDENBLI; // 0x30
		::KHHKDBIPDHN* NFBAGCBPONC; // 0x38
		::EACIBCFAFJG* PCEIDCICANN; // 0x40
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x48
		::CKDNKJHGEKF* LNELEMPGIEJ; // 0x50
		::GOGHHICOHEI* GDFLGMKOHKO; // 0x58
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x60
		::DFCPCMAPJLI* EFCONIKEFBO; // 0x68
		::System::Void _ctor(::KHHKDBIPDHN* a1, ::GFJLJCGAJLA* a2, ::MPOGFOECKJL* a3, ::CKDNKJHGEKF* a4, ::EACIBCFAFJG* a5, ::ABEMIPAABAN* a6, ::GOGHHICOHEI* a7, ::BICOIIAPJKC* a8, ::DNDAHPNPELE* a9, ::KOEGEMBOPCN* a10, ::AAKKAIPJMMM* a11, ::DFCPCMAPJLI* a12)
		{
			return ((::System::Void(*)(::PVOID, ::KHHKDBIPDHN*, ::GFJLJCGAJLA*, ::MPOGFOECKJL*, ::CKDNKJHGEKF*, ::EACIBCFAFJG*, ::ABEMIPAABAN*, ::GOGHHICOHEI*, ::BICOIIAPJKC*, ::DNDAHPNPELE*, ::KOEGEMBOPCN*, ::AAKKAIPJMMM*, ::DFCPCMAPJLI*))((::PBYTE)hIl2Cpp + DIIIAJJMPDA_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
		}

		::HOJOHEKCLDF* BPLPBPMEODA(::System::UInt32 a1, ::System::Collections::Generic::IReadOnlyList_1<::R3::Observable_1<::UnityEngine::Vector3>*>* a2, ::R3::Observer_1<::System::Boolean>* a3, ::R3::Observer_1<::System::Int32>* a4)
		{
			return ((::HOJOHEKCLDF*(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::R3::Observable_1<::UnityEngine::Vector3>*>*, ::R3::Observer_1<::System::Boolean>*, ::R3::Observer_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DIIIAJJMPDA_BPLPBPMEODA_OFFSET))(this, a1, a2, a3, a4);
		}

	};
