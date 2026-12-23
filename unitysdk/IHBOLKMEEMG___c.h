#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IHBOLKMEEMG;
namespace System { class Object; }

#define IHBOLKMEEMG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208502E0)
#define IHBOLKMEEMG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20850320)
#define IHBOLKMEEMG___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x20850330)

inline static constexpr unsigned int IHBOLKMEEMG___c_TypeDefinitionIndex = 28770;

	class IHBOLKMEEMG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x32A30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHBOLKMEEMG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBOLKMEEMG___C_CTOR_OFFSET))(this);
		}

		::IHBOLKMEEMG* __cctor_b__58_0()
		{
			return ((::IHBOLKMEEMG*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBOLKMEEMG___C___CCTOR_B__58_0_OFFSET))(this);
		}

	};
