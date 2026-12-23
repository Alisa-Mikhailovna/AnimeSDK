#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CGBKKJENEOF;
namespace System { class Object; }

#define CGBKKJENEOF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20240BE0)
#define CGBKKJENEOF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20240C10)
#define CGBKKJENEOF___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20240C20)

inline static constexpr unsigned int CGBKKJENEOF___c_TypeDefinitionIndex = 35332;

	class CGBKKJENEOF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x58A80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGBKKJENEOF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBKKJENEOF___C_CTOR_OFFSET))(this);
		}

		::CGBKKJENEOF* __cctor_b__23_0()
		{
			return ((::CGBKKJENEOF*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBKKJENEOF___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
