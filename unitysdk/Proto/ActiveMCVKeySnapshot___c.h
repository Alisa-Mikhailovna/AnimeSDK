#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Proto { class ActiveMCVKeySnapshot; }
namespace System { class Object; }

#define PROTO_ACTIVEMCVKEYSNAPSHOT___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2017EDA0)
#define PROTO_ACTIVEMCVKEYSNAPSHOT___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2017EDE0)
#define PROTO_ACTIVEMCVKEYSNAPSHOT___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2017EDF0)

namespace Proto
{
	inline static constexpr unsigned int ActiveMCVKeySnapshot___c_TypeDefinitionIndex = 26975;

	class ActiveMCVKeySnapshot___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("Proto", "<>c")->GetStaticField(0x2B420);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEMCVKEYSNAPSHOT___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEMCVKEYSNAPSHOT___C_CTOR_OFFSET))(this);
		}

		::Proto::ActiveMCVKeySnapshot* __cctor_b__28_0()
		{
			return ((::Proto::ActiveMCVKeySnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEMCVKEYSNAPSHOT___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
}
