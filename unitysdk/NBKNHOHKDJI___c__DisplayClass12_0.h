#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class NBKNHOHKDJI;
namespace R3 { template <typename T> class Observer_1; }

#define NBKNHOHKDJI___C__DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E284B0)
#define NBKNHOHKDJI___C__DISPLAYCLASS12_0__SUBSCRIBECORE_B__0_OFFSET UNITYSDK_OFFSET(0x20E286C0)

inline static constexpr unsigned int NBKNHOHKDJI___c__DisplayClass12_0_TypeDefinitionIndex = 46117;

	class NBKNHOHKDJI___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::R3::Observer_1<::System::Boolean>* observer; // 0x10
		::NBKNHOHKDJI* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKNHOHKDJI___C__DISPLAYCLASS12_0_CTOR_OFFSET))(this);
		}

		::System::Void _SubscribeCore_b__0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + NBKNHOHKDJI___C__DISPLAYCLASS12_0__SUBSCRIBECORE_B__0_OFFSET))(this, a1);
		}

	};
