#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define RPG_CUSTOMRP_VOXELBAKEDGI_CTOR_OFFSET UNITYSDK_OFFSET(0xF94D140)

namespace RPG::CustomRP
{
	inline static constexpr unsigned int VoxelBakedGI_TypeDefinitionIndex = 54048;

	class VoxelBakedGI : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_VOXELBAKEDGI_CTOR_OFFSET))(this);
		}

	};
}
