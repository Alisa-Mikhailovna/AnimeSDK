#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFCOKCPFADH.h"

#define JLNPLAKBJMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC16BED0)
#define JLNPLAKBJMJ_EPACDIFIDGI_OFFSET UNITYSDK_OFFSET(0xC16BC60)

inline static constexpr unsigned int JLNPLAKBJMJ_TypeDefinitionIndex = 56475;

	class JLNPLAKBJMJ : public ::EFCOKCPFADH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNPLAKBJMJ_CTOR_OFFSET))(this);
		}

		::System::Boolean EPACDIFIDGI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNPLAKBJMJ_EPACDIFIDGI_OFFSET))(this);
		}

	};
