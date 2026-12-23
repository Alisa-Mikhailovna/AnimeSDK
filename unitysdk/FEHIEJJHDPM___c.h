#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FEHIEJJHDPM;
namespace System { class Object; }

#define FEHIEJJHDPM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2051E5E0)
#define FEHIEJJHDPM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2051E620)
#define FEHIEJJHDPM___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2051E630)

inline static constexpr unsigned int FEHIEJJHDPM___c_TypeDefinitionIndex = 27090;

	class FEHIEJJHDPM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4C8B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEHIEJJHDPM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEHIEJJHDPM___C_CTOR_OFFSET))(this);
		}

		::FEHIEJJHDPM* __cctor_b__23_0()
		{
			return ((::FEHIEJJHDPM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEHIEJJHDPM___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
