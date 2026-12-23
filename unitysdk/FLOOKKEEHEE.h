#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGAHJEDCHF.h"

#define FLOOKKEEHEE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAA4E20)
#define FLOOKKEEHEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA4E70)

inline static constexpr unsigned int FLOOKKEEHEE_TypeDefinitionIndex = 45127;

	class FLOOKKEEHEE : public ::HAGAHJEDCHF
	{
	public:
		::System::Int32 BGCALJDKEDM; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOOKKEEHEE_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOOKKEEHEE_CLEAR_OFFSET))(this);
		}

	};
