#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGMMFJHJECA.h"

#define ABDEIMLGPPP_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9D390)
#define ABDEIMLGPPP_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xBA9D250)

inline static constexpr unsigned int ABDEIMLGPPP_TypeDefinitionIndex = 66772;

	class ABDEIMLGPPP : public ::HGMMFJHJECA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDEIMLGPPP_CTOR_OFFSET))(this);
		}

		::System::Double KFGJEKJHIMB()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDEIMLGPPP_KFGJEKJHIMB_OFFSET))(this);
		}

	};
