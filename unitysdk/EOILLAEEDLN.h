#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EOILLAEEDLN_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA53E0)
#define EOILLAEEDLN_EDAOICLAHOM_OFFSET UNITYSDK_OFFSET(0x16FA52F0)
#define EOILLAEEDLN_EFPGHHMIMOM_OFFSET UNITYSDK_OFFSET(0x16FA5390)
#define EOILLAEEDLN_FNGJMLLCBEF_OFFSET UNITYSDK_OFFSET(0x16FA5340)
#define EOILLAEEDLN_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x16FA5230)
#define EOILLAEEDLN_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0x16FA5250)
#define EOILLAEEDLN_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0x16FA5270)
#define EOILLAEEDLN_GET_ID_OFFSET UNITYSDK_OFFSET(0x16FA5220)
#define EOILLAEEDLN_GET_STORYFINISHTALKIDS_OFFSET UNITYSDK_OFFSET(0x16FA52D0)
#define EOILLAEEDLN_GET_TALKIDS_OFFSET UNITYSDK_OFFSET(0x16FA52B0)
#define EOILLAEEDLN_GET_UNLOCKLEVELID_OFFSET UNITYSDK_OFFSET(0x16FA5290)
#define EOILLAEEDLN_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x16FA5240)
#define EOILLAEEDLN_SET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0x16FA5260)
#define EOILLAEEDLN_SET_ENEMYID_OFFSET UNITYSDK_OFFSET(0x16FA5280)
#define EOILLAEEDLN_SET_STORYFINISHTALKIDS_OFFSET UNITYSDK_OFFSET(0x16FA52E0)
#define EOILLAEEDLN_SET_TALKIDS_OFFSET UNITYSDK_OFFSET(0x16FA52C0)
#define EOILLAEEDLN_SET_UNLOCKLEVELID_OFFSET UNITYSDK_OFFSET(0x16FA52A0)

inline static constexpr unsigned int EOILLAEEDLN_TypeDefinitionIndex = 87676;

	class EOILLAEEDLN : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _TalkIDs_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _StoryFinishTalkIDs_k__BackingField; // 0x18
		::System::UInt32 _BangbooID_k__BackingField; // 0x20
		::System::UInt32 _ID_k__BackingField; // 0x24
		::System::UInt32 _EnemyID_k__BackingField; // 0x28
		::System::UInt32 _AvatarID_k__BackingField; // 0x2C
		::System::UInt32 _UnlockLevelID_k__BackingField; // 0x30
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EOILLAEEDLN_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOILLAEEDLN_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOILLAEEDLN_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_AvatarID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EOILLAEEDLN_SET_AVATARID_OFFSET))(this, a1);
		}

		::System::UInt32 get_BangbooID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOILLAEEDLN_GET_BANGBOOID_OFFSET))(this);
		}

		::System::Void set_BangbooID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EOILLAEEDLN_SET_BANGBOOID_OFFSET))(this, a1);
		}

		::System::UInt32 get_EnemyID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOILLAEEDLN_GET_ENEMYID_OFFSET))(this);
		}

		::System::Void set_EnemyID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EOILLAEEDLN_SET_ENEMYID_OFFSET))(this, a1);
		}

		::System::UInt32 get_UnlockLevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOILLAEEDLN_GET_UNLOCKLEVELID_OFFSET))(this);
		}

		::System::Void set_UnlockLevelID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EOILLAEEDLN_SET_UNLOCKLEVELID_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_TalkIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOILLAEEDLN_GET_TALKIDS_OFFSET))(this);
		}

		::System::Void set_TalkIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EOILLAEEDLN_SET_TALKIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_StoryFinishTalkIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOILLAEEDLN_GET_STORYFINISHTALKIDS_OFFSET))(this);
		}

		::System::Void set_StoryFinishTalkIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EOILLAEEDLN_SET_STORYFINISHTALKIDS_OFFSET))(this, a1);
		}

		::System::Boolean EDAOICLAHOM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EOILLAEEDLN_EDAOICLAHOM_OFFSET))(this);
		}

		::System::Boolean FNGJMLLCBEF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EOILLAEEDLN_FNGJMLLCBEF_OFFSET))(this);
		}

		::System::Boolean EFPGHHMIMOM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EOILLAEEDLN_EFPGHHMIMOM_OFFSET))(this);
		}

	};
