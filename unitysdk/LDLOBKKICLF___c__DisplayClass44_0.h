#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }

#define LDLOBKKICLF___C__DISPLAYCLASS44_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC61F630)
#define LDLOBKKICLF___C__DISPLAYCLASS44_0__CREATE_B__3_OFFSET UNITYSDK_OFFSET(0xC61F7A0)

inline static constexpr unsigned int LDLOBKKICLF___c__DisplayClass44_0_TypeDefinitionIndex = 88028;

	class LDLOBKKICLF___c__DisplayClass44_0 : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::UInt32>* shieldBroken; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLOBKKICLF___C__DISPLAYCLASS44_0_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* _Create_b__3(::System::Int32 a1)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LDLOBKKICLF___C__DISPLAYCLASS44_0__CREATE_B__3_OFFSET))(this, a1);
		}

	};
