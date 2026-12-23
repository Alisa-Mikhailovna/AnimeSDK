#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NMHHIBMCJHI;
namespace System { class Object; }

#define NMHHIBMCJHI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF2C130)
#define NMHHIBMCJHI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF2C160)
#define NMHHIBMCJHI___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x1FF2C170)

inline static constexpr unsigned int NMHHIBMCJHI___c_TypeDefinitionIndex = 33106;

	class NMHHIBMCJHI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5A980);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMHHIBMCJHI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHIBMCJHI___C_CTOR_OFFSET))(this);
		}

		::NMHHIBMCJHI* __cctor_b__48_0()
		{
			return ((::NMHHIBMCJHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHIBMCJHI___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
