#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BNMEGDLCIKO;
namespace System { class Object; }

#define BNMEGDLCIKO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x201C3DB0)
#define BNMEGDLCIKO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x201C3DF0)
#define BNMEGDLCIKO___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x201C3E00)

inline static constexpr unsigned int BNMEGDLCIKO___c_TypeDefinitionIndex = 27743;

	class BNMEGDLCIKO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x492C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNMEGDLCIKO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMEGDLCIKO___C_CTOR_OFFSET))(this);
		}

		::BNMEGDLCIKO* __cctor_b__23_0()
		{
			return ((::BNMEGDLCIKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMEGDLCIKO___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
