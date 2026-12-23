#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MBLAIDFENOE;
namespace System { class Object; }

#define MBLAIDFENOE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C11DA0)
#define MBLAIDFENOE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C11DE0)
#define MBLAIDFENOE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20C11DF0)

inline static constexpr unsigned int MBLAIDFENOE___c_TypeDefinitionIndex = 36285;

	class MBLAIDFENOE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2BDB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBLAIDFENOE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLAIDFENOE___C_CTOR_OFFSET))(this);
		}

		::MBLAIDFENOE* __cctor_b__33_0()
		{
			return ((::MBLAIDFENOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLAIDFENOE___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
