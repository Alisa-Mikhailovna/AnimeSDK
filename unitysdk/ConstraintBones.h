#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class Transform; }

#define CONSTRAINTBONES_CTOR_OFFSET UNITYSDK_OFFSET(0xF59E2C0)

inline static constexpr unsigned int ConstraintBones_TypeDefinitionIndex = 49315;

	class ConstraintBones : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Transform*>* AdjustBones; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONSTRAINTBONES_CTOR_OFFSET))(this);
		}

	};
