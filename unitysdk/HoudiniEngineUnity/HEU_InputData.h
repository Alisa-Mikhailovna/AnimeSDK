#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class GameObject; }

#define HOUDINIENGINEUNITY_HEU_INPUTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8D05B0)

namespace HoudiniEngineUnity
{
	inline static constexpr unsigned int HEU_InputData_TypeDefinitionIndex = 42275;

	class HEU_InputData : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* _inputObject; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOUDINIENGINEUNITY_HEU_INPUTDATA_CTOR_OFFSET))(this);
		}

	};
}
