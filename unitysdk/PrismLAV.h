#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryEdit/Prism.h"

#define PRISMLAV_CTOR_OFFSET UNITYSDK_OFFSET(0xD500E70)

inline static constexpr unsigned int PrismLAV_TypeDefinitionIndex = 49190;

	class PrismLAV : public ::GeometryEdit::Prism
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PRISMLAV_CTOR_OFFSET))(this);
		}

	};
