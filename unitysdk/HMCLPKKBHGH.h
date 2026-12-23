#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHPNLANLMDB.h"
#include "unitysdk/RPG/GameCore/AdventureModifierBehaviorFlag.h"
#include "unitysdk/RPG/GameCore/ST_EnchantTargetDistanceType.h"
#include "unitysdk/System/Nullable_1.h"
namespace RPG::GameCore { class AdventureModifierInstance; }
namespace RPG::GameCore { class GameEntity; }

#define HMCLPKKBHGH_ABBKNIKBKPP_OFFSET UNITYSDK_OFFSET(0x17853180)
#define HMCLPKKBHGH_CTOR_OFFSET UNITYSDK_OFFSET(0x17852EB0)
#define HMCLPKKBHGH_GET_FLAG_OFFSET UNITYSDK_OFFSET(0x178531F0)
#define HMCLPKKBHGH_IEHGJKIODLM_OFFSET UNITYSDK_OFFSET(0x17852F00)
#define HMCLPKKBHGH_NDAENKCAIJF_OFFSET UNITYSDK_OFFSET(0x17853050)

inline static constexpr unsigned int HMCLPKKBHGH_TypeDefinitionIndex = 59387;

	class HMCLPKKBHGH : public ::NHPNLANLMDB
	{
	public:
		::System::Nullable_1<::System::Single> KMNKEBCIPEM; // 0x90
		::System::Nullable_1<::System::Single> HDEPECEDLBO; // 0x98
		::RPG::GameCore::AdventureModifierBehaviorFlag _Flag_k__BackingField; // 0xA0
		::System::Void _ctor(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HMCLPKKBHGH_CTOR_OFFSET))(this, a1);
		}

		::System::Void IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HMCLPKKBHGH_IEHGJKIODLM_OFFSET))(this, a1, a2);
		}

		::System::Void NDAENKCAIJF(::RPG::GameCore::AdventureModifierInstance* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AdventureModifierInstance*))((::PBYTE)hIl2Cpp + HMCLPKKBHGH_NDAENKCAIJF_OFFSET))(this, a1);
		}

		::System::Nullable_1<::System::Single> ABBKNIKBKPP(::RPG::GameCore::ST_EnchantTargetDistanceType a1)
		{
			return ((::System::Nullable_1<::System::Single>(*)(::PVOID, ::RPG::GameCore::ST_EnchantTargetDistanceType))((::PBYTE)hIl2Cpp + HMCLPKKBHGH_ABBKNIKBKPP_OFFSET))(this, a1);
		}

		::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag()
		{
			return ((::RPG::GameCore::AdventureModifierBehaviorFlag(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCLPKKBHGH_GET_FLAG_OFFSET))(this);
		}

	};
