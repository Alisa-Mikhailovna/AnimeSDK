#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PKIAEJLCPHL;
namespace System { class Object; }

#define PKIAEJLCPHL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2010DFE0)
#define PKIAEJLCPHL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2010E020)
#define PKIAEJLCPHL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2010E030)

inline static constexpr unsigned int PKIAEJLCPHL___c_TypeDefinitionIndex = 31801;

	class PKIAEJLCPHL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x226A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKIAEJLCPHL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIAEJLCPHL___C_CTOR_OFFSET))(this);
		}

		::PKIAEJLCPHL* __cctor_b__28_0()
		{
			return ((::PKIAEJLCPHL*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIAEJLCPHL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
