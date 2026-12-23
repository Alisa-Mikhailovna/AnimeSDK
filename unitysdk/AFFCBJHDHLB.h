#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AFFCBJHDHLB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83F020)

inline static constexpr unsigned int AFFCBJHDHLB_TypeDefinitionIndex = 45587;

	class AFFCBJHDHLB : public ::System::Object
	{
	public:
		::System::Int32 JLOOPPGEADG; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFCBJHDHLB_CTOR_OFFSET))(this);
		}

	};
