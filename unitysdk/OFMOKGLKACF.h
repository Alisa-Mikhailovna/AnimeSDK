#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OFMOKGLKACF_CTOR_OFFSET UNITYSDK_OFFSET(0xCF277C0)
#define OFMOKGLKACF_GET_HANDLED_OFFSET UNITYSDK_OFFSET(0xCF277A0)
#define OFMOKGLKACF_SET_HANDLED_OFFSET UNITYSDK_OFFSET(0xCF277B0)

inline static constexpr unsigned int OFMOKGLKACF_TypeDefinitionIndex = 51634;

	class OFMOKGLKACF : public ::System::Object
	{
	public:
		::System::Boolean _Handled_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMOKGLKACF_CTOR_OFFSET))(this);
		}

		::System::Boolean get_Handled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMOKGLKACF_GET_HANDLED_OFFSET))(this);
		}

		::System::Void set_Handled(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFMOKGLKACF_SET_HANDLED_OFFSET))(this, a1);
		}

	};
