#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionItem; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLYTRANSFORMS_1_OFFSET UNITYSDK_OFFSET(0xDF743C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLYTRANSFORMS_OFFSET UNITYSDK_OFFSET(0xDF73F50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLY_OFFSET UNITYSDK_OFFSET(0xDF73A90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_COMPUTESTEP_OFFSET UNITYSDK_OFFSET(0xDF74330)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_CTOR_OFFSET UNITYSDK_OFFSET(0xDF74F50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_ELNMDFANNAH_OFFSET UNITYSDK_OFFSET(0xDF747A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_HBFEJFONIJA_OFFSET UNITYSDK_OFFSET(0xDF74E70)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_NNEEIEGPELK_OFFSET UNITYSDK_OFFSET(0xDF74AB0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonSkillHitArcLayout_TypeDefinitionIndex = 86339;

	class DiceyDungeonSkillHitArcLayout : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single _ArcSweepAngle; // 0x18
		::System::Single _ArcRadius; // 0x1C
		::System::Single _ArcStartAngle; // 0x20
		::System::Single _MaxAdjacentAngle; // 0x24
		::System::Boolean _Mirror; // 0x28
		::System::Byte _padding0[0x7];
		::UnityEngine::RectTransform* _ArcCenter; // 0x30
		::UnityEngine::Vector2 _ArcCenterLocal; // 0x38
		::System::Single _FirstItemScale; // 0x40
		::System::Single _LastItemScale; // 0x44
		::System::Single _ArrowRotationOffset; // 0x48
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* PMIBLDJPBCB; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_CTOR_OFFSET))(this);
		}

		::System::Void Apply(::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLY_OFFSET))(this, a1);
		}

		::System::Single ComputeStep(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_COMPUTESTEP_OFFSET))(this, a1);
		}

		::System::Void ApplyTransforms(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::RectTransform*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::RectTransform*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLYTRANSFORMS_OFFSET))(this, a1);
		}

		::System::Void ApplyTransforms_1(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::RectTransform*>* a1, ::System::Int32 a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::RectTransform*>*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_APPLYTRANSFORMS_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ELNMDFANNAH(::UnityEngine::RectTransform* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_ELNMDFANNAH_OFFSET))(this, a1, a2, a3, a4);
		}

		::UnityEngine::Vector2 HBFEJFONIJA(::UnityEngine::RectTransform* a1)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_HBFEJFONIJA_OFFSET))(this, a1);
		}

		::System::Void NNEEIEGPELK(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::RectTransform*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::RectTransform*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITARCLAYOUT_NNEEIEGPELK_OFFSET))(this, a1);
		}

	};
}
