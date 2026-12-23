#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonGameplayState.h"
#include "unitysdk/System/Object.h"
class JLJNKPDLEJG;
class MNGLMCGHGEF;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MNGLMCGHGEF_ANOGBBNBHCN_OFFSET UNITYSDK_OFFSET(0xCA5C140)
#define MNGLMCGHGEF_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA5CCF0)
#define MNGLMCGHGEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA5B750)
#define MNGLMCGHGEF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xCA5C6B0)
#define MNGLMCGHGEF_EQUALS_OFFSET UNITYSDK_OFFSET(0xCA5BFA0)
#define MNGLMCGHGEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCA5C720)
#define MNGLMCGHGEF_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xCA5BCD0)
#define MNGLMCGHGEF_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xCA5BCE0)
#define MNGLMCGHGEF_GET_CURRENTNODEID_OFFSET UNITYSDK_OFFSET(0xCA5BCC0)
#define MNGLMCGHGEF_GET_EQUIPPEDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xCA5BD00)
#define MNGLMCGHGEF_GET_EQUIPPEDSKILLIDS_OFFSET UNITYSDK_OFFSET(0xCA5BCF0)
#define MNGLMCGHGEF_GET_FINISHEDNODEIDS_OFFSET UNITYSDK_OFFSET(0xCA5BD10)
#define MNGLMCGHGEF_GET_HASCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xCA5BCA0)
#define MNGLMCGHGEF_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xCA5BC80)
#define MNGLMCGHGEF_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xCA5BCB0)
#define MNGLMCGHGEF_GET_PENDINGMIRACLE_OFFSET UNITYSDK_OFFSET(0xCA5BD30)
#define MNGLMCGHGEF_GET_PENDINGSKILL_OFFSET UNITYSDK_OFFSET(0xCA5BD20)
#define MNGLMCGHGEF_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xCA5BC90)
#define MNGLMCGHGEF_GET_UNINITIALIZED_OFFSET UNITYSDK_OFFSET(0xCA5B720)
#define MNGLMCGHGEF_IEGCEOAFODM_OFFSET UNITYSDK_OFFSET(0xCA5BD40)
#define MNGLMCGHGEF_MANJBJFOPDG_OFFSET UNITYSDK_OFFSET(0xCA5B910)
#define MNGLMCGHGEF_MMBPJBNCOOA_OFFSET UNITYSDK_OFFSET(0xCA5C850)

inline static constexpr unsigned int MNGLMCGHGEF_TypeDefinitionIndex = 86030;

	class MNGLMCGHGEF : public ::System::Object
	{
	public:
		::JLJNKPDLEJG* _PendingSkill_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _EquippedMiracleIDs_k__BackingField; // 0x18
		::JLJNKPDLEJG* _PendingMiracle_k__BackingField; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _EquippedSkillIDs_k__BackingField; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _FinishedNodeIDs_k__BackingField; // 0x30
		::System::UInt32 _AvatarID_k__BackingField; // 0x38
		::System::UInt32 _LevelID_k__BackingField; // 0x3C
		::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState _Phase_k__BackingField; // 0x40
		::System::UInt32 _CurrentNodeID_k__BackingField; // 0x44
		::System::Boolean _HasCurrentLevel_k__BackingField; // 0x48
		::System::Boolean _IsInitialized_k__BackingField; // 0x49
		::System::Byte _padding0[0x2];
		::System::UInt32 _CurrentHP_k__BackingField; // 0x4C
		static ::MNGLMCGHGEF** StaticGet__Uninitialized_k__BackingField()
		{
			return (::MNGLMCGHGEF**)UnitySDK::FromName("", "MNGLMCGHGEF")->GetStaticField(0xF1D0);
		}

		::System::Void _ctor(::System::Boolean a1, ::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a8, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a9, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a10, ::JLJNKPDLEJG* a11, ::JLJNKPDLEJG* a12)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::JLJNKPDLEJG*, ::JLJNKPDLEJG*))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNGLMCGHGEF_CCTOR_OFFSET))();
		}

		static ::MNGLMCGHGEF* get_Uninitialized()
		{
			return ((::MNGLMCGHGEF*(*)())((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_UNINITIALIZED_OFFSET))();
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_ISINITIALIZED_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState get_Phase()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_PHASE_OFFSET))(this);
		}

		::System::Boolean get_HasCurrentLevel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_HASCURRENTLEVEL_OFFSET))(this);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_LEVELID_OFFSET))(this);
		}

		::System::UInt32 get_CurrentNodeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_CURRENTNODEID_OFFSET))(this);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_AVATARID_OFFSET))(this);
		}

		::System::UInt32 get_CurrentHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_CURRENTHP_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_EquippedSkillIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_EQUIPPEDSKILLIDS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_EquippedMiracleIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_EQUIPPEDMIRACLEIDS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_FinishedNodeIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_FINISHEDNODEIDS_OFFSET))(this);
		}

		::JLJNKPDLEJG* get_PendingSkill()
		{
			return ((::JLJNKPDLEJG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_PENDINGSKILL_OFFSET))(this);
		}

		::JLJNKPDLEJG* get_PendingMiracle()
		{
			return ((::JLJNKPDLEJG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GET_PENDINGMIRACLE_OFFSET))(this);
		}

		::System::Boolean IEGCEOAFODM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_IEGCEOAFODM_OFFSET))(this);
		}

		::System::Boolean Equals(::MNGLMCGHGEF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MNGLMCGHGEF*))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_GETHASHCODE_OFFSET))(this);
		}

		static ::Il2CppArray<::System::UInt32>* MANJBJFOPDG(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_MANJBJFOPDG_OFFSET))(a1);
		}

		static ::System::Boolean ANOGBBNBHCN(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_ANOGBBNBHCN_OFFSET))(a1, a2);
		}

		static ::System::Int32 MMBPJBNCOOA(::System::Int32 a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MNGLMCGHGEF_MMBPJBNCOOA_OFFSET))(a1, a2);
		}

	};
