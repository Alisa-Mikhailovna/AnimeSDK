#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CEDCDDPHBOG;
namespace System { class Object; }

#define CEDCDDPHBOG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20222F90)
#define CEDCDDPHBOG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20222FD0)
#define CEDCDDPHBOG___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20222FE0)

inline static constexpr unsigned int CEDCDDPHBOG___c_TypeDefinitionIndex = 34626;

	class CEDCDDPHBOG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x558A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEDCDDPHBOG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDCDDPHBOG___C_CTOR_OFFSET))(this);
		}

		::CEDCDDPHBOG* __cctor_b__18_0()
		{
			return ((::CEDCDDPHBOG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDCDDPHBOG___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
