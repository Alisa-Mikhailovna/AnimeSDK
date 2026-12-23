#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KFELGAIGHAP;
namespace System { class String; }

#define AAIKGGJKMID_CTOR_OFFSET UNITYSDK_OFFSET(0xBA72A40)

inline static constexpr unsigned int AAIKGGJKMID_TypeDefinitionIndex = 58597;

	class AAIKGGJKMID : public ::System::Object
	{
	public:
		::KFELGAIGHAP* MGJLINFADJK; // 0x10
		::System::String* COIONCALMPM; // 0x18
		::KFELGAIGHAP* MGFLFCHMGPA; // 0x20
		::System::Boolean GOBEOHHCNLA; // 0x28
		::System::Boolean CCEPACIHEOC; // 0x29
		::System::Boolean EBPLOCJJDGF; // 0x2A
		::System::Boolean FODGKPILOHC; // 0x2B
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIKGGJKMID_CTOR_OFFSET))(this);
		}

	};
