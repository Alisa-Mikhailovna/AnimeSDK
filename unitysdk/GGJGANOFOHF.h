#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GGJGANOFOHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAD64C0)

inline static constexpr unsigned int GGJGANOFOHF_TypeDefinitionIndex = 45446;

	class GGJGANOFOHF : public ::System::Object
	{
	public:
		::System::Single ECKNFNIPAKN; // 0x10
		::System::Single CNHMBFIHLPC; // 0x14
		::System::Boolean HCOFMFKFMDK; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJGANOFOHF_CTOR_OFFSET))(this);
		}

	};
