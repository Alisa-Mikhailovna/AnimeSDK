#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace UnityEngine { class Rigidbody; }

#define LAHPDJJAJNA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E908BD0)

inline static constexpr unsigned int LAHPDJJAJNA_TypeDefinitionIndex = 44835;

	class LAHPDJJAJNA : public ::System::Object
	{
	public:
		::UnityEngine::Rigidbody* LLBAAKBKFLC; // 0x10
		::UnityEngine::Vector3 EAHFKEGAHKE; // 0x18
		::UnityEngine::Vector3 NIBGNGICDOO; // 0x24
		::System::Single NGFAGMJHKJO; // 0x30
		::UnityEngine::Vector3 IKNAAOPEKFP; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHPDJJAJNA_CTOR_OFFSET))(this);
		}

	};
