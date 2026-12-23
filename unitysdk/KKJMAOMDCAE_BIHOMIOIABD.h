#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KKJMAOMDCAE_BIHOMIOIABD_CTOR_OFFSET UNITYSDK_OFFSET(0xC417FE0)

inline static constexpr unsigned int KKJMAOMDCAE_BIHOMIOIABD_TypeDefinitionIndex = 67501;

	class KKJMAOMDCAE_BIHOMIOIABD : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* PrimaryEquips; // 0x10
		::System::UInt32 PosIndex; // 0x18
		::System::UInt32 Star; // 0x1C
		::System::UInt32 RoleID; // 0x20
		::System::Boolean IsCarry; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_BIHOMIOIABD_CTOR_OFFSET))(this);
		}

	};
