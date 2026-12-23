#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NBKKABHMMPP;
namespace System { class Object; }

#define NBKKABHMMPP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CF8B90)
#define NBKKABHMMPP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CF8BD0)
#define NBKKABHMMPP___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x20CF8BE0)

inline static constexpr unsigned int NBKKABHMMPP___c_TypeDefinitionIndex = 33314;

	class NBKKABHMMPP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x45D30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBKKABHMMPP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKABHMMPP___C_CTOR_OFFSET))(this);
		}

		::NBKKABHMMPP* __cctor_b__58_0()
		{
			return ((::NBKKABHMMPP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKABHMMPP___C___CCTOR_B__58_0_OFFSET))(this);
		}

	};
