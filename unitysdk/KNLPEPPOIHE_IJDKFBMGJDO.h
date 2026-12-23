#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KNLPEPPOIHE_IJDKFBMGJDO_CLEAR_OFFSET UNITYSDK_OFFSET(0xC4E4E90)
#define KNLPEPPOIHE_IJDKFBMGJDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E4900)

inline static constexpr unsigned int KNLPEPPOIHE_IJDKFBMGJDO_TypeDefinitionIndex = 58376;

	class KNLPEPPOIHE_IJDKFBMGJDO : public ::System::Object
	{
	public:
		::System::Int32 GNPIMBBICED; // 0x10
		::System::UInt32 EJKPGBEHNLK; // 0x14
		::System::UInt32 OFMNAIFOHKF; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLPEPPOIHE_IJDKFBMGJDO_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLPEPPOIHE_IJDKFBMGJDO_CLEAR_OFFSET))(this);
		}

	};
