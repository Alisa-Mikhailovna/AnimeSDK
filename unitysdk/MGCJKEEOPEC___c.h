#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MGCJKEEOPEC;
namespace System { class Object; }

#define MGCJKEEOPEC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C52770)
#define MGCJKEEOPEC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C527B0)
#define MGCJKEEOPEC___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20C527C0)

inline static constexpr unsigned int MGCJKEEOPEC___c_TypeDefinitionIndex = 29040;

	class MGCJKEEOPEC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x33400);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGCJKEEOPEC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCJKEEOPEC___C_CTOR_OFFSET))(this);
		}

		::MGCJKEEOPEC* __cctor_b__18_0()
		{
			return ((::MGCJKEEOPEC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCJKEEOPEC___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
