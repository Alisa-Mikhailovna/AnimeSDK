#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define AJIOLNHOGFC_CTOR_OFFSET UNITYSDK_OFFSET(0x12A53EF0)
#define AJIOLNHOGFC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A54200)
#define AJIOLNHOGFC_GET_ANCHORWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x12A53EE0)
#define AJIOLNHOGFC_GET_ISELITE_OFFSET UNITYSDK_OFFSET(0x12A53ED0)
#define AJIOLNHOGFC_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x12A53EC0)
#define AJIOLNHOGFC_GET_LANE_OFFSET UNITYSDK_OFFSET(0x12A53EB0)
#define AJIOLNHOGFC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x12A53FC0)

inline static constexpr unsigned int AJIOLNHOGFC_TypeDefinitionIndex = 87852;

	class AJIOLNHOGFC : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::UnityEngine::Vector3>* _AnchorWorldPosition_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* _IsVisible_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* _IsElite_k__BackingField; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 _Lane_k__BackingField; // 0x2C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJIOLNHOGFC_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_Lane()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOLNHOGFC_GET_LANE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsVisible()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOLNHOGFC_GET_ISVISIBLE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsElite()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOLNHOGFC_GET_ISELITE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::UnityEngine::Vector3>* get_AnchorWorldPosition()
		{
			return ((::R3::ReactiveProperty_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOLNHOGFC_GET_ANCHORWORLDPOSITION_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOLNHOGFC_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOLNHOGFC_DISPOSE_OFFSET))(this);
		}

	};
