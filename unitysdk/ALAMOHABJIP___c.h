#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ALAMOHABJIP;
namespace System { class Object; }

#define ALAMOHABJIP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20559F50)
#define ALAMOHABJIP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20559F80)
#define ALAMOHABJIP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20559F90)

inline static constexpr unsigned int ALAMOHABJIP___c_TypeDefinitionIndex = 32367;

	class ALAMOHABJIP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2D460);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALAMOHABJIP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAMOHABJIP___C_CTOR_OFFSET))(this);
		}

		::ALAMOHABJIP* __cctor_b__38_0()
		{
			return ((::ALAMOHABJIP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAMOHABJIP___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
