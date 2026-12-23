#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define OFJFJNLMDDO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF21E80)
#define OFJFJNLMDDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF21DF0)
#define OFJFJNLMDDO_GET_HASNODE_OFFSET UNITYSDK_OFFSET(0xCF21BB0)
#define OFJFJNLMDDO_GET_ISCROSSED_OFFSET UNITYSDK_OFFSET(0xCF21BD0)
#define OFJFJNLMDDO_GET_TIMELINEPOSITION_OFFSET UNITYSDK_OFFSET(0xCF21BC0)
#define OFJFJNLMDDO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCF21BE0)

inline static constexpr unsigned int OFJFJNLMDDO_TypeDefinitionIndex = 87873;

	class OFJFJNLMDDO : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* _IsCrossed_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* _HasNode_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::Single>* _TimelinePosition_k__BackingField; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJFJNLMDDO_CTOR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_HasNode()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJFJNLMDDO_GET_HASNODE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Single>* get_TimelinePosition()
		{
			return ((::R3::ReactiveProperty_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJFJNLMDDO_GET_TIMELINEPOSITION_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsCrossed()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJFJNLMDDO_GET_ISCROSSED_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJFJNLMDDO_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJFJNLMDDO_DISPOSE_OFFSET))(this);
		}

	};
