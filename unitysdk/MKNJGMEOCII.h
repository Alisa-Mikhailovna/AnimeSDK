#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/RedDotType.h"
#include "unitysdk/System/Object.h"
class BGIPKMPPBAL;
class DJMLCNEBNOO;
class EHNMDPFKELC;
class ELENICENJKP;
class EMHMFMNBJPG;
class FMNDMIHOOIK;
class HGNPFJJKJAJ;
class KOCHBCMDHOB;
class LCDEEKNHPBG;
class NACPDFJHGBM;
class OBJANKHLNGO;
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define MKNJGMEOCII_AMEEBFNMDBI_OFFSET UNITYSDK_OFFSET(0xC9ED2C0)
#define MKNJGMEOCII_BMKLHBHCOLM_OFFSET UNITYSDK_OFFSET(0xC9EBBD0)
#define MKNJGMEOCII_CNPCJHEMFFN_OFFSET UNITYSDK_OFFSET(0xC9EB200)
#define MKNJGMEOCII_CTOR_OFFSET UNITYSDK_OFFSET(0xC9EA990)
#define MKNJGMEOCII_DBFOMKIPNGH_OFFSET UNITYSDK_OFFSET(0xC9EB550)
#define MKNJGMEOCII_DGPAEMAGGCK_OFFSET UNITYSDK_OFFSET(0xC9EB7C0)
#define MKNJGMEOCII_DHBBBKBCEFC_OFFSET UNITYSDK_OFFSET(0xC9EC2C0)
#define MKNJGMEOCII_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9EB1B0)
#define MKNJGMEOCII_FEMHCGKDLBN_OFFSET UNITYSDK_OFFSET(0xC9EB420)
#define MKNJGMEOCII_FJBLMNNGJDE_OFFSET UNITYSDK_OFFSET(0xC9ED340)
#define MKNJGMEOCII_GDCFCFEBHGK_OFFSET UNITYSDK_OFFSET(0xC9EBA00)
#define MKNJGMEOCII_HOJNACIFLKB_OFFSET UNITYSDK_OFFSET(0xC9EBB60)
#define MKNJGMEOCII_HPLPJELILDG_OFFSET UNITYSDK_OFFSET(0xC9ED250)
#define MKNJGMEOCII_IIHEBLDHJHE_OFFSET UNITYSDK_OFFSET(0xC9ED200)
#define MKNJGMEOCII_JCIHOKMJHKH_OFFSET UNITYSDK_OFFSET(0xC9EC730)
#define MKNJGMEOCII_LLHABJJBIBL_OFFSET UNITYSDK_OFFSET(0xC9ED380)
#define MKNJGMEOCII_ODOJKKDPGFE_OFFSET UNITYSDK_OFFSET(0xC9ED0B0)
#define MKNJGMEOCII_OKLBFLBCILH_OFFSET UNITYSDK_OFFSET(0xC9EC530)
#define MKNJGMEOCII_START_OFFSET UNITYSDK_OFFSET(0xC9EADD0)
#define MKNJGMEOCII_STOP_OFFSET UNITYSDK_OFFSET(0xC9EB050)

inline static constexpr unsigned int MKNJGMEOCII_TypeDefinitionIndex = 83868;

	class MKNJGMEOCII : public ::System::Object
	{
	public:
		::OBJANKHLNGO* GJALMBBNNOF; // 0x10
		::System::Collections::Generic::Queue_1<::System::String*>* PHDDLNPGFKL; // 0x18
		::KOCHBCMDHOB* DEGMOMBAMFO; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::EMHMFMNBJPG*>* GDEEJGLLLHA; // 0x28
		::FMNDMIHOOIK* GNACHPMDGPD; // 0x30
		::DJMLCNEBNOO* PPLBODBDJFJ; // 0x38
		::BGIPKMPPBAL* DCOPELFHOLO; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Action*>*>* DCNEHLOAIJD; // 0x48
		::System::Collections::Generic::HashSet_1<::System::String*>* KIGIDFBOJEB; // 0x50
		::System::Void _ctor(::NACPDFJHGBM* a1, ::EHNMDPFKELC* a2, ::HGNPFJJKJAJ* a3, ::DJMLCNEBNOO* a4, ::OBJANKHLNGO* a5, ::FMNDMIHOOIK* a6)
		{
			return ((::System::Void(*)(::PVOID, ::NACPDFJHGBM*, ::EHNMDPFKELC*, ::HGNPFJJKJAJ*, ::DJMLCNEBNOO*, ::OBJANKHLNGO*, ::FMNDMIHOOIK*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNJGMEOCII_START_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNJGMEOCII_STOP_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNJGMEOCII_DISPOSE_OFFSET))(this);
		}

		::System::Void CNPCJHEMFFN(::System::String* a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_CNPCJHEMFFN_OFFSET))(this, a1, a2);
		}

		::System::Void FEMHCGKDLBN(::System::String* a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_FEMHCGKDLBN_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::RedDotType DBFOMKIPNGH(::System::String* a1)
		{
			return ((::RPG::GameCore::RedDotType(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_DBFOMKIPNGH_OFFSET))(this, a1);
		}

		::System::Boolean GDCFCFEBHGK(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_GDCFCFEBHGK_OFFSET))(this, a1);
		}

		::System::Void HOJNACIFLKB(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_HOJNACIFLKB_OFFSET))(this, a1);
		}

		::System::Void BMKLHBHCOLM(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_BMKLHBHCOLM_OFFSET))(this, a1);
		}

		::System::Void DHBBBKBCEFC(::System::Collections::Generic::HashSet_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_DHBBBKBCEFC_OFFSET))(this, a1);
		}

		::System::Void OKLBFLBCILH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNJGMEOCII_OKLBFLBCILH_OFFSET))(this);
		}

		::EMHMFMNBJPG* DGPAEMAGGCK(::ELENICENJKP* a1)
		{
			return ((::EMHMFMNBJPG*(*)(::PVOID, ::ELENICENJKP*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_DGPAEMAGGCK_OFFSET))(this, a1);
		}

		::EMHMFMNBJPG* JCIHOKMJHKH(::System::String* a1)
		{
			return ((::EMHMFMNBJPG*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_JCIHOKMJHKH_OFFSET))(this, a1);
		}

		::System::Void ODOJKKDPGFE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_ODOJKKDPGFE_OFFSET))(this, a1);
		}

		::RPG::GameCore::RedDotType IIHEBLDHJHE(::System::String* a1)
		{
			return ((::RPG::GameCore::RedDotType(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_IIHEBLDHJHE_OFFSET))(this, a1);
		}

		::System::Boolean HPLPJELILDG(::System::String* a1, ::LCDEEKNHPBG* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::LCDEEKNHPBG*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_HPLPJELILDG_OFFSET))(this, a1, a2);
		}

		::System::Boolean AMEEBFNMDBI(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MKNJGMEOCII_AMEEBFNMDBI_OFFSET))(this, a1, a2, a3);
		}

		::BGIPKMPPBAL* FJBLMNNGJDE()
		{
			return ((::BGIPKMPPBAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNJGMEOCII_FJBLMNNGJDE_OFFSET))(this);
		}

		::EMHMFMNBJPG* LLHABJJBIBL(::ELENICENJKP* a1)
		{
			return ((::EMHMFMNBJPG*(*)(::PVOID, ::ELENICENJKP*))((::PBYTE)hIl2Cpp + MKNJGMEOCII_LLHABJJBIBL_OFFSET))(this, a1);
		}

	};
