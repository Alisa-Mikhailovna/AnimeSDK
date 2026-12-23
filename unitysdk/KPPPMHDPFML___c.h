#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPPPMHDPFML;
namespace System { class Object; }

#define KPPPMHDPFML___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20ADEAD0)
#define KPPPMHDPFML___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20ADEB10)
#define KPPPMHDPFML___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20ADEB20)

inline static constexpr unsigned int KPPPMHDPFML___c_TypeDefinitionIndex = 36148;

	class KPPPMHDPFML___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9B20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPPPMHDPFML___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPPMHDPFML___C_CTOR_OFFSET))(this);
		}

		::KPPPMHDPFML* __cctor_b__23_0()
		{
			return ((::KPPPMHDPFML*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPPMHDPFML___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
