#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define HECEOEPAGDH_CTOR_OFFSET UNITYSDK_OFFSET(0x176FA980)

inline static constexpr unsigned int HECEOEPAGDH_TypeDefinitionIndex = 50420;

	class HECEOEPAGDH : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECEOEPAGDH_CTOR_OFFSET))(this);
		}

	};
