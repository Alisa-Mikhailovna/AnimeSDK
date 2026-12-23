#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IIMEBHGNNKP_EOJEJJBDLLA_CTOR_OFFSET UNITYSDK_OFFSET(0xBDD0E60)

inline static constexpr unsigned int IIMEBHGNNKP_EOJEJJBDLLA_TypeDefinitionIndex = 83449;

	class IIMEBHGNNKP_EOJEJJBDLLA : public ::System::Object
	{
	public:
		::System::Single OBLBJMDBOLJ; // 0x10
		::System::Boolean IOBJFEJFLJP; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single PMHMEGEJDGP; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMEBHGNNKP_EOJEJJBDLLA_CTOR_OFFSET))(this);
		}

	};
