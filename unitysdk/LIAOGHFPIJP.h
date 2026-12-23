#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDJIGMBHENE.h"

#define LIAOGHFPIJP_BALFMCIKMMP_OFFSET UNITYSDK_OFFSET(0xC6B8DE0)
#define LIAOGHFPIJP_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B8D80)
#define LIAOGHFPIJP_LLGBOKAFNNL_OFFSET UNITYSDK_OFFSET(0xC6B8DA0)

inline static constexpr unsigned int LIAOGHFPIJP_TypeDefinitionIndex = 63740;

	class LIAOGHFPIJP : public ::HDJIGMBHENE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAOGHFPIJP_CTOR_OFFSET))(this);
		}

		::System::Boolean LLGBOKAFNNL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAOGHFPIJP_LLGBOKAFNNL_OFFSET))(this);
		}

		::System::Boolean BALFMCIKMMP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAOGHFPIJP_BALFMCIKMMP_OFFSET))(this);
		}

	};
