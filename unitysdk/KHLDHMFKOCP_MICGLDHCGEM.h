#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KHLDHMFKOCP_MICGLDHCGEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8D86B0)

inline static constexpr unsigned int KHLDHMFKOCP_MICGLDHCGEM_TypeDefinitionIndex = 44708;

	class KHLDHMFKOCP_MICGLDHCGEM : public ::System::Object
	{
	public:
		::System::Boolean BHCLAFHOEAO; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 FDKPCNBCGEG; // 0x14
		::System::UInt32 IPKMALEADMB; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLDHMFKOCP_MICGLDHCGEM_CTOR_OFFSET))(this);
		}

	};
