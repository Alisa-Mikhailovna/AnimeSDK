#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CODPLKJACKB_GOMEKBDCGNO_CTOR_OFFSET UNITYSDK_OFFSET(0xF00A5C0)

inline static constexpr unsigned int CODPLKJACKB_GOMEKBDCGNO_TypeDefinitionIndex = 67496;

	class CODPLKJACKB_GOMEKBDCGNO : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* Equips; // 0x10
		::System::UInt32 Star; // 0x18
		::System::Boolean IsMain; // 0x1C
		::System::Byte _padding0[0x3];
		::System::UInt32 PosIndex; // 0x20
		::System::UInt32 RoleID; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODPLKJACKB_GOMEKBDCGNO_CTOR_OFFSET))(this);
		}

	};
