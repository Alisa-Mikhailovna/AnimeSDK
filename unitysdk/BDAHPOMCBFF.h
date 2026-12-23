#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BDAHPOMCBFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E885FE0)

inline static constexpr unsigned int BDAHPOMCBFF_TypeDefinitionIndex = 45596;

	class BDAHPOMCBFF : public ::System::Object
	{
	public:
		::System::Int32 NKPKPNKBBAP; // 0x10
		::System::Int32 HBAMPJPOOLM; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAHPOMCBFF_CTOR_OFFSET))(this);
		}

	};
