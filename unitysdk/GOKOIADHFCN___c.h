#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GOKOIADHFCN;
namespace System { class Object; }

#define GOKOIADHFCN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206D4B00)
#define GOKOIADHFCN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206D4B40)
#define GOKOIADHFCN___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x206D4B50)

inline static constexpr unsigned int GOKOIADHFCN___c_TypeDefinitionIndex = 36481;

	class GOKOIADHFCN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x82D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOKOIADHFCN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOKOIADHFCN___C_CTOR_OFFSET))(this);
		}

		::GOKOIADHFCN* __cctor_b__33_0()
		{
			return ((::GOKOIADHFCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOKOIADHFCN___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
