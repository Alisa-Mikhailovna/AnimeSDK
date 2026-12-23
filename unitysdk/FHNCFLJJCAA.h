#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceAssignPreviewStatus.h"
#include "unitysdk/System/Object.h"
class FHNCFLJJCAA;
class JGLBBKJPDOJ;
class NOGPOPFADBM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FHNCFLJJCAA_AJMKCJACIKM_OFFSET UNITYSDK_OFFSET(0x171E23C0)
#define FHNCFLJJCAA_CTOR_OFFSET UNITYSDK_OFFSET(0x171E21F0)
#define FHNCFLJJCAA_GET_ACTIVESKILLID_OFFSET UNITYSDK_OFFSET(0x171E2370)
#define FHNCFLJJCAA_GET_ADDDICEPOINTLIST_OFFSET UNITYSDK_OFFSET(0x171E2390)
#define FHNCFLJJCAA_GET_ADDSKILLHITLIST_OFFSET UNITYSDK_OFFSET(0x171E23A0)
#define FHNCFLJJCAA_GET_BOARDCHANGELIST_OFFSET UNITYSDK_OFFSET(0x171E23B0)
#define FHNCFLJJCAA_GET_FAILUREREASON_OFFSET UNITYSDK_OFFSET(0x171E2360)
#define FHNCFLJJCAA_GET_RELATEDSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0x171E2380)
#define FHNCFLJJCAA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x171E2350)
#define FHNCFLJJCAA_IFCPCLAFFDP_OFFSET UNITYSDK_OFFSET(0x171E2480)

inline static constexpr unsigned int FHNCFLJJCAA_TypeDefinitionIndex = 81015;

	class FHNCFLJJCAA : public ::System::Object
	{
	public:
		::System::String* _FailureReason_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _RelatedSkillIDList_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::NOGPOPFADBM*>* _BoardChangeList_k__BackingField; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::JGLBBKJPDOJ*>* _AddSkillHitList_k__BackingField; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* _AddDicePointList_k__BackingField; // 0x30
		::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus _Status_k__BackingField; // 0x38
		::System::UInt32 _ActiveSkillID_k__BackingField; // 0x3C
		::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus a1, ::System::String* a2, ::System::UInt32 a3, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a4, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* a5, ::System::Collections::Generic::IReadOnlyList_1<::JGLBBKJPDOJ*>* a6, ::System::Collections::Generic::IReadOnlyList_1<::NOGPOPFADBM*>* a7)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus, ::System::String*, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Collections::Generic::IReadOnlyList_1<::JGLBBKJPDOJ*>*, ::System::Collections::Generic::IReadOnlyList_1<::NOGPOPFADBM*>*))((::PBYTE)hIl2Cpp + FHNCFLJJCAA_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus get_Status()
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNCFLJJCAA_GET_STATUS_OFFSET))(this);
		}

		::System::String* get_FailureReason()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNCFLJJCAA_GET_FAILUREREASON_OFFSET))(this);
		}

		::System::UInt32 get_ActiveSkillID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNCFLJJCAA_GET_ACTIVESKILLID_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_RelatedSkillIDList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNCFLJJCAA_GET_RELATEDSKILLIDLIST_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* get_AddDicePointList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNCFLJJCAA_GET_ADDDICEPOINTLIST_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::JGLBBKJPDOJ*>* get_AddSkillHitList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::JGLBBKJPDOJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNCFLJJCAA_GET_ADDSKILLHITLIST_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NOGPOPFADBM*>* get_BoardChangeList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NOGPOPFADBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNCFLJJCAA_GET_BOARDCHANGELIST_OFFSET))(this);
		}

		static ::FHNCFLJJCAA* AJMKCJACIKM()
		{
			return ((::FHNCFLJJCAA*(*)())((::PBYTE)hIl2Cpp + FHNCFLJJCAA_AJMKCJACIKM_OFFSET))();
		}

		static ::FHNCFLJJCAA* IFCPCLAFFDP(::System::String* a1)
		{
			return ((::FHNCFLJJCAA*(*)(::System::String*))((::PBYTE)hIl2Cpp + FHNCFLJJCAA_IFCPCLAFFDP_OFFSET))(a1);
		}

	};
