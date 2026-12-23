#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KCOJHJECKFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8B39B0)

inline static constexpr unsigned int KCOJHJECKFF_TypeDefinitionIndex = 44616;

	class KCOJHJECKFF : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 DFHKJKKIIFP; // 0x10
		::System::Boolean DFLENFKEMPM; // 0x1C
		::System::Boolean AAPINKPIOID; // 0x1D
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOJHJECKFF_CTOR_OFFSET))(this);
		}

	};
