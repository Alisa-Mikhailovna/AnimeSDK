#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNFCEJEJINK.h"
class CDDIGGIDLNK;
class IMKCHCHHJPC;

#define BGGIEMPODMD_CTOR_OFFSET UNITYSDK_OFFSET(0xC21E4E0)
#define BGGIEMPODMD_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC21E4F0)

inline static constexpr unsigned int BGGIEMPODMD_TypeDefinitionIndex = 82903;

	class BGGIEMPODMD : public ::KNFCEJEJINK
	{
	public:
		::CDDIGGIDLNK* EEFMDEHLLFI; // 0x18
		::IMKCHCHHJPC* MKKLHFCCCNF; // 0x20
		::System::Void _ctor(::IMKCHCHHJPC* a1, ::CDDIGGIDLNK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::IMKCHCHHJPC*, ::CDDIGGIDLNK*))((::PBYTE)hIl2Cpp + BGGIEMPODMD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void MGFLFCHMGPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGIEMPODMD_MGFLFCHMGPA_OFFSET))(this);
		}

	};
