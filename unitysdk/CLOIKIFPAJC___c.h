#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CLOIKIFPAJC;
namespace System { class Object; }

#define CLOIKIFPAJC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202C2BB0)
#define CLOIKIFPAJC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202C2BF0)
#define CLOIKIFPAJC___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x202C2C00)

inline static constexpr unsigned int CLOIKIFPAJC___c_TypeDefinitionIndex = 33153;

	class CLOIKIFPAJC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x49C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLOIKIFPAJC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOIKIFPAJC___C_CTOR_OFFSET))(this);
		}

		::CLOIKIFPAJC* __cctor_b__18_0()
		{
			return ((::CLOIKIFPAJC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOIKIFPAJC___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
