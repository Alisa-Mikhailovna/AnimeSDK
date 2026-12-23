#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHDAFDOMINP.h"
class GJEMBJDCAPG;
class INHCJHBALFC;
class JEFCCHAPOLA;

#define IPLBHJDFDEF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2D600)
#define IPLBHJDFDEF_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBF2D550)

inline static constexpr unsigned int IPLBHJDFDEF_TypeDefinitionIndex = 56559;

	class IPLBHJDFDEF : public ::BHDAFDOMINP
	{
	public:
		::Il2CppArray<::JEFCCHAPOLA*>* CNIJIJMEPEF; // 0x20
		::Il2CppArray<::GJEMBJDCAPG*>* COLOHMBFKIH; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLBHJDFDEF_CTOR_OFFSET))(this);
		}

		::System::Void Execute(::INHCJHBALFC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::INHCJHBALFC*))((::PBYTE)hIl2Cpp + IPLBHJDFDEF_EXECUTE_OFFSET))(this, a1);
		}

	};
