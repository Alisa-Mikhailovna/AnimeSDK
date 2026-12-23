#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMLEEEFFDAB_StateType.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonStoryLevelProgress.h"
#include "unitysdk/System/Object.h"
class CFAMJPHOFPA;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }

#define CFAMJPHOFPA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDD70740)
#define CFAMJPHOFPA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD708D0)
#define CFAMJPHOFPA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD709A0)
#define CFAMJPHOFPA_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xDD70720)
#define CFAMJPHOFPA_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDD70700)
#define CFAMJPHOFPA_LLLAEGFHOBN_OFFSET UNITYSDK_OFFSET(0xDD708E0)
#define CFAMJPHOFPA_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xDD70730)
#define CFAMJPHOFPA_SET_STATE_OFFSET UNITYSDK_OFFSET(0xDD70710)

inline static constexpr unsigned int CFAMJPHOFPA_TypeDefinitionIndex = 86619;

	class CFAMJPHOFPA : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Object*>* _State_k__BackingField; // 0x10
		::System::UInt32 _LevelID_k__BackingField; // 0x18
		::System::Boolean GFAMGLFOMGI; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFAMJPHOFPA_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Object*>* get_State()
		{
			return ((::R3::Observable_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFAMJPHOFPA_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::R3::Observable_1<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CFAMJPHOFPA_SET_STATE_OFFSET))(this, a1);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFAMJPHOFPA_GET_LEVELID_OFFSET))(this);
		}

		::System::Void set_LevelID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CFAMJPHOFPA_SET_LEVELID_OFFSET))(this, a1);
		}

		static ::CFAMJPHOFPA* BPLPBPMEODA(::System::UInt32 a1, ::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress>* a2)
		{
			return ((::CFAMJPHOFPA*(*)(::System::UInt32, ::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress>*))((::PBYTE)hIl2Cpp + CFAMJPHOFPA_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		static ::KMLEEEFFDAB_StateType LLLAEGFHOBN(::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress a1)
		{
			return ((::KMLEEEFFDAB_StateType(*)(::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress))((::PBYTE)hIl2Cpp + CFAMJPHOFPA_LLLAEGFHOBN_OFFSET))(a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFAMJPHOFPA_DISPOSE_OFFSET))(this);
		}

	};
