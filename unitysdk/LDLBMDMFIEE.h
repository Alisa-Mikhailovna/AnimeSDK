#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOOHPODHIAA.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG { template <typename T> class PoolHashSet_1; }
namespace RPG { template <typename T> class PoolList_1; }
namespace UnityEngine { class Collision; }

#define LDLBMDMFIEE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E909580)
#define LDLBMDMFIEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E909770)
#define LDLBMDMFIEE_FBNDHBBKGCJ_OFFSET UNITYSDK_OFFSET(0x1E9096D0)
#define LDLBMDMFIEE_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E909480)

inline static constexpr unsigned int LDLBMDMFIEE_TypeDefinitionIndex = 45174;

	class LDLBMDMFIEE : public ::NOOHPODHIAA
	{
	public:
		::RPG::PoolList_1<::UnityEngine::Collision*>* KNEONECEFKK; // 0x338
		::RPG::PoolHashSet_1<::System::Int32>* NCIHCMEFKMP; // 0x340
		::System::Int32 HMGBOLNBDGA; // 0x348
		::System::Nullable_1<::UnityEngine::RaycastHit> KFFFAJEEKGI; // 0x34C
		::System::Byte _padding0[0x2C];
		::System::Nullable_1<::UnityEngine::RaycastHit> ALAGENDAJLE; // 0x380
		::System::Byte _padding1[0x2C];
		::System::Single GPGIEFKLNKA; // 0x3B4
		::System::Single MHPMADJGBJB; // 0x3B8
		::System::Boolean BNAPGMEKLHB; // 0x3BC
		::System::Boolean IHLODLNFJKK; // 0x3BD
		::System::Byte _padding2[0x2];
		::UnityEngine::Vector3 KEJAHHOADEC; // 0x3C0
		::System::Nullable_1<::UnityEngine::RaycastHit> NGKIHMLBGLE; // 0x3CC
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLBMDMFIEE_CTOR_OFFSET))(this);
		}

		::System::Void OnAlloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLBMDMFIEE_ONALLOC_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLBMDMFIEE_CLEAR_OFFSET))(this);
		}

		::System::Void FBNDHBBKGCJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLBMDMFIEE_FBNDHBBKGCJ_OFFSET))(this);
		}

	};
