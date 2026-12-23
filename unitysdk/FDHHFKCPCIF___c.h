#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FDHHFKCPCIF;
namespace System { class Object; }

#define FDHHFKCPCIF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20511610)
#define FDHHFKCPCIF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20511650)
#define FDHHFKCPCIF___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20511660)

inline static constexpr unsigned int FDHHFKCPCIF___c_TypeDefinitionIndex = 35209;

	class FDHHFKCPCIF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x49F50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDHHFKCPCIF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDHHFKCPCIF___C_CTOR_OFFSET))(this);
		}

		::FDHHFKCPCIF* __cctor_b__28_0()
		{
			return ((::FDHHFKCPCIF*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDHHFKCPCIF___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
