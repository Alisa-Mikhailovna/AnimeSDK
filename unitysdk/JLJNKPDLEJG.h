#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JLJNKPDLEJG;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JLJNKPDLEJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC1667A0)
#define JLJNKPDLEJG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xC1671B0)
#define JLJNKPDLEJG_EQUALS_OFFSET UNITYSDK_OFFSET(0xC166BC0)
#define JLJNKPDLEJG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC167240)
#define JLJNKPDLEJG_GET_CANRECOVERHP_OFFSET UNITYSDK_OFFSET(0xC166BA0)
#define JLJNKPDLEJG_GET_LEFTREROLLTIME_OFFSET UNITYSDK_OFFSET(0xC166BB0)
#define JLJNKPDLEJG_GET_REWARDIDS_OFFSET UNITYSDK_OFFSET(0xC166B90)
#define JLJNKPDLEJG_MANJBJFOPDG_OFFSET UNITYSDK_OFFSET(0xC166820)

inline static constexpr unsigned int JLJNKPDLEJG_TypeDefinitionIndex = 86031;

	class JLJNKPDLEJG : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _RewardIDs_k__BackingField; // 0x10
		::System::UInt32 _LeftRerollTime_k__BackingField; // 0x18
		::System::Boolean _CanRecoverHP_k__BackingField; // 0x1C
		::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::Boolean a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + JLJNKPDLEJG_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_RewardIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJNKPDLEJG_GET_REWARDIDS_OFFSET))(this);
		}

		::System::Boolean get_CanRecoverHP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJNKPDLEJG_GET_CANRECOVERHP_OFFSET))(this);
		}

		::System::UInt32 get_LeftRerollTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJNKPDLEJG_GET_LEFTREROLLTIME_OFFSET))(this);
		}

		::System::Boolean Equals(::JLJNKPDLEJG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JLJNKPDLEJG*))((::PBYTE)hIl2Cpp + JLJNKPDLEJG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JLJNKPDLEJG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJNKPDLEJG_GETHASHCODE_OFFSET))(this);
		}

		static ::Il2CppArray<::System::UInt32>* MANJBJFOPDG(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JLJNKPDLEJG_MANJBJFOPDG_OFFSET))(a1);
		}

	};
