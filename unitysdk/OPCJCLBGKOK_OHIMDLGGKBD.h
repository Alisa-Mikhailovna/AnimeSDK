#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BoolEx.h"
#include "unitysdk/System/Object.h"

#define OPCJCLBGKOK_OHIMDLGGKBD_CTOR_OFFSET UNITYSDK_OFFSET(0xD0AF520)

inline static constexpr unsigned int OPCJCLBGKOK_OHIMDLGGKBD_TypeDefinitionIndex = 75145;

	class OPCJCLBGKOK_OHIMDLGGKBD : public ::System::Object
	{
	public:
		::RPG::GameCore::BoolEx OIIOJHNEHOL; // 0x10
		::System::Int32 AAGKEBFHLMC; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPCJCLBGKOK_OHIMDLGGKBD_CTOR_OFFSET))(this);
		}

	};
