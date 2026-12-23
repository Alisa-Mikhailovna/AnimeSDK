#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"

#define OOOKBJMLIPC_CTOR_OFFSET UNITYSDK_OFFSET(0xD09A6F0)

inline static constexpr unsigned int OOOKBJMLIPC_TypeDefinitionIndex = 82592;

	class OOOKBJMLIPC : public ::System::Object
	{
	public:
		::System::Boolean JNGDHEJDEIG; // 0x10
		::System::Boolean NHGFCPKPEKF; // 0x11
		::System::Boolean BFAOGKHKFIN; // 0x12
		::System::Byte _padding0[0x5];
		::RPG::GameCore::FixPoint KOCEHJKMGGN; // 0x18
		::RPG::GameCore::FixPoint MJHIIMGICPB; // 0x20
		::RPG::GameCore::FixPoint JBPGEPOFEGK; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOKBJMLIPC_CTOR_OFFSET))(this);
		}

	};
