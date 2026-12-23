#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LDLOBKKICLF___C__DISPLAYCLASS44_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC61F850)
#define LDLOBKKICLF___C__DISPLAYCLASS44_1__CREATE_B__5_OFFSET UNITYSDK_OFFSET(0xC61F860)

inline static constexpr unsigned int LDLOBKKICLF___c__DisplayClass44_1_TypeDefinitionIndex = 88029;

	class LDLOBKKICLF___c__DisplayClass44_1 : public ::System::Object
	{
	public:
		::System::Int32 instanceID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF___C__DISPLAYCLASS44_1_CTOR_OFFSET))(this);
		}

		::System::Boolean _Create_b__5(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LDLOBKKICLF___C__DISPLAYCLASS44_1__CREATE_B__5_OFFSET))(this, a1);
		}

	};
