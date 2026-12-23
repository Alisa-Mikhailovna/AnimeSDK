#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class INPJIEHGCEG;
namespace System { class Object; }

#define INPJIEHGCEG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208A8EE0)
#define INPJIEHGCEG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208A8F20)
#define INPJIEHGCEG___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x208A8F30)

inline static constexpr unsigned int INPJIEHGCEG___c_TypeDefinitionIndex = 33889;

	class INPJIEHGCEG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3D7B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INPJIEHGCEG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INPJIEHGCEG___C_CTOR_OFFSET))(this);
		}

		::INPJIEHGCEG* __cctor_b__33_0()
		{
			return ((::INPJIEHGCEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + INPJIEHGCEG___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
