#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
namespace System { class Object; }
namespace System { class String; }

#define AGNDOBLEOLK_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0xF579D40)
#define AGNDOBLEOLK_CTOR_OFFSET UNITYSDK_OFFSET(0x103D60)
#define AGNDOBLEOLK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x103D70)

inline static constexpr unsigned int AGNDOBLEOLK_TypeDefinitionIndex = 76280;

	struct alignas(8) AGNDOBLEOLK
	{
		::RPG::Client::TextID NMMKDFFHOLL; // 0x10
		::Il2CppArray<::System::Object*>* JBDCIOGBKJC; // 0x20
		::System::Void _ctor(::RPG::Client::TextID a1, ::Il2CppArray<::System::Object*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AGNDOBLEOLK_CTOR_OFFSET))(this, a1, a2);
		}

		/*
		static ::AGNDOBLEOLK BBNJCKPKPDN(::RPG::Client::TextID a1)
		{
			return ((::AGNDOBLEOLK(*)(::RPG::Client::TextID))((::PBYTE)hIl2Cpp + AGNDOBLEOLK_BBNJCKPKPDN_OFFSET))(a1);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNDOBLEOLK_TOSTRING_OFFSET))(this);
		}

	};
