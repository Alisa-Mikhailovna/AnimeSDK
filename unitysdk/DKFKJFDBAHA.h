#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DKFKJFDBAHA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1104F560)

inline static constexpr unsigned int DKFKJFDBAHA_TypeDefinitionIndex = 51186;

	class DKFKJFDBAHA : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_PIOBBKEOOID()
		{
			return (::System::Int32*)UnitySDK::FromName("", "DKFKJFDBAHA")->GetStaticField(0xE890);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKFKJFDBAHA_CCTOR_OFFSET))();
		}

	};
