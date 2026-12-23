#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EOKKIKPGOOF;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JPMBBGHLKGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E9E80)
#define JPMBBGHLKGK_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0xC1E9E40)
#define JPMBBGHLKGK_GET_ID_OFFSET UNITYSDK_OFFSET(0xC1E9E10)
#define JPMBBGHLKGK_GET_PRIMARYGROUP_OFFSET UNITYSDK_OFFSET(0xC1E9E60)
#define JPMBBGHLKGK_GET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xC1E9E20)
#define JPMBBGHLKGK_SET_GROUPS_OFFSET UNITYSDK_OFFSET(0xC1E9E50)
#define JPMBBGHLKGK_SET_PRIMARYGROUP_OFFSET UNITYSDK_OFFSET(0xC1E9E70)
#define JPMBBGHLKGK_SET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xC1E9E30)

inline static constexpr unsigned int JPMBBGHLKGK_TypeDefinitionIndex = 87705;

	class JPMBBGHLKGK : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::EOKKIKPGOOF*>* _Groups_k__BackingField; // 0x10
		::EOKKIKPGOOF* _PrimaryGroup_k__BackingField; // 0x18
		::System::UInt32 _ID_k__BackingField; // 0x20
		::System::UInt32 _UnlockSubMissionID_k__BackingField; // 0x24
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JPMBBGHLKGK_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPMBBGHLKGK_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_UnlockSubMissionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPMBBGHLKGK_GET_UNLOCKSUBMISSIONID_OFFSET))(this);
		}

		::System::Void set_UnlockSubMissionID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JPMBBGHLKGK_SET_UNLOCKSUBMISSIONID_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::EOKKIKPGOOF*>* get_Groups()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::EOKKIKPGOOF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPMBBGHLKGK_GET_GROUPS_OFFSET))(this);
		}

		::System::Void set_Groups(::System::Collections::Generic::IReadOnlyList_1<::EOKKIKPGOOF*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::EOKKIKPGOOF*>*))((::PBYTE)hIl2Cpp + JPMBBGHLKGK_SET_GROUPS_OFFSET))(this, a1);
		}

		::EOKKIKPGOOF* get_PrimaryGroup()
		{
			return ((::EOKKIKPGOOF*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPMBBGHLKGK_GET_PRIMARYGROUP_OFFSET))(this);
		}

		::System::Void set_PrimaryGroup(::EOKKIKPGOOF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EOKKIKPGOOF*))((::PBYTE)hIl2Cpp + JPMBBGHLKGK_SET_PRIMARYGROUP_OFFSET))(this, a1);
		}

	};
