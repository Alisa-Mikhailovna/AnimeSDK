#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"

#define LPOEOHMEJAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E934CF0)

inline static constexpr unsigned int LPOEOHMEJAG_TypeDefinitionIndex = 44586;

	class LPOEOHMEJAG : public ::System::Object
	{
	public:
		::UnityEngine::Bounds CJCLPNEMFFA; // 0x10
		::System::Int32 ONOGIODHCEC; // 0x28
		::System::Int32 PKEDMACGIPA; // 0x2C
		::UnityEngine::Bounds PDDIKBAMKBG; // 0x30
		::System::Int32 JCJGJBLENCP; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPOEOHMEJAG_CTOR_OFFSET))(this);
		}

	};
