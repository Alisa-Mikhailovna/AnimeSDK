#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FAHBCNPNBNC;
namespace System { class Object; }

#define FAHBCNPNBNC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204D4350)
#define FAHBCNPNBNC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x204D4390)
#define FAHBCNPNBNC___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x204D43A0)

inline static constexpr unsigned int FAHBCNPNBNC___c_TypeDefinitionIndex = 36539;

	class FAHBCNPNBNC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x43F20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAHBCNPNBNC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHBCNPNBNC___C_CTOR_OFFSET))(this);
		}

		::FAHBCNPNBNC* __cctor_b__23_0()
		{
			return ((::FAHBCNPNBNC*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHBCNPNBNC___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
