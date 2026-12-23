#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMEKEGHGMOE.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooCatalogContentKind.h"
#include "unitysdk/RPG/Client/TextID.h"
class FLJGOMIEFDG;
class LBMMLEBACJL;
class MIAELNEJDNJ;
class OLKJBFBOMBI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GGIAPICGEEP_AFIHKDFGIHC_OFFSET UNITYSDK_OFFSET(0x174919B0)
#define GGIAPICGEEP_BDOCJHINLMK_OFFSET UNITYSDK_OFFSET(0x17491E30)
#define GGIAPICGEEP_BMLMFLPCNBN_OFFSET UNITYSDK_OFFSET(0x17491A30)
#define GGIAPICGEEP_CLGJLBLKHNF_OFFSET UNITYSDK_OFFSET(0x17491940)
#define GGIAPICGEEP_CTOR_OFFSET UNITYSDK_OFFSET(0x17491EA0)
#define GGIAPICGEEP_DMDCGNNEMML_OFFSET UNITYSDK_OFFSET(0x174918F0)
#define GGIAPICGEEP_ENJBMALFJEH_OFFSET UNITYSDK_OFFSET(0x174918A0)
#define GGIAPICGEEP_GET_BANGBOO_OFFSET UNITYSDK_OFFSET(0x174916F0)
#define GGIAPICGEEP_GET_SKILL_OFFSET UNITYSDK_OFFSET(0x17491710)
#define GGIAPICGEEP_HOEFCBJIALG_OFFSET UNITYSDK_OFFSET(0x17491DA0)
#define GGIAPICGEEP_IAGAMIOCGDB_OFFSET UNITYSDK_OFFSET(0x17491850)
#define GGIAPICGEEP_LAJCJENBEDF_OFFSET UNITYSDK_OFFSET(0x17491A80)
#define GGIAPICGEEP_LICEAJDINOM_OFFSET UNITYSDK_OFFSET(0x17491730)
#define GGIAPICGEEP_LNLMELEFIKE_OFFSET UNITYSDK_OFFSET(0x17491800)
#define GGIAPICGEEP_MBEPMGHJDEC_OFFSET UNITYSDK_OFFSET(0x17491DF0)
#define GGIAPICGEEP_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x174917A0)
#define GGIAPICGEEP_SET_BANGBOO_OFFSET UNITYSDK_OFFSET(0x17491700)
#define GGIAPICGEEP_SET_SKILL_OFFSET UNITYSDK_OFFSET(0x17491720)

inline static constexpr unsigned int GGIAPICGEEP_TypeDefinitionIndex = 87670;

	class GGIAPICGEEP : public ::KMEKEGHGMOE
	{
	public:
		::FLJGOMIEFDG* _Skill_k__BackingField; // 0x30
		::MIAELNEJDNJ* _Bangboo_k__BackingField; // 0x38
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GGIAPICGEEP_CTOR_OFFSET))(this, a1);
		}

		::MIAELNEJDNJ* get_Bangboo()
		{
			return ((::MIAELNEJDNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_GET_BANGBOO_OFFSET))(this);
		}

		::System::Void set_Bangboo(::MIAELNEJDNJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MIAELNEJDNJ*))((::PBYTE)hIl2Cpp + GGIAPICGEEP_SET_BANGBOO_OFFSET))(this, a1);
		}

		::FLJGOMIEFDG* get_Skill()
		{
			return ((::FLJGOMIEFDG*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_GET_SKILL_OFFSET))(this);
		}

		::System::Void set_Skill(::FLJGOMIEFDG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FLJGOMIEFDG*))((::PBYTE)hIl2Cpp + GGIAPICGEEP_SET_SKILL_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityBangboo::BangbooCatalogContentKind LICEAJDINOM()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooCatalogContentKind(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_LICEAJDINOM_OFFSET))(this);
		}

		::RPG::Client::TextID MLMGEFIOION()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* LNLMELEFIKE()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_LNLMELEFIKE_OFFSET))(this);
		}

		::System::UInt32 IAGAMIOCGDB()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_IAGAMIOCGDB_OFFSET))(this);
		}

		::System::UInt32 ENJBMALFJEH()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_ENJBMALFJEH_OFFSET))(this);
		}

		::System::UInt32 DMDCGNNEMML()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_DMDCGNNEMML_OFFSET))(this);
		}

		::System::String* CLGJLBLKHNF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_CLGJLBLKHNF_OFFSET))(this);
		}

		::RPG::Client::TextID AFIHKDFGIHC()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_AFIHKDFGIHC_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OLKJBFBOMBI*>* BMLMFLPCNBN()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OLKJBFBOMBI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_BMLMFLPCNBN_OFFSET))(this);
		}

		::LBMMLEBACJL* HOEFCBJIALG()
		{
			return ((::LBMMLEBACJL*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_HOEFCBJIALG_OFFSET))(this);
		}

		::System::Boolean MBEPMGHJDEC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_MBEPMGHJDEC_OFFSET))(this);
		}

		::System::Boolean BDOCJHINLMK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_BDOCJHINLMK_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OLKJBFBOMBI*>* LAJCJENBEDF()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OLKJBFBOMBI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGIAPICGEEP_LAJCJENBEDF_OFFSET))(this);
		}

	};
