#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FDFNDGOOCGJ;
namespace System { class Object; }

#define FDFNDGOOCGJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2050E490)
#define FDFNDGOOCGJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2050E4C0)
#define FDFNDGOOCGJ___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x2050E4D0)

inline static constexpr unsigned int FDFNDGOOCGJ___c_TypeDefinitionIndex = 27719;

	class FDFNDGOOCGJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x49BB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDFNDGOOCGJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ___C_CTOR_OFFSET))(this);
		}

		::FDFNDGOOCGJ* __cctor_b__18_0()
		{
			return ((::FDFNDGOOCGJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
