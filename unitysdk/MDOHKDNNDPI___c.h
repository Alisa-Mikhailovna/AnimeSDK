#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MDOHKDNNDPI;
namespace System { class Object; }

#define MDOHKDNNDPI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C319A0)
#define MDOHKDNNDPI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C319E0)
#define MDOHKDNNDPI___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20C319F0)

inline static constexpr unsigned int MDOHKDNNDPI___c_TypeDefinitionIndex = 29273;

	class MDOHKDNNDPI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2F440);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDOHKDNNDPI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOHKDNNDPI___C_CTOR_OFFSET))(this);
		}

		::MDOHKDNNDPI* __cctor_b__18_0()
		{
			return ((::MDOHKDNNDPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOHKDNNDPI___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
