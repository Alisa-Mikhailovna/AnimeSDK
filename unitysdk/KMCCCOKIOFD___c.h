#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KMCCCOKIOFD;
namespace System { class Object; }

#define KMCCCOKIOFD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AAB260)
#define KMCCCOKIOFD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20AAB2A0)
#define KMCCCOKIOFD___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x20AAB2B0)

inline static constexpr unsigned int KMCCCOKIOFD___c_TypeDefinitionIndex = 36685;

	class KMCCCOKIOFD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1D50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMCCCOKIOFD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCCCOKIOFD___C_CTOR_OFFSET))(this);
		}

		::KMCCCOKIOFD* __cctor_b__43_0()
		{
			return ((::KMCCCOKIOFD*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMCCCOKIOFD___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
