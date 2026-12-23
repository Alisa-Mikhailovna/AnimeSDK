#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define COPKPNCABFO_AKCKNKLJMDB_CTOR_OFFSET UNITYSDK_OFFSET(0xF2FA220)

inline static constexpr unsigned int COPKPNCABFO_AKCKNKLJMDB_TypeDefinitionIndex = 53935;

	class COPKPNCABFO_AKCKNKLJMDB : public ::System::Object
	{
	public:
		::System::Int32 BDCFLFPLDAN; // 0x10
		::System::Int32 BKKFOOOILFD; // 0x14
		::System::Boolean EFPCCHICKLM; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 MIFNGIMKFDN; // 0x1C
		::System::Int32 IDGNLJPNCFD; // 0x20
		::System::Int32 HIOBDPDELGN; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COPKPNCABFO_AKCKNKLJMDB_CTOR_OFFSET))(this);
		}

	};
