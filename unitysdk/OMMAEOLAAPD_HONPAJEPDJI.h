#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FLFFOGEGIDK;
namespace System { class Action; }
namespace System { class String; }

#define OMMAEOLAAPD_HONPAJEPDJI_CTOR_OFFSET UNITYSDK_OFFSET(0xD031FA0)

inline static constexpr unsigned int OMMAEOLAAPD_HONPAJEPDJI_TypeDefinitionIndex = 75390;

	class OMMAEOLAAPD_HONPAJEPDJI : public ::System::Object
	{
	public:
		::FLFFOGEGIDK* DGAIECEBNJG; // 0x10
		::System::String* OLOIFNNLKJP; // 0x18
		::System::Action* MDLAFGAIBKE; // 0x20
		::System::Int32 CPJDKJJDBCD; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMAEOLAAPD_HONPAJEPDJI_CTOR_OFFSET))(this);
		}

	};
