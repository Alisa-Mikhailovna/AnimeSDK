#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MonoEffectManager; }

#define PGOOHIHKHNJ___C__DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD375310)

inline static constexpr unsigned int PGOOHIHKHNJ___c__DisplayClass23_0_TypeDefinitionIndex = 57286;

	class PGOOHIHKHNJ___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::RPG::Client::MonoEffectManager* pMonoEffectManager; // 0x10
		::System::Boolean isHitEffectOverride; // 0x18
		::System::Byte _padding0[0x3];
		::RPG::MVector3 vHitDirection; // 0x1C
		::System::Single mutexTime; // 0x28
		::System::Int32 mutexCount; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOOHIHKHNJ___C__DISPLAYCLASS23_0_CTOR_OFFSET))(this);
		}

	};
