#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class FreeStyleState; }
namespace System { class String; }

#define AINLAHLFEII_BFHDMPOPAPF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x180A1B0)
#define AINLAHLFEII_BFHDMPOPAPF_CTOR_2_OFFSET UNITYSDK_OFFSET(0x180A1C0)
#define AINLAHLFEII_BFHDMPOPAPF_CTOR_OFFSET UNITYSDK_OFFSET(0x180A190)

inline static constexpr unsigned int AINLAHLFEII_BFHDMPOPAPF_TypeDefinitionIndex = 59639;

	struct alignas(8) AINLAHLFEII_BFHDMPOPAPF
	{
		::System::Boolean EPAOGCJLFHJ; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 NOIIIOKMIIN; // 0x14
		::Il2CppArray<::System::UInt32>* ADACNDMHECC; // 0x18
		::RPG::GameCore::FreeStyleState* LFHLPEJAMLE; // 0x20
		::System::Void _ctor(::RPG::GameCore::FreeStyleState* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FreeStyleState*))((::PBYTE)hIl2Cpp + AINLAHLFEII_BFHDMPOPAPF_CTOR_OFFSET))(this, a1);
		}

		::System::Void _ctor_1(::System::Int32 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + AINLAHLFEII_BFHDMPOPAPF_CTOR_1_OFFSET))(this, a1, a2);
		}

		/*
		::System::Void _ctor_2(::AINLAHLFEII_BFHDMPOPAPF a1, ::Il2CppArray<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AINLAHLFEII_BFHDMPOPAPF, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + AINLAHLFEII_BFHDMPOPAPF_CTOR_2_OFFSET))(this, a1, a2);
		}
		*/

	};
