#pragma once
#include "unitysdk/unitysdk.h"
class BOIKFEBGOBN;

#define PDAIBBHNBFI_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF0FD0)

inline static constexpr unsigned int PDAIBBHNBFI_TypeDefinitionIndex = 46154;

	struct alignas(8) PDAIBBHNBFI
	{
		::BOIKFEBGOBN* IEMKIDKIMOD; // 0x10
		::System::Int32 OMBDHDOKKOK; // 0x18
		::System::Int32 NONDIMPJLHO; // 0x1C
		::System::UInt32 FOEBEDBMCBO; // 0x20
		::System::Void _ctor(::BOIKFEBGOBN* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::UInt32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::BOIKFEBGOBN*, ::System::Int32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + PDAIBBHNBFI_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

	};
