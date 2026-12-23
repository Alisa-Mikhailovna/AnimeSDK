#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JEEFPOLFCOO;
namespace System { class Object; }

#define JEEFPOLFCOO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208FFBA0)
#define JEEFPOLFCOO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208FFBE0)
#define JEEFPOLFCOO___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x208FFBF0)

inline static constexpr unsigned int JEEFPOLFCOO___c_TypeDefinitionIndex = 27978;

	class JEEFPOLFCOO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x46150);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEEFPOLFCOO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEFPOLFCOO___C_CTOR_OFFSET))(this);
		}

		::JEEFPOLFCOO* __cctor_b__18_0()
		{
			return ((::JEEFPOLFCOO*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEFPOLFCOO___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
