#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class Transform; }

#define DPCFKFGNBKL_OIKAAIBACIB_CTOR_OFFSET UNITYSDK_OFFSET(0x144BD5F0)

inline static constexpr unsigned int DPCFKFGNBKL_OIKAAIBACIB_TypeDefinitionIndex = 59324;

	class DPCFKFGNBKL_OIKAAIBACIB : public ::System::Object
	{
	public:
		::UnityEngine::Transform* DBIIPEEDBHI; // 0x10
		::System::Single NEMDKBKDFDN; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPCFKFGNBKL_OIKAAIBACIB_CTOR_OFFSET))(this);
		}

	};
