#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooEnemyType.h"
namespace System { class String; }

#define DAPPLLICPIN_BDLJCMOCHDJ_OFFSET UNITYSDK_OFFSET(0x104BA0)
#define DAPPLLICPIN_CTOR_1_OFFSET UNITYSDK_OFFSET(0x104BD0)
#define DAPPLLICPIN_CTOR_OFFSET UNITYSDK_OFFSET(0x104BB0)
#define DAPPLLICPIN_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0x1D40)
#define DAPPLLICPIN_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define DAPPLLICPIN_GET_ENEMYTYPE_OFFSET UNITYSDK_OFFSET(0x3260)
#define DAPPLLICPIN_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEE50)

inline static constexpr unsigned int DAPPLLICPIN_TypeDefinitionIndex = 82759;

	struct alignas(8) DAPPLLICPIN
	{
		::System::UInt32 _DefinitionID_k__BackingField; // 0x10
		::System::UInt32 _Star_k__BackingField; // 0x14
		::System::String* _ConfigPath_k__BackingField; // 0x18
		::RPG::GameCore::BangbooEnemyType _EnemyType_k__BackingField; // 0x20
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::RPG::GameCore::BangbooEnemyType a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::RPG::GameCore::BangbooEnemyType))((::PBYTE)hIl2Cpp + DAPPLLICPIN_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void _ctor_1(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DAPPLLICPIN_CTOR_1_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::UInt32 get_DefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPPLLICPIN_GET_DEFINITIONID_OFFSET))(this);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPPLLICPIN_GET_STAR_OFFSET))(this);
		}

		::System::String* get_ConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPPLLICPIN_GET_CONFIGPATH_OFFSET))(this);
		}

		::RPG::GameCore::BangbooEnemyType get_EnemyType()
		{
			return ((::RPG::GameCore::BangbooEnemyType(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPPLLICPIN_GET_ENEMYTYPE_OFFSET))(this);
		}

		::System::Boolean BDLJCMOCHDJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPPLLICPIN_BDLJCMOCHDJ_OFFSET))(this);
		}

	};
