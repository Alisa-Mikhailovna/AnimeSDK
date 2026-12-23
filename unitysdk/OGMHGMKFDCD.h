#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHHMPNJIIDI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class BLGLCHAIDCK;
class DFLOADDIPCI;
class HCNODPOFADM;
class OKIBCDEFAAM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OGMHGMKFDCD_HLJJMLMBBJP_1_OFFSET UNITYSDK_OFFSET(0xCF3B180)
#define OGMHGMKFDCD_HLJJMLMBBJP_OFFSET UNITYSDK_OFFSET(0xCF3B060)
#define OGMHGMKFDCD_HNALBLHOFCK_OFFSET UNITYSDK_OFFSET(0xCF3AFB0)
#define OGMHGMKFDCD_IDJKBFHBNKE_OFFSET UNITYSDK_OFFSET(0xCF3A9D0)
#define OGMHGMKFDCD_JGGINLAAKEM_OFFSET UNITYSDK_OFFSET(0xCF3AB10)
#define OGMHGMKFDCD_MHHPKNGLJHA_OFFSET UNITYSDK_OFFSET(0xCF3B490)
#define OGMHGMKFDCD_MIIBPNIOOKE_OFFSET UNITYSDK_OFFSET(0xCF3B2D0)
#define OGMHGMKFDCD_NFHONPCACJG_OFFSET UNITYSDK_OFFSET(0xCF3B000)

inline static constexpr unsigned int OGMHGMKFDCD_TypeDefinitionIndex = 81119;

	class OGMHGMKFDCD : public ::System::Object
	{
	public:
		static ::OKIBCDEFAAM* IDJKBFHBNKE(::OKIBCDEFAAM* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + OGMHGMKFDCD_IDJKBFHBNKE_OFFSET))(a1);
		}

		static ::BLGLCHAIDCK* JGGINLAAKEM(::OKIBCDEFAAM* a1)
		{
			return ((::BLGLCHAIDCK*(*)(::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + OGMHGMKFDCD_JGGINLAAKEM_OFFSET))(a1);
		}

		static ::OKIBCDEFAAM* HNALBLHOFCK(::OKIBCDEFAAM* a1, ::BHHMPNJIIDI a2)
		{
			return ((::OKIBCDEFAAM*(*)(::OKIBCDEFAAM*, ::BHHMPNJIIDI))((::PBYTE)hIl2Cpp + OGMHGMKFDCD_HNALBLHOFCK_OFFSET))(a1, a2);
		}

		static ::System::Void NFHONPCACJG(::OKIBCDEFAAM* a1, ::BHHMPNJIIDI a2, ::System::Collections::Generic::List_1<::OKIBCDEFAAM*>* a3)
		{
			return ((::System::Void(*)(::OKIBCDEFAAM*, ::BHHMPNJIIDI, ::System::Collections::Generic::List_1<::OKIBCDEFAAM*>*))((::PBYTE)hIl2Cpp + OGMHGMKFDCD_NFHONPCACJG_OFFSET))(a1, a2, a3);
		}

		static ::RPG::GameCore::FixPoint HLJJMLMBBJP(::DFLOADDIPCI* a1, ::HCNODPOFADM* a2, ::OKIBCDEFAAM* a3, ::OKIBCDEFAAM* a4, ::System::UInt32 a5, ::System::String* a6)
		{
			return ((::RPG::GameCore::FixPoint(*)(::DFLOADDIPCI*, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + OGMHGMKFDCD_HLJJMLMBBJP_OFFSET))(a1, a2, a3, a4, a5, a6);
		}

		static ::RPG::GameCore::FixPoint HLJJMLMBBJP_1(::DFLOADDIPCI* a1, ::HCNODPOFADM* a2, ::OKIBCDEFAAM* a3, ::OKIBCDEFAAM* a4, ::System::UInt32 a5, ::System::String* a6, ::System::Int32 a7)
		{
			return ((::RPG::GameCore::FixPoint(*)(::DFLOADDIPCI*, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + OGMHGMKFDCD_HLJJMLMBBJP_1_OFFSET))(a1, a2, a3, a4, a5, a6, a7);
		}

		static ::System::UInt32 MIIBPNIOOKE(::OKIBCDEFAAM* a1)
		{
			return ((::System::UInt32(*)(::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + OGMHGMKFDCD_MIIBPNIOOKE_OFFSET))(a1);
		}

		static ::System::UInt32 MHHPKNGLJHA(::OKIBCDEFAAM* a1)
		{
			return ((::System::UInt32(*)(::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + OGMHGMKFDCD_MHHPKNGLJHA_OFFSET))(a1);
		}

	};
