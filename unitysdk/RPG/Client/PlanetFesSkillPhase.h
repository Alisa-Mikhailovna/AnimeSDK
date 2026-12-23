#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
namespace RPG::Client { class PlanetFesSkill; }
namespace RPG::Client { class PlanetFesSkillBuffDisplayData; }
namespace RPG::Client { class PlanetFesSkillPhase; }
namespace RPG::Client { class PlanetFesUnlockData; }
namespace RPG::GameCore { class PlanetFesSkillTreePhaseRow; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_PLANETFESSKILLPHASE_ADDUNLOCKDATA_OFFSET UNITYSDK_OFFSET(0xF01CBE0)
#define RPG_CLIENT_PLANETFESSKILLPHASE_CREATE_OFFSET UNITYSDK_OFFSET(0xF01CB20)
#define RPG_CLIENT_PLANETFESSKILLPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF01CB80)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETALLDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF01D000)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETFINISHPROGRESS_OFFSET UNITYSDK_OFFSET(0xF01CE60)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETISFINISH_OFFSET UNITYSDK_OFFSET(0xF01CD00)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF01B490)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETLOCKREASON_OFFSET UNITYSDK_OFFSET(0xF01B260)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GETSKILLCOUNT_OFFSET UNITYSDK_OFFSET(0xF01D2C0)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_HASLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0xF01D700)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_HASPASTPHASE_OFFSET UNITYSDK_OFFSET(0xF01D4D0)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_ID_OFFSET UNITYSDK_OFFSET(0xF01D520)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF01D640)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF01D540)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_SHOWNUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xF01D770)
#define RPG_CLIENT_PLANETFESSKILLPHASE_GET_UNLOCKIDS_OFFSET UNITYSDK_OFFSET(0xF01D5A0)
#define RPG_CLIENT_PLANETFESSKILLPHASE_HASSKILL_OFFSET UNITYSDK_OFFSET(0xF01D310)
#define RPG_CLIENT_PLANETFESSKILLPHASE_PASTPHASEHASSKILL_OFFSET UNITYSDK_OFFSET(0xF01D430)
#define RPG_CLIENT_PLANETFESSKILLPHASE_SETPASTPHASE_OFFSET UNITYSDK_OFFSET(0xF01CB90)
#define RPG_CLIENT_PLANETFESSKILLPHASE_SET_ID_OFFSET UNITYSDK_OFFSET(0xF01D530)
#define RPG_CLIENT_PLANETFESSKILLPHASE_SET_SHOWNUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xF01D850)

namespace RPG::Client
{
	inline static constexpr unsigned int PlanetFesSkillPhase_TypeDefinitionIndex = 69765;

	class PlanetFesSkillPhase : public ::System::Object
	{
	public:
		::RPG::Client::PlanetFesSkillPhase* _PastPhase; // 0x10
		::System::Collections::Generic::List_1<::RPG::Client::PlanetFesSkillBuffDisplayData*>* _DisplayDatas; // 0x18
		::System::Collections::Generic::List_1<::RPG::Client::PlanetFesSkill*>* _Skills; // 0x20
		::System::Collections::Generic::List_1<::RPG::Client::PlanetFesUnlockData*>* _UnlockDatas; // 0x28
		::System::UInt32 _ID_k__BackingField; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::PlanetFesSkillPhase* Create(::System::UInt32 a1, ::System::Collections::Generic::List_1<::RPG::Client::PlanetFesSkill*>* a2)
		{
			return ((::RPG::Client::PlanetFesSkillPhase*(*)(::System::UInt32, ::System::Collections::Generic::List_1<::RPG::Client::PlanetFesSkill*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_CREATE_OFFSET))(a1, a2);
		}

		::System::Void SetPastPhase(::RPG::Client::PlanetFesSkillPhase* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PlanetFesSkillPhase*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_SETPASTPHASE_OFFSET))(this, a1);
		}

		::System::Void AddUnlockData(::RPG::Client::PlanetFesUnlockData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PlanetFesUnlockData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_ADDUNLOCKDATA_OFFSET))(this, a1);
		}

		::RPG::Client::TextID GetLockReason()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GETLOCKREASON_OFFSET))(this);
		}

		::System::Boolean GetIsUnlock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GETISUNLOCK_OFFSET))(this);
		}

		::System::Boolean GetIsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GETISFINISH_OFFSET))(this);
		}

		::System::UInt32 GetFinishProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GETFINISHPROGRESS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::RPG::Client::PlanetFesSkillBuffDisplayData*>* GetAllDisplayData()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::PlanetFesSkillBuffDisplayData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GETALLDISPLAYDATA_OFFSET))(this);
		}

		::System::Int32 GetSkillCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GETSKILLCOUNT_OFFSET))(this);
		}

		::System::Boolean HasSkill(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_HASSKILL_OFFSET))(this, a1);
		}

		::System::Boolean PastPhaseHasSkill(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_PASTPHASEHASSKILL_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_SET_ID_OFFSET))(this, a1);
		}

		::RPG::GameCore::PlanetFesSkillTreePhaseRow* get_Row()
		{
			return ((::RPG::GameCore::PlanetFesSkillTreePhaseRow*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GET_ROW_OFFSET))(this);
		}

		::Il2CppArray<::System::UInt32>* get_UnlockIDs()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GET_UNLOCKIDS_OFFSET))(this);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get_HasPastPhase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GET_HASPASTPHASE_OFFSET))(this);
		}

		::System::Boolean get_HasLockCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GET_HASLOCKCONDITION_OFFSET))(this);
		}

		::System::Boolean get_ShownUnlockAnim()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_GET_SHOWNUNLOCKANIM_OFFSET))(this);
		}

		::System::Void set_ShownUnlockAnim(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLANETFESSKILLPHASE_SET_SHOWNUNLOCKANIM_OFFSET))(this, a1);
		}

	};
}
