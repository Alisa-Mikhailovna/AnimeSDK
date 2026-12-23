#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GEIFBFHLGEC;

#define GBIFDAEMMNP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAAE420)
#define GBIFDAEMMNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAAE470)

inline static constexpr unsigned int GBIFDAEMMNP_TypeDefinitionIndex = 45599;

	class GBIFDAEMMNP : public ::System::Object
	{
	public:
		::GEIFBFHLGEC* DEMPOMKFMLO; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBIFDAEMMNP_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBIFDAEMMNP_CLEAR_OFFSET))(this);
		}

	};
