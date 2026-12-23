#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define OAIKJHNMKLI___C__DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE9D80)
#define OAIKJHNMKLI___C__DISPLAYCLASS6_0__CREATE_B__0_OFFSET UNITYSDK_OFFSET(0xCDEA0A0)

inline static constexpr unsigned int OAIKJHNMKLI___c__DisplayClass6_0_TypeDefinitionIndex = 86629;

	class OAIKJHNMKLI___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* isLockedProp; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAIKJHNMKLI___C__DISPLAYCLASS6_0_CTOR_OFFSET))(this);
		}

		::System::Void _Create_b__0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OAIKJHNMKLI___C__DISPLAYCLASS6_0__CREATE_B__0_OFFSET))(this, a1);
		}

	};
