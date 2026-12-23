#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define JNLFJMBAKKA_FAHHGLIKJAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A6F80)
#define JNLFJMBAKKA_FAHHGLIKJAL_GET_CHIPID_OFFSET UNITYSDK_OFFSET(0xC1A6F30)
#define JNLFJMBAKKA_FAHHGLIKJAL_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xC1A6F50)
#define JNLFJMBAKKA_FAHHGLIKJAL_SET_CHIPID_OFFSET UNITYSDK_OFFSET(0xC1A6F40)
#define JNLFJMBAKKA_FAHHGLIKJAL_SET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xC1A6F70)

inline static constexpr unsigned int JNLFJMBAKKA_FAHHGLIKJAL_TypeDefinitionIndex = 84219;

	class JNLFJMBAKKA_FAHHGLIKJAL
	{
	public:
		::System::Nullable_1<::UnityEngine::Vector2Int> _TargetPosition_k__BackingField; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt32 _ChipID_k__BackingField; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLFJMBAKKA_FAHHGLIKJAL_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ChipID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLFJMBAKKA_FAHHGLIKJAL_GET_CHIPID_OFFSET))(this);
		}

		::System::Void set_ChipID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JNLFJMBAKKA_FAHHGLIKJAL_SET_CHIPID_OFFSET))(this, a1);
		}

		::System::Nullable_1<::UnityEngine::Vector2Int> get_TargetPosition()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2Int>(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLFJMBAKKA_FAHHGLIKJAL_GET_TARGETPOSITION_OFFSET))(this);
		}

		::System::Void set_TargetPosition(::System::Nullable_1<::UnityEngine::Vector2Int> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2Int>))((::PBYTE)hIl2Cpp + JNLFJMBAKKA_FAHHGLIKJAL_SET_TARGETPOSITION_OFFSET))(this, a1);
		}

	};
