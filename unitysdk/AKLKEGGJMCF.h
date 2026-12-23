#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKLKEGGJMCF_CTOR_OFFSET UNITYSDK_OFFSET(0x16D32050)
#define AKLKEGGJMCF_IABDOKJBELH_OFFSET UNITYSDK_OFFSET(0x16D31EC0)
#define AKLKEGGJMCF_KHHLFGHOCJP_OFFSET UNITYSDK_OFFSET(0x16D31DC0)

inline static constexpr unsigned int AKLKEGGJMCF_TypeDefinitionIndex = 86087;

	class AKLKEGGJMCF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLKEGGJMCF_CTOR_OFFSET))(this);
		}

		::System::Boolean KHHLFGHOCJP(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AKLKEGGJMCF_KHHLFGHOCJP_OFFSET))(this, a1);
		}

		::System::Void IABDOKJBELH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AKLKEGGJMCF_IABDOKJBELH_OFFSET))(this, a1);
		}

	};
