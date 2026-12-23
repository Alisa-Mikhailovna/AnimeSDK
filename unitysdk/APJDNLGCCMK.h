#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMGOELLIPFJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HKFPKFFNFLK.h"
class AFNKILGFDBB;
class PGOKFAEOAKF;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingModifierConfig; }
namespace RPG::GameCore { class BangbooVsChenlingValueProvierConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define APJDNLGCCMK_BHKOBACEPGC_OFFSET UNITYSDK_OFFSET(0x176917E0)
#define APJDNLGCCMK_CTOR_OFFSET UNITYSDK_OFFSET(0x1768FE90)
#define APJDNLGCCMK_ECHDMGFPOAC_OFFSET UNITYSDK_OFFSET(0x1768FE70)
#define APJDNLGCCMK_EDGKICKBFLF_OFFSET UNITYSDK_OFFSET(0x17692210)
#define APJDNLGCCMK_EGBILIMMMFD_OFFSET UNITYSDK_OFFSET(0x17691260)
#define APJDNLGCCMK_GAIIIMGJGDF_OFFSET UNITYSDK_OFFSET(0x17692280)
#define APJDNLGCCMK_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x1768FE80)
#define APJDNLGCCMK_GPJPEKAHOBI_OFFSET UNITYSDK_OFFSET(0x17691D90)
#define APJDNLGCCMK_HGONPBCKOGM_OFFSET UNITYSDK_OFFSET(0x17690510)
#define APJDNLGCCMK_HMGCEDNLIPF_OFFSET UNITYSDK_OFFSET(0x17691F80)
#define APJDNLGCCMK_ILFJIONKKJK_1_OFFSET UNITYSDK_OFFSET(0x17690080)
#define APJDNLGCCMK_ILFJIONKKJK_OFFSET UNITYSDK_OFFSET(0x1768FF30)
#define APJDNLGCCMK_JAMJLECGKHP_OFFSET UNITYSDK_OFFSET(0x17691180)
#define APJDNLGCCMK_JKPBOGAEKKM_OFFSET UNITYSDK_OFFSET(0x176910A0)
#define APJDNLGCCMK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17691500)
#define APJDNLGCCMK_KDDPNDGGLKH_OFFSET UNITYSDK_OFFSET(0x176911F0)
#define APJDNLGCCMK_OBEOPHNHCJB_OFFSET UNITYSDK_OFFSET(0x176903A0)
#define APJDNLGCCMK_PGDFIELAOPO_OFFSET UNITYSDK_OFFSET(0x176914B0)
#define APJDNLGCCMK_PLKJGCFDNCM_OFFSET UNITYSDK_OFFSET(0x176912B0)

inline static constexpr unsigned int APJDNLGCCMK_TypeDefinitionIndex = 82660;

	class APJDNLGCCMK : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::AFNKILGFDBB*>* LMFLEOHMOIE; // 0x10
		::RPG::GameCore::BangbooVsChenlingValueProvierConfig* CFIBBLCLHKF; // 0x18
		::PGOKFAEOAKF* _Owner_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::AFNKILGFDBB*>* IAFNNMFIMOI; // 0x28
		::System::Boolean IKHPHKJNJBP; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single NDBDEJBOLLJ; // 0x34
		::FMGOELLIPFJ FAIBCCHFLLN; // 0x38
		::System::Void _ctor(::PGOKFAEOAKF* a1, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a2)
		{
			return ((::System::Void(*)(::PVOID, ::PGOKFAEOAKF*, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*))((::PBYTE)hIl2Cpp + APJDNLGCCMK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::AFNKILGFDBB*>* ECHDMGFPOAC()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::AFNKILGFDBB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APJDNLGCCMK_ECHDMGFPOAC_OFFSET))(this);
		}

		::PGOKFAEOAKF* get_Owner()
		{
			return ((::PGOKFAEOAKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + APJDNLGCCMK_GET_OWNER_OFFSET))(this);
		}

		::AFNKILGFDBB* ILFJIONKKJK(::RPG::GameCore::BangbooVsChenlingModifierConfig* a1)
		{
			return ((::AFNKILGFDBB*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingModifierConfig*))((::PBYTE)hIl2Cpp + APJDNLGCCMK_ILFJIONKKJK_OFFSET))(this, a1);
		}

		::AFNKILGFDBB* ILFJIONKKJK_1(::RPG::GameCore::BangbooVsChenlingModifierConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::AFNKILGFDBB*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingModifierConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + APJDNLGCCMK_ILFJIONKKJK_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean JKPBOGAEKKM(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + APJDNLGCCMK_JKPBOGAEKKM_OFFSET))(this, a1);
		}

		::System::Boolean JAMJLECGKHP(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + APJDNLGCCMK_JAMJLECGKHP_OFFSET))(this, a1);
		}

		::System::Boolean KDDPNDGGLKH(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + APJDNLGCCMK_KDDPNDGGLKH_OFFSET))(this, a1);
		}

		::System::Void EGBILIMMMFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APJDNLGCCMK_EGBILIMMMFD_OFFSET))(this);
		}

		::System::Void PGDFIELAOPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APJDNLGCCMK_PGDFIELAOPO_OFFSET))(this);
		}

		::System::Void PLKJGCFDNCM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APJDNLGCCMK_PLKJGCFDNCM_OFFSET))(this, a1);
		}

		::AFNKILGFDBB* OBEOPHNHCJB(::System::String* a1)
		{
			return ((::AFNKILGFDBB*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + APJDNLGCCMK_OBEOPHNHCJB_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APJDNLGCCMK_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void BHKOBACEPGC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APJDNLGCCMK_BHKOBACEPGC_OFFSET))(this, a1);
		}

		::System::Void EDGKICKBFLF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APJDNLGCCMK_EDGKICKBFLF_OFFSET))(this);
		}

		::FMGOELLIPFJ GAIIIMGJGDF(::RPG::GameCore::BangbooVsChenlingActionConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::FMGOELLIPFJ(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingActionConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + APJDNLGCCMK_GAIIIMGJGDF_OFFSET))(this, a1, a2);
		}

		::FMGOELLIPFJ HMGCEDNLIPF(::RPG::GameCore::BangbooVsChenlingActionConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::FMGOELLIPFJ(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingActionConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + APJDNLGCCMK_HMGCEDNLIPF_OFFSET))(this, a1, a2);
		}

		::System::Single GPJPEKAHOBI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APJDNLGCCMK_GPJPEKAHOBI_OFFSET))(this);
		}

		::AFNKILGFDBB* HGONPBCKOGM(::RPG::GameCore::BangbooVsChenlingModifierConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::AFNKILGFDBB*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingModifierConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + APJDNLGCCMK_HGONPBCKOGM_OFFSET))(this, a1, a2);
		}

	};
