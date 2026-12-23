#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class INKEEEKKNKF;
namespace System { class Object; }

#define INKEEEKKNKF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208A5C10)
#define INKEEEKKNKF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208A5C50)
#define INKEEEKKNKF___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x208A5C60)

inline static constexpr unsigned int INKEEEKKNKF___c_TypeDefinitionIndex = 32493;

	class INKEEEKKNKF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3D3B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INKEEEKKNKF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INKEEEKKNKF___C_CTOR_OFFSET))(this);
		}

		::INKEEEKKNKF* __cctor_b__23_0()
		{
			return ((::INKEEEKKNKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + INKEEEKKNKF___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
