#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CJJOKFFBHFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA38E80)

inline static constexpr unsigned int CJJOKFFBHFH_TypeDefinitionIndex = 45529;

	class CJJOKFFBHFH : public ::System::Object
	{
	public:
		::UnityEngine::Quaternion HFOMPEEAPCG; // 0x10
		::UnityEngine::Vector3 LPPIHKNHFGF; // 0x20
		::System::Byte _padding0[0x4];
		::RPG::GameCore::FixPoint IBNKNGGMANN; // 0x30
		::RPG::GameCore::FixPoint GCJMFBKLGHI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJOKFFBHFH_CTOR_OFFSET))(this);
		}

	};
