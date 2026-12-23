#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJFIKOKBCCA.h"
#include "unitysdk/KLNKLOMDIIC.h"
#include "unitysdk/RPG/Client/LittleGame/FiveDim/DynamicCollisionRegisterReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define IKIGGAKDIGO_BMFHBHDOBHD_OFFSET UNITYSDK_OFFSET(0x1EBB3EE0)
#define IKIGGAKDIGO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBB3FB0)
#define IKIGGAKDIGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB41A0)
#define IKIGGAKDIGO_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EBB3F30)
#define IKIGGAKDIGO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EBB3F70)

inline static constexpr unsigned int IKIGGAKDIGO_TypeDefinitionIndex = 44906;

	class IKIGGAKDIGO : public ::System::Object
	{
	public:
		::UnityEngine::Collider* KHMJGBNKOFE; // 0x10
		::UnityEngine::Transform* ADCDKNLDDFN; // 0x18
		::KJFIKOKBCCA BGBEHLOFHAM; // 0x20
		::KLNKLOMDIIC HNFHBHNLJOH; // 0xB0
		::System::Boolean IJCDEINGADN; // 0x118
		::System::Boolean NOOJOFHAIAA; // 0x119
		::RPG::Client::LittleGame::FiveDim::DynamicCollisionRegisterReason OBFHLDKOKEA; // 0x11A
		::System::Boolean CKILGKGKMHK; // 0x11B
		::KLNKLOMDIIC CADPNKFLDBC; // 0x11C
		::System::UInt32 KPGOIAGMDNN; // 0x184
		::UnityEngine::Bounds PLCLBIMIGHB; // 0x188
		::UnityEngine::Bounds BAHCKDEFBEN; // 0x1A0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIGGAKDIGO_CTOR_OFFSET))(this);
		}

		::System::Boolean BMFHBHDOBHD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIGGAKDIGO_BMFHBHDOBHD_OFFSET))(this);
		}

		::System::Void OnAlloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIGGAKDIGO_ONALLOC_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIGGAKDIGO_ONRECYCLE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKIGGAKDIGO_CLEAR_OFFSET))(this);
		}

	};
