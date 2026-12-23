#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FPGBALIKPDE;
namespace System { class Object; }

#define FPGBALIKPDE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x205C7D80)
#define FPGBALIKPDE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x205C7DC0)
#define FPGBALIKPDE___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x205C7DD0)

inline static constexpr unsigned int FPGBALIKPDE___c_TypeDefinitionIndex = 36653;

	class FPGBALIKPDE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5BEB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPGBALIKPDE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGBALIKPDE___C_CTOR_OFFSET))(this);
		}

		::FPGBALIKPDE* __cctor_b__23_0()
		{
			return ((::FPGBALIKPDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGBALIKPDE___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
