#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ChenLing/ChenLingGameState.h"
#include "unitysdk/System/Object.h"

#define NANIBDOCKDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9474A0)

inline static constexpr unsigned int NANIBDOCKDK_TypeDefinitionIndex = 45517;

	class NANIBDOCKDK : public ::System::Object
	{
	public:
		::System::Boolean OEMBNIGPNNA; // 0x10
		::System::Byte _padding0[0x3];
		::RPG::Client::LittleGame::ChenLing::ChenLingGameState MEPFOEEGBEA; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANIBDOCKDK_CTOR_OFFSET))(this);
		}

	};
