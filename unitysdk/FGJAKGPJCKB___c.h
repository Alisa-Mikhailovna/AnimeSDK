#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FGJAKGPJCKB;
namespace System { class Object; }

#define FGJAKGPJCKB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2053A8E0)
#define FGJAKGPJCKB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2053A920)
#define FGJAKGPJCKB___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x2053A930)

inline static constexpr unsigned int FGJAKGPJCKB___c_TypeDefinitionIndex = 29921;

	class FGJAKGPJCKB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4EA50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGJAKGPJCKB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB___C_CTOR_OFFSET))(this);
		}

		::FGJAKGPJCKB* __cctor_b__53_0()
		{
			return ((::FGJAKGPJCKB*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB___C___CCTOR_B__53_0_OFFSET))(this);
		}

	};
