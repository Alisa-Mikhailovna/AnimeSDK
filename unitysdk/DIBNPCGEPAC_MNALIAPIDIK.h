#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DIBNPCGEPAC_MNALIAPIDIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE53830)

inline static constexpr unsigned int DIBNPCGEPAC_MNALIAPIDIK_TypeDefinitionIndex = 45744;

	class DIBNPCGEPAC_MNALIAPIDIK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_MNALIAPIDIK_CTOR_OFFSET))(this);
		}

	};
