#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IHNJGNPKKOA;
namespace System { class Object; }

#define IHNJGNPKKOA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2085FF50)
#define IHNJGNPKKOA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2085FF80)
#define IHNJGNPKKOA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x2085FF90)

inline static constexpr unsigned int IHNJGNPKKOA___c_TypeDefinitionIndex = 27715;

	class IHNJGNPKKOA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x35190);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHNJGNPKKOA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNJGNPKKOA___C_CTOR_OFFSET))(this);
		}

		::IHNJGNPKKOA* __cctor_b__33_0()
		{
			return ((::IHNJGNPKKOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNJGNPKKOA___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
