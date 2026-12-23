#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/ValueTuple_2.h"
class AGDCEOLGJIK;
namespace System { class String; }

#define GDFNADFEMLH___C__DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17420100)
#define GDFNADFEMLH___C__DISPLAYCLASS32_0___CREATECARD_B__0_OFFSET UNITYSDK_OFFSET(0x17420D20)
#define GDFNADFEMLH___C__DISPLAYCLASS32_0___CREATECARD_B__1_OFFSET UNITYSDK_OFFSET(0x17420D50)

inline static constexpr unsigned int GDFNADFEMLH___c__DisplayClass32_0_TypeDefinitionIndex = 87945;

	class GDFNADFEMLH___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::System::String* redDotKey; // 0x10
		::AGDCEOLGJIK* content; // 0x18
		::System::UInt32 entryID; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFNADFEMLH___C__DISPLAYCLASS32_0_CTOR_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::String*, ::System::UInt32> __CreateCard_b__0(::System::Boolean a1)
		{
			return ((::System::ValueTuple_2<::System::String*, ::System::UInt32>(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GDFNADFEMLH___C__DISPLAYCLASS32_0___CREATECARD_B__0_OFFSET))(this, a1);
		}

		::RPG::Client::TextID __CreateCard_b__1(::System::Boolean a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GDFNADFEMLH___C__DISPLAYCLASS32_0___CREATECARD_B__1_OFFSET))(this, a1);
		}

	};
