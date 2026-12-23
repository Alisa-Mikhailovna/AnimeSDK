#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooSettlementStatisticKind.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }

#define IAPIMEPMFNN_CTOR_OFFSET UNITYSDK_OFFSET(0x17910F00)
#define IAPIMEPMFNN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17910EB0)
#define IAPIMEPMFNN_GET_KIND_OFFSET UNITYSDK_OFFSET(0x17910E70)
#define IAPIMEPMFNN_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x17910E90)
#define IAPIMEPMFNN_SET_KIND_OFFSET UNITYSDK_OFFSET(0x17910E80)
#define IAPIMEPMFNN_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x17910EA0)

inline static constexpr unsigned int IAPIMEPMFNN_TypeDefinitionIndex = 88139;

	class IAPIMEPMFNN : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Int64>* _Value_k__BackingField; // 0x10
		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind>* _Kind_k__BackingField; // 0x18
		::System::Boolean GFAMGLFOMGI; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPIMEPMFNN_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind>* get_Kind()
		{
			return ((::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPIMEPMFNN_GET_KIND_OFFSET))(this);
		}

		::System::Void set_Kind(::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind>*))((::PBYTE)hIl2Cpp + IAPIMEPMFNN_SET_KIND_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int64>* get_Value()
		{
			return ((::R3::Observable_1<::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPIMEPMFNN_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::R3::Observable_1<::System::Int64>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int64>*))((::PBYTE)hIl2Cpp + IAPIMEPMFNN_SET_VALUE_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPIMEPMFNN_DISPOSE_OFFSET))(this);
		}

	};
