#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class ListView; }

#define ALFPCBJIHOF___C__DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16D4B580)
#define ALFPCBJIHOF___C__DISPLAYCLASS4_0__EXECUTE_B__0_OFFSET UNITYSDK_OFFSET(0x16D4B590)

inline static constexpr unsigned int ALFPCBJIHOF___c__DisplayClass4_0_TypeDefinitionIndex = 51775;

	class ALFPCBJIHOF___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::RPG::Client::ListView* listView; // 0x10
		::System::Single duration; // 0x18
		::System::Boolean snap; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFPCBJIHOF___C__DISPLAYCLASS4_0_CTOR_OFFSET))(this);
		}

		::System::Void _Execute_b__0(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALFPCBJIHOF___C__DISPLAYCLASS4_0__EXECUTE_B__0_OFFSET))(this, a1);
		}

	};
