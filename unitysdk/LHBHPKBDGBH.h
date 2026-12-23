#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OBJANKHLNGO;
namespace System { class Object; }

#define LHBHPKBDGBH_BNHOBECHKHB_OFFSET UNITYSDK_OFFSET(0xC69BCF0)
#define LHBHPKBDGBH_CTOR_OFFSET UNITYSDK_OFFSET(0xC69B8A0)
#define LHBHPKBDGBH_DONEPLHOGPL_OFFSET UNITYSDK_OFFSET(0xC69BBD0)
#define LHBHPKBDGBH_MAAHJCEHJDG_OFFSET UNITYSDK_OFFSET(0xC69BAB0)
#define LHBHPKBDGBH_OINACMELBHL_OFFSET UNITYSDK_OFFSET(0xC69BA50)
#define LHBHPKBDGBH_START_OFFSET UNITYSDK_OFFSET(0xC69B8B0)
#define LHBHPKBDGBH_STOP_OFFSET UNITYSDK_OFFSET(0xC69B9D0)

inline static constexpr unsigned int LHBHPKBDGBH_TypeDefinitionIndex = 86096;

	class LHBHPKBDGBH : public ::System::Object
	{
	public:
		::OBJANKHLNGO* GJALMBBNNOF; // 0x10
		::System::Void _ctor(::OBJANKHLNGO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + LHBHPKBDGBH_CTOR_OFFSET))(this, a1);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBHPKBDGBH_START_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBHPKBDGBH_STOP_OFFSET))(this);
		}

		::System::Boolean OINACMELBHL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBHPKBDGBH_OINACMELBHL_OFFSET))(this);
		}

		::System::Void MAAHJCEHJDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBHPKBDGBH_MAAHJCEHJDG_OFFSET))(this);
		}

		::System::Boolean DONEPLHOGPL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBHPKBDGBH_DONEPLHOGPL_OFFSET))(this);
		}

		::System::Void BNHOBECHKHB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LHBHPKBDGBH_BNHOBECHKHB_OFFSET))(this, a1);
		}

	};
