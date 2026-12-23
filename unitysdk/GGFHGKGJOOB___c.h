#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GGFHGKGJOOB;
namespace System { class Object; }

#define GGFHGKGJOOB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20638F90)
#define GGFHGKGJOOB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20638FD0)
#define GGFHGKGJOOB___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20638FE0)

inline static constexpr unsigned int GGFHGKGJOOB___c_TypeDefinitionIndex = 30521;

	class GGFHGKGJOOB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6A110);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGFHGKGJOOB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGFHGKGJOOB___C_CTOR_OFFSET))(this);
		}

		::GGFHGKGJOOB* __cctor_b__33_0()
		{
			return ((::GGFHGKGJOOB*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGFHGKGJOOB___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
