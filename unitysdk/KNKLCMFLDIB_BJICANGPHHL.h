#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KNKLCMFLDIB_BJICANGPHHL_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E0080)

inline static constexpr unsigned int KNKLCMFLDIB_BJICANGPHHL_TypeDefinitionIndex = 83472;

	class KNKLCMFLDIB_BJICANGPHHL : public ::System::Object
	{
	public:
		::System::Int32 OLAFFLGBJEC; // 0x10
		::System::Int32 BPIALHCPOIJ; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKLCMFLDIB_BJICANGPHHL_CTOR_OFFSET))(this);
		}

	};
