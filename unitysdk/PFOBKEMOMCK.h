#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PFOBKEMOMCK_CTOR_OFFSET UNITYSDK_OFFSET(0xD34CB10)

inline static constexpr unsigned int PFOBKEMOMCK_TypeDefinitionIndex = 72822;

	class PFOBKEMOMCK : public ::System::Object
	{
	public:
		::System::Boolean MOKNCFJICIC; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single LIANNHJBBIH; // 0x14
		::System::Single JFCFBIFDGCL; // 0x18
		::System::Single IEHPFADHJFD; // 0x1C
		::System::Single APNJDJFHMJN; // 0x20
		::System::Single MDKIKPMEIAC; // 0x24
		::System::Single FLLIJAALPPC; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFOBKEMOMCK_CTOR_OFFSET))(this);
		}

	};
