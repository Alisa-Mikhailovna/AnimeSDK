#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CMHFBLDNPGB;
namespace System { class Object; }

#define CMHFBLDNPGB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202C7670)
#define CMHFBLDNPGB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202C76B0)
#define CMHFBLDNPGB___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x202C76C0)

inline static constexpr unsigned int CMHFBLDNPGB___c_TypeDefinitionIndex = 29068;

	class CMHFBLDNPGB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5630);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CMHFBLDNPGB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHFBLDNPGB___C_CTOR_OFFSET))(this);
		}

		::CMHFBLDNPGB* __cctor_b__33_0()
		{
			return ((::CMHFBLDNPGB*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHFBLDNPGB___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
