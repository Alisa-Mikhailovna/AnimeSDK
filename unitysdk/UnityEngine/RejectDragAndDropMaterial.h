#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITYENGINE_REJECTDRAGANDDROPMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x21643F40)

namespace UnityEngine
{
	inline static constexpr unsigned int RejectDragAndDropMaterial_TypeDefinitionIndex = 3715;

	class RejectDragAndDropMaterial : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REJECTDRAGANDDROPMATERIAL_CTOR_OFFSET))(this);
		}

	};
}
