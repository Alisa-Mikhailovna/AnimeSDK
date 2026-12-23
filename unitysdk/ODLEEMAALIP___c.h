#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ODLEEMAALIP;
namespace System { class Object; }

#define ODLEEMAALIP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF87690)
#define ODLEEMAALIP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF876D0)
#define ODLEEMAALIP___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x1FF876E0)

inline static constexpr unsigned int ODLEEMAALIP___c_TypeDefinitionIndex = 33226;

	class ODLEEMAALIP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x64250);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ODLEEMAALIP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODLEEMAALIP___C_CTOR_OFFSET))(this);
		}

		::ODLEEMAALIP* __cctor_b__58_0()
		{
			return ((::ODLEEMAALIP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODLEEMAALIP___C___CCTOR_B__58_0_OFFSET))(this);
		}

	};
