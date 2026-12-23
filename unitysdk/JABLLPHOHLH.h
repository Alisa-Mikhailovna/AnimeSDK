#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JABLLPHOHLH_KBBNJKLAMII;

#define JABLLPHOHLH_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF46A50)

inline static constexpr unsigned int JABLLPHOHLH_TypeDefinitionIndex = 63766;

	class JABLLPHOHLH : public ::System::Object
	{
	public:
		static ::JABLLPHOHLH_KBBNJKLAMII** StaticGet_MFPNICMCKJG()
		{
			return (::JABLLPHOHLH_KBBNJKLAMII**)UnitySDK::FromName("", "JABLLPHOHLH")->GetStaticField(0x77D50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JABLLPHOHLH_CCTOR_OFFSET))();
		}

	};
