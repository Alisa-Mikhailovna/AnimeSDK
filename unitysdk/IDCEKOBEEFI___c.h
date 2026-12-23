#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IDCEKOBEEFI;
namespace System { class Object; }

#define IDCEKOBEEFI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2081B2E0)
#define IDCEKOBEEFI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2081B320)
#define IDCEKOBEEFI___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x2081B330)

inline static constexpr unsigned int IDCEKOBEEFI___c_TypeDefinitionIndex = 35054;

	class IDCEKOBEEFI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2C5C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDCEKOBEEFI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCEKOBEEFI___C_CTOR_OFFSET))(this);
		}

		::IDCEKOBEEFI* __cctor_b__33_0()
		{
			return ((::IDCEKOBEEFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCEKOBEEFI___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
