#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JEFCEGFBOAF;
namespace System { class Object; }

#define JEFCEGFBOAF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20901FE0)
#define JEFCEGFBOAF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20902010)
#define JEFCEGFBOAF___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20902020)

inline static constexpr unsigned int JEFCEGFBOAF___c_TypeDefinitionIndex = 27616;

	class JEFCEGFBOAF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x46470);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEFCEGFBOAF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFCEGFBOAF___C_CTOR_OFFSET))(this);
		}

		::JEFCEGFBOAF* __cctor_b__33_0()
		{
			return ((::JEFCEGFBOAF*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFCEGFBOAF___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
