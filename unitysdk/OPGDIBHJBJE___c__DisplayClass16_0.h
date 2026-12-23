#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LLIGOHECDLE;
namespace System { class String; }

#define OPGDIBHJBJE___C__DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B47C0)
#define OPGDIBHJBJE___C__DISPLAYCLASS16_0__CREATE_B__2_OFFSET UNITYSDK_OFFSET(0xD0B4910)
#define OPGDIBHJBJE___C__DISPLAYCLASS16_0__CREATE_B__3_OFFSET UNITYSDK_OFFSET(0xD0B49A0)

inline static constexpr unsigned int OPGDIBHJBJE___c__DisplayClass16_0_TypeDefinitionIndex = 88122;

	class OPGDIBHJBJE___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::System::Boolean isFemaleProtagonist; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGDIBHJBJE___C__DISPLAYCLASS16_0_CTOR_OFFSET))(this);
		}

		::System::String* _Create_b__2(::LLIGOHECDLE* a1)
		{
			return ((::System::String*(*)(::PVOID, ::LLIGOHECDLE*))((::PBYTE)hIl2Cpp + OPGDIBHJBJE___C__DISPLAYCLASS16_0__CREATE_B__2_OFFSET))(this, a1);
		}

		::System::String* _Create_b__3(::LLIGOHECDLE* a1)
		{
			return ((::System::String*(*)(::PVOID, ::LLIGOHECDLE*))((::PBYTE)hIl2Cpp + OPGDIBHJBJE___C__DISPLAYCLASS16_0__CREATE_B__3_OFFSET))(this, a1);
		}

	};
