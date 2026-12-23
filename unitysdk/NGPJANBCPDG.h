#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NGPJANBCPDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9755C0)

inline static constexpr unsigned int NGPJANBCPDG_TypeDefinitionIndex = 44012;

	class NGPJANBCPDG : public ::System::Object
	{
	public:
		::System::Single ECKNFNIPAKN; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPJANBCPDG_CTOR_OFFSET))(this);
		}

	};
