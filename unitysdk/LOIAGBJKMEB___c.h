#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LOIAGBJKMEB;
namespace System { class Object; }

#define LOIAGBJKMEB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BC4FC0)
#define LOIAGBJKMEB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BC4FF0)
#define LOIAGBJKMEB___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20BC5000)

inline static constexpr unsigned int LOIAGBJKMEB___c_TypeDefinitionIndex = 32523;

	class LOIAGBJKMEB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x28050);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOIAGBJKMEB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIAGBJKMEB___C_CTOR_OFFSET))(this);
		}

		::LOIAGBJKMEB* __cctor_b__18_0()
		{
			return ((::LOIAGBJKMEB*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIAGBJKMEB___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
