#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NAHANHPHGGF;
namespace System { class Object; }

#define NAHANHPHGGF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CE6020)
#define NAHANHPHGGF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CE6060)
#define NAHANHPHGGF___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20CE6070)

inline static constexpr unsigned int NAHANHPHGGF___c_TypeDefinitionIndex = 34404;

	class NAHANHPHGGF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x440B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAHANHPHGGF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAHANHPHGGF___C_CTOR_OFFSET))(this);
		}

		::NAHANHPHGGF* __cctor_b__33_0()
		{
			return ((::NAHANHPHGGF*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAHANHPHGGF___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
