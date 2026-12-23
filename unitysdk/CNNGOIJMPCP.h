#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooEnemyType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CNNGOIJMPCP_BDLJCMOCHDJ_OFFSET UNITYSDK_OFFSET(0xEFFF8B0)
#define CNNGOIJMPCP_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFF8C0)
#define CNNGOIJMPCP_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xEFFF840)
#define CNNGOIJMPCP_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xEFFF870)
#define CNNGOIJMPCP_GET_COST_OFFSET UNITYSDK_OFFSET(0xEFFF860)
#define CNNGOIJMPCP_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEFFF820)
#define CNNGOIJMPCP_GET_DEPLOYVOICEEVENTS_OFFSET UNITYSDK_OFFSET(0xEFFF8A0)
#define CNNGOIJMPCP_GET_ENEMYTYPE_OFFSET UNITYSDK_OFFSET(0xEFFF890)
#define CNNGOIJMPCP_GET_ISTACTICS_OFFSET UNITYSDK_OFFSET(0xEFFF880)
#define CNNGOIJMPCP_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xEFFF850)
#define CNNGOIJMPCP_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEFFF830)

inline static constexpr unsigned int CNNGOIJMPCP_TypeDefinitionIndex = 82546;

	class CNNGOIJMPCP : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* _Parameters_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::String*>* _DeployVoiceEvents_k__BackingField; // 0x18
		::System::String* _ConfigPath_k__BackingField; // 0x20
		::System::UInt32 _DefinitionID_k__BackingField; // 0x28
		::System::Int32 _Cost_k__BackingField; // 0x2C
		::RPG::GameCore::BangbooEnemyType _EnemyType_k__BackingField; // 0x30
		::System::Single _CoolDown_k__BackingField; // 0x34
		::System::UInt32 _Star_k__BackingField; // 0x38
		::System::Boolean _IsTactics_k__BackingField; // 0x3C
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a4, ::System::Int32 a5, ::System::Single a6, ::System::Boolean a7, ::RPG::GameCore::BangbooEnemyType a8, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* a9)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*, ::System::Int32, ::System::Single, ::System::Boolean, ::RPG::GameCore::BangbooEnemyType, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + CNNGOIJMPCP_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::System::UInt32 get_DefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNGOIJMPCP_GET_DEFINITIONID_OFFSET))(this);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNGOIJMPCP_GET_STAR_OFFSET))(this);
		}

		::System::String* get_ConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNGOIJMPCP_GET_CONFIGPATH_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* get_Parameters()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNGOIJMPCP_GET_PARAMETERS_OFFSET))(this);
		}

		::System::Int32 get_Cost()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNGOIJMPCP_GET_COST_OFFSET))(this);
		}

		::System::Single get_CoolDown()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNGOIJMPCP_GET_COOLDOWN_OFFSET))(this);
		}

		::System::Boolean get_IsTactics()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNGOIJMPCP_GET_ISTACTICS_OFFSET))(this);
		}

		::RPG::GameCore::BangbooEnemyType get_EnemyType()
		{
			return ((::RPG::GameCore::BangbooEnemyType(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNGOIJMPCP_GET_ENEMYTYPE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::String*>* get_DeployVoiceEvents()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNGOIJMPCP_GET_DEPLOYVOICEEVENTS_OFFSET))(this);
		}

		::System::Boolean BDLJCMOCHDJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNGOIJMPCP_BDLJCMOCHDJ_OFFSET))(this);
		}

	};
