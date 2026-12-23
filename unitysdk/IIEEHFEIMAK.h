#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class AnimationCurve; }

#define IIEEHFEIMAK_CTOR_OFFSET UNITYSDK_OFFSET(0xBDB97A0)

inline static constexpr unsigned int IIEEHFEIMAK_TypeDefinitionIndex = 72821;

	class IIEEHFEIMAK : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* JOCFLNMDKAG; // 0x10
		::UnityEngine::AnimationCurve* DGOMCKMHPAE; // 0x18
		::System::Single BMLIAABJODI; // 0x20
		::System::Single POEMMFJCNOI; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIEEHFEIMAK_CTOR_OFFSET))(this);
		}

	};
