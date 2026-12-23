#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFHGEENHOLP_LuaObjectType.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define BFHGEENHOLP_NEMKEGMMBFI_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0EBA0)

inline static constexpr unsigned int BFHGEENHOLP_NEMKEGMMBFI_TypeDefinitionIndex = 72640;

	class BFHGEENHOLP_NEMKEGMMBFI : public ::System::Object
	{
	public:
		::System::String* MNDFOPKBHKP; // 0x10
		::System::String* OENAMINOLLF; // 0x18
		::System::String* NMAHGFAPENI; // 0x20
		::System::IntPtr CIIFLIOGDHF; // 0x28
		::System::IntPtr BABELILGFOO; // 0x30
		::System::Int32 GMDBHJKEAEI; // 0x38
		::BFHGEENHOLP_LuaObjectType GMPGDEINODK; // 0x3C
		::System::Int32 OGPDIJFMIHM; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHGEENHOLP_NEMKEGMMBFI_CTOR_OFFSET))(this);
		}

	};
