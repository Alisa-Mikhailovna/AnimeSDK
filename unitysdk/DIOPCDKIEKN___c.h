#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DIOPCDKIEKN;
namespace System { class Object; }

#define DIOPCDKIEKN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2036DCE0)
#define DIOPCDKIEKN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2036DD20)
#define DIOPCDKIEKN___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x2036DD30)

inline static constexpr unsigned int DIOPCDKIEKN___c_TypeDefinitionIndex = 36206;

	class DIOPCDKIEKN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1D2F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIOPCDKIEKN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIOPCDKIEKN___C_CTOR_OFFSET))(this);
		}

		::DIOPCDKIEKN* __cctor_b__33_0()
		{
			return ((::DIOPCDKIEKN*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIOPCDKIEKN___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
