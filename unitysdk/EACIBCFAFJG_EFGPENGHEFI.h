#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EACIBCFAFJG;

#define EACIBCFAFJG_EFGPENGHEFI_CTOR_OFFSET UNITYSDK_OFFSET(0x14AFA450)
#define EACIBCFAFJG_EFGPENGHEFI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14AFAD00)

inline static constexpr unsigned int EACIBCFAFJG_EFGPENGHEFI_TypeDefinitionIndex = 87782;

	class EACIBCFAFJG_EFGPENGHEFI : public ::System::Object
	{
	public:
		::EACIBCFAFJG* CFKHNPGEAJA; // 0x10
		::System::Void _ctor(::EACIBCFAFJG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EACIBCFAFJG*))((::PBYTE)hIl2Cpp + EACIBCFAFJG_EFGPENGHEFI_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EACIBCFAFJG_EFGPENGHEFI_DISPOSE_OFFSET))(this);
		}

	};
