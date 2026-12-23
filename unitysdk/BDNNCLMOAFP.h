#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class CPJMIBDGOEN;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define BDNNCLMOAFP_AJDGNMOFOBK_OFFSET UNITYSDK_OFFSET(0xBB3E680)
#define BDNNCLMOAFP_CTOR_OFFSET UNITYSDK_OFFSET(0xBB3E720)
#define BDNNCLMOAFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB3E730)
#define BDNNCLMOAFP_GET_EDITSLOT_OFFSET UNITYSDK_OFFSET(0xBB3E700)
#define BDNNCLMOAFP_GET_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xBB3E6C0)
#define BDNNCLMOAFP_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xBB3E6E0)
#define BDNNCLMOAFP_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xBB3E670)
#define BDNNCLMOAFP_SET_EDITSLOT_OFFSET UNITYSDK_OFFSET(0xBB3E710)
#define BDNNCLMOAFP_SET_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xBB3E6D0)
#define BDNNCLMOAFP_SET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xBB3E6F0)

inline static constexpr unsigned int BDNNCLMOAFP_TypeDefinitionIndex = 86547;

	class BDNNCLMOAFP : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsInteractable_k__BackingField; // 0x10
		::R3::Observer_1<::R3::Unit>* _EditSlot_k__BackingField; // 0x18
		::CPJMIBDGOEN* NJFFGCELHIM; // 0x20
		::R3::Observable_1<::System::Boolean>* _IsEquipped_k__BackingField; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 _SkillID_k__BackingField; // 0x34
		::System::Void _ctor(::System::UInt32 a1, ::CPJMIBDGOEN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::CPJMIBDGOEN*))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_SkillID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_GET_SKILLID_OFFSET))(this);
		}

		::CPJMIBDGOEN* AJDGNMOFOBK()
		{
			return ((::CPJMIBDGOEN*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_AJDGNMOFOBK_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsEquipped()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_GET_ISEQUIPPED_OFFSET))(this);
		}

		::System::Void set_IsEquipped(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_SET_ISEQUIPPED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsInteractable()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_GET_ISINTERACTABLE_OFFSET))(this);
		}

		::System::Void set_IsInteractable(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_SET_ISINTERACTABLE_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* get_EditSlot()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_GET_EDITSLOT_OFFSET))(this);
		}

		::System::Void set_EditSlot(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_SET_EDITSLOT_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNNCLMOAFP_DISPOSE_OFFSET))(this);
		}

	};
