#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HCBJDLLMJLC;
namespace System { class Object; }

#define HCBJDLLMJLC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206FFA30)
#define HCBJDLLMJLC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206FFA70)
#define HCBJDLLMJLC___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x206FFA80)

inline static constexpr unsigned int HCBJDLLMJLC___c_TypeDefinitionIndex = 27542;

	class HCBJDLLMJLC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xD7D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCBJDLLMJLC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBJDLLMJLC___C_CTOR_OFFSET))(this);
		}

		::HCBJDLLMJLC* __cctor_b__28_0()
		{
			return ((::HCBJDLLMJLC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBJDLLMJLC___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
