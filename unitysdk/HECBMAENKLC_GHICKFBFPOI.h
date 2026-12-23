#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXSceneHandle.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXTag128.h"
namespace System { class String; }

#define HECBMAENKLC_GHICKFBFPOI_CTOR_OFFSET UNITYSDK_OFFSET(0x176F6210)

inline static constexpr unsigned int HECBMAENKLC_GHICKFBFPOI_TypeDefinitionIndex = 53973;

	class HECBMAENKLC_GHICKFBFPOI : public ::System::Object
	{
	public:
		::System::String* EPIOPDLDANH; // 0x10
		::UnityEngine::Rendering::SimpRTXSceneHandle JAIBONACADL; // 0x18
		::System::Int32 DDGIEKDNEHE; // 0x20
		::UnityEngine::Rendering::SimpRTXTag128 HDEOGJGLLPE; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECBMAENKLC_GHICKFBFPOI_CTOR_OFFSET))(this);
		}

	};
