#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFKCLBIJKKM.h"
class AMKNOKFMPKG;
class CNNGOIJMPCP;
class LACEAOFMMDF;
class LCGCPCJANGK;
class MIAELNEJDNJ;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EPGMBIAOFKB_CANGCKIDBPB_OFFSET UNITYSDK_OFFSET(0x16FBE060)
#define EPGMBIAOFKB_CJKFAJGBHCB_OFFSET UNITYSDK_OFFSET(0x16FBD660)
#define EPGMBIAOFKB_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBD5B0)
#define EPGMBIAOFKB_LJJHIBGGHMG_OFFSET UNITYSDK_OFFSET(0x16FBDCD0)
#define EPGMBIAOFKB_LNEPMEJJKGP_OFFSET UNITYSDK_OFFSET(0x16FBDEE0)

inline static constexpr unsigned int EPGMBIAOFKB_TypeDefinitionIndex = 87806;

	class EPGMBIAOFKB : public ::System::Object
	{
	public:
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x10
		::LCGCPCJANGK* AMKOLNMPJFA; // 0x18
		::System::Void _ctor(::LCGCPCJANGK* a1, ::AMKNOKFMPKG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::LCGCPCJANGK*, ::AMKNOKFMPKG*))((::PBYTE)hIl2Cpp + EPGMBIAOFKB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::CNNGOIJMPCP*>* CJKFAJGBHCB()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::CNNGOIJMPCP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGMBIAOFKB_CJKFAJGBHCB_OFFSET))(this);
		}

		static ::System::Void LJJHIBGGHMG(::System::Collections::Generic::List_1<::CNNGOIJMPCP*>* a1, ::MIAELNEJDNJ* a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::CNNGOIJMPCP*>*, ::MIAELNEJDNJ*, ::System::UInt32))((::PBYTE)hIl2Cpp + EPGMBIAOFKB_LJJHIBGGHMG_OFFSET))(a1, a2, a3);
		}

		static ::System::Void LNEPMEJJKGP(::System::Collections::Generic::List_1<::CNNGOIJMPCP*>* a1, ::LACEAOFMMDF* a2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::CNNGOIJMPCP*>*, ::LACEAOFMMDF*))((::PBYTE)hIl2Cpp + EPGMBIAOFKB_LNEPMEJJKGP_OFFSET))(a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::HFKCLBIJKKM>* CANGCKIDBPB()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::HFKCLBIJKKM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGMBIAOFKB_CANGCKIDBPB_OFFSET))(this);
		}

	};
