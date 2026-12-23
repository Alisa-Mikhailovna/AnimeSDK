#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GMGHBGLNMFF_CTOR_OFFSET UNITYSDK_OFFSET(0x17570C70)

inline static constexpr unsigned int GMGHBGLNMFF_TypeDefinitionIndex = 81893;

	class GMGHBGLNMFF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGHBGLNMFF_CTOR_OFFSET))(this);
		}

	};
