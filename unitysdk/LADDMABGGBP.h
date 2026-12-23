#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class CLIECFICBEN;
namespace UnityEngine { class GameObject; }

#define LADDMABGGBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E908A90)

inline static constexpr unsigned int LADDMABGGBP_TypeDefinitionIndex = 45426;

	class LADDMABGGBP : public ::System::Object
	{
	public:
		::CLIECFICBEN* MMMNJAKEPML; // 0x10
		::UnityEngine::GameObject* NOAKFGCHOOA; // 0x18
		::UnityEngine::Vector3 INHFPIMOJEP; // 0x20
		::System::Boolean DMBNLMEKBJA; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 CJKCEGKGGCL; // 0x30
		::System::Int32 EPFGEICIJEB; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADDMABGGBP_CTOR_OFFSET))(this);
		}

	};
