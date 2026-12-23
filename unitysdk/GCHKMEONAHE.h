#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/System/Object.h"

#define GCHKMEONAHE_CTOR_OFFSET UNITYSDK_OFFSET(0x173EF7D0)

inline static constexpr unsigned int GCHKMEONAHE_TypeDefinitionIndex = 58264;

	class GCHKMEONAHE : public ::System::Object
	{
	public:
		::RPG::MVector3 DMNCKGBNJGC; // 0x10
		::RPG::MVector3 ACGINICEHML; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKMEONAHE_CTOR_OFFSET))(this);
		}

	};
