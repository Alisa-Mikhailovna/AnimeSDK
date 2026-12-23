#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ILOOAAOHIIG;
class JNLFJMBAKKA_FAHHGLIKJAL;

#define JNLFJMBAKKA___C__DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A6940)
#define JNLFJMBAKKA___C__DISPLAYCLASS14_0___ONWAITINSTANTIATEPIECEREQUEST_B__0_OFFSET UNITYSDK_OFFSET(0xC1A6DF0)

inline static constexpr unsigned int JNLFJMBAKKA___c__DisplayClass14_0_TypeDefinitionIndex = 84224;

	class JNLFJMBAKKA___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::JNLFJMBAKKA_FAHHGLIKJAL* message; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLFJMBAKKA___C__DISPLAYCLASS14_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __OnWaitInstantiatePieceRequest_b__0(::ILOOAAOHIIG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ILOOAAOHIIG*))((::PBYTE)hIl2Cpp + JNLFJMBAKKA___C__DISPLAYCLASS14_0___ONWAITINSTANTIATEPIECEREQUEST_B__0_OFFSET))(this, a1);
		}

	};
