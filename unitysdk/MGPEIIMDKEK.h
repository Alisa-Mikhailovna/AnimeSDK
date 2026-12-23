#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class AnimationCurve; }

#define MGPEIIMDKEK_CTOR_OFFSET UNITYSDK_OFFSET(0xC968C50)

inline static constexpr unsigned int MGPEIIMDKEK_TypeDefinitionIndex = 72823;

	class MGPEIIMDKEK : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* JGHAOCCGGPD; // 0x10
		::System::Boolean MOKNCFJICIC; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single GAAAAIGHIMF; // 0x1C
		::System::Single LAJKDIGIBOF; // 0x20
		::System::Single IIMDPBLHNDL; // 0x24
		::System::Single HCAGFBINMJN; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPEIIMDKEK_CTOR_OFFSET))(this);
		}

	};
