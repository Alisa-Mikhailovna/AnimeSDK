#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BJEDJFIEHPB;
namespace System { class Object; }

#define BJEDJFIEHPB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2000C830)
#define BJEDJFIEHPB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2000C870)
#define BJEDJFIEHPB___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x2000C880)

inline static constexpr unsigned int BJEDJFIEHPB___c_TypeDefinitionIndex = 33628;

	class BJEDJFIEHPB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x42E40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJEDJFIEHPB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEDJFIEHPB___C_CTOR_OFFSET))(this);
		}

		::BJEDJFIEHPB* __cctor_b__18_0()
		{
			return ((::BJEDJFIEHPB*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEDJFIEHPB___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
