#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK;
namespace RPG::Client { class AssemNPC; }
namespace RPG::Client { class FeatureData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1739E340)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_CAINJPOOACD_OFFSET UNITYSDK_OFFSET(0x1739DF00)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_CTOR_OFFSET UNITYSDK_OFFSET(0x173A03F0)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_GGOBMGDHAFF_OFFSET UNITYSDK_OFFSET(0x1739E210)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_HACMHANMIOJ_OFFSET UNITYSDK_OFFSET(0x1739DC10)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_JOIOIDELHJD_OFFSET UNITYSDK_OFFSET(0x1739EC40)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_KOICHOJBAIC_OFFSET UNITYSDK_OFFSET(0x1739E660)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LGFLELABIFC_OFFSET UNITYSDK_OFFSET(0x1739F220)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LNGLHJBBKCD_1_OFFSET UNITYSDK_OFFSET(0x1739DB00)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LNGLHJBBKCD_OFFSET UNITYSDK_OFFSET(0x1739DD20)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_OIMMBCKJLIE_OFFSET UNITYSDK_OFFSET(0x173A0480)
#define AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_OOIBNPGIEPC_OFFSET UNITYSDK_OFFSET(0x1739F800)

inline static constexpr unsigned int AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_TypeDefinitionIndex = 72371;

	class AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK : public ::System::Object
	{
	public:
		::System::String* CPDDNBADMAD; // 0x10
		::RPG::Client::FeatureData* DMEOBHIEHBM; // 0x18
		::System::String* BADHGGEHBPO; // 0x20
		::System::String* ACDNJPJLJGM; // 0x28
		::System::Int32 PDNAPEHLNLK; // 0x30
		::System::Int32 HLMLCAGECOB; // 0x34
		::System::Void _ctor(::RPG::Client::FeatureData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::FeatureData*))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_CTOR_OFFSET))(this, a1);
		}

		static ::AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK* BPLPBPMEODA(::RPG::Client::FeatureData* a1)
		{
			return ((::AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK*(*)(::RPG::Client::FeatureData*))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_BPLPBPMEODA_OFFSET))(a1);
		}

		::RPG::Client::AssemNPC* LNGLHJBBKCD(::System::String* a1)
		{
			return ((::RPG::Client::AssemNPC*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LNGLHJBBKCD_OFFSET))(this, a1);
		}

		::RPG::Client::AssemNPC* CAINJPOOACD(::System::Collections::Generic::List_1<::System::String*>* a1)
		{
			return ((::RPG::Client::AssemNPC*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_CAINJPOOACD_OFFSET))(this, a1);
		}

		::RPG::Client::AssemNPC* LNGLHJBBKCD_1()
		{
			return ((::RPG::Client::AssemNPC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LNGLHJBBKCD_1_OFFSET))(this);
		}

		::RPG::Client::AssemNPC* HACMHANMIOJ()
		{
			return ((::RPG::Client::AssemNPC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_HACMHANMIOJ_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* GGOBMGDHAFF()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_GGOBMGDHAFF_OFFSET))(this);
		}

		::System::Boolean KOICHOJBAIC(::System::Collections::Generic::ICollection_1<::System::String*>* a1, ::System::Collections::Generic::ICollection_1<::System::String*>* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::String*>*, ::System::Collections::Generic::ICollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_KOICHOJBAIC_OFFSET))(this, a1, a2);
		}

		::System::Boolean JOIOIDELHJD(::System::Collections::Generic::ICollection_1<::System::String*>* a1, ::System::Collections::Generic::ICollection_1<::System::String*>* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::String*>*, ::System::Collections::Generic::ICollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_JOIOIDELHJD_OFFSET))(this, a1, a2);
		}

		::System::Boolean LGFLELABIFC(::System::Collections::Generic::ICollection_1<::System::String*>* a1, ::System::Collections::Generic::ICollection_1<::System::String*>* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::String*>*, ::System::Collections::Generic::ICollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_LGFLELABIFC_OFFSET))(this, a1, a2);
		}

		::System::Boolean OOIBNPGIEPC(::System::Collections::Generic::ICollection_1<::System::String*>* a1, ::System::Collections::Generic::ICollection_1<::System::String*>* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::String*>*, ::System::Collections::Generic::ICollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_OOIBNPGIEPC_OFFSET))(this, a1, a2);
		}

		::System::Void OIMMBCKJLIE(::RPG::Client::AssemNPC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::AssemNPC*))((::PBYTE)hIl2Cpp + AOLDKHPPCEM_MABGLJIGHAH_MODEDMMLMKK_OIMMBCKJLIE_OFFSET))(this, a1);
		}

	};
