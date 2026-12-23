#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/EventType.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }
namespace System { class String; }

#define KAMNIHGHAFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FFD30)
#define KAMNIHGHAFI_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC1FFCE0)
#define KAMNIHGHAFI_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC1FFC90)

inline static constexpr unsigned int KAMNIHGHAFI_TypeDefinitionIndex = 59027;

	class KAMNIHGHAFI : public ::System::Object
	{
	public:
		::System::Object* LBJJPCCEHLF; // 0x10
		::System::String* DHMDAEKJENF; // 0x18
		::RPG::GameCore::GameEntity* BDHFPPIGIAH; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMNIHGHAFI_CTOR_OFFSET))(this);
		}

		::System::UInt32 GetSourceRuntimeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMNIHGHAFI_GETSOURCERUNTIMEID_OFFSET))(this);
		}

		::RPG::GameCore::EventType GetEventType()
		{
			return ((::RPG::GameCore::EventType(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMNIHGHAFI_GETEVENTTYPE_OFFSET))(this);
		}

	};
