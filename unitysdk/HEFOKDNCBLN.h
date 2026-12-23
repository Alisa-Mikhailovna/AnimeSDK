#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HLJNBBHKKMI;

#define HEFOKDNCBLN_CTOR_OFFSET UNITYSDK_OFFSET(0x177025E0)
#define HEFOKDNCBLN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x177025F0)
#define HEFOKDNCBLN_GDGLHDBAEED_OFFSET UNITYSDK_OFFSET(0x17702750)

inline static constexpr unsigned int HEFOKDNCBLN_TypeDefinitionIndex = 81558;

	class HEFOKDNCBLN : public ::System::Object
	{
	public:
		::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
		::System::Void _ctor(::HLJNBBHKKMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HLJNBBHKKMI*))((::PBYTE)hIl2Cpp + HEFOKDNCBLN_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFOKDNCBLN_EXECUTE_OFFSET))(this);
		}

		::System::Void GDGLHDBAEED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFOKDNCBLN_GDGLHDBAEED_OFFSET))(this);
		}

	};
