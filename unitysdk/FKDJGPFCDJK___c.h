#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FKDJGPFCDJK;
namespace System { class Object; }

#define FKDJGPFCDJK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20584790)
#define FKDJGPFCDJK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x205847D0)
#define FKDJGPFCDJK___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x205847E0)

inline static constexpr unsigned int FKDJGPFCDJK___c_TypeDefinitionIndex = 27749;

	class FKDJGPFCDJK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x55E50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKDJGPFCDJK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDJGPFCDJK___C_CTOR_OFFSET))(this);
		}

		::FKDJGPFCDJK* __cctor_b__23_0()
		{
			return ((::FKDJGPFCDJK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDJGPFCDJK___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
