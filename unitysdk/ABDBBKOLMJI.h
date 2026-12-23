#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ABDBBKOLMJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83CC80)

inline static constexpr unsigned int ABDBBKOLMJI_TypeDefinitionIndex = 45588;

	class ABDBBKOLMJI : public ::System::Object
	{
	public:
		::System::Int32 JBBCEOHBJFA; // 0x10
		::System::Single PPCDBPKKLBJ; // 0x14
		::System::Int32 FIKJAADMABL; // 0x18
		::System::Single DPELEFMCMDM; // 0x1C
		::System::Boolean IEGMFICDNFB; // 0x20
		::System::Boolean FLFPBBDMMGO; // 0x21
		::System::Byte _padding0[0x2];
		::System::Int32 FFFAOPMAOGE; // 0x24
		::System::Single NPBOCBKJFCE; // 0x28
		::System::Int32 PIFLIOLACGB; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDBBKOLMJI_CTOR_OFFSET))(this);
		}

	};
