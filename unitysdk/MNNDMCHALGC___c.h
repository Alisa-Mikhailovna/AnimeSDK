#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MNNDMCHALGC;
namespace System { class Object; }

#define MNNDMCHALGC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CC1A90)
#define MNNDMCHALGC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CC1AD0)
#define MNNDMCHALGC___C___CCTOR_B__83_0_OFFSET UNITYSDK_OFFSET(0x20CC1AE0)

inline static constexpr unsigned int MNNDMCHALGC___c_TypeDefinitionIndex = 33407;

	class MNNDMCHALGC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3FBD0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNNDMCHALGC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNDMCHALGC___C_CTOR_OFFSET))(this);
		}

		::MNNDMCHALGC* __cctor_b__83_0()
		{
			return ((::MNNDMCHALGC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNDMCHALGC___C___CCTOR_B__83_0_OFFSET))(this);
		}

	};
