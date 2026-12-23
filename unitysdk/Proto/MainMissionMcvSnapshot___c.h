#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Proto { class MainMissionMcvSnapshot; }
namespace System { class Object; }

#define PROTO_MAINMISSIONMCVSNAPSHOT___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2019A2B0)
#define PROTO_MAINMISSIONMCVSNAPSHOT___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2019A2F0)
#define PROTO_MAINMISSIONMCVSNAPSHOT___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2019A300)

namespace Proto
{
	inline static constexpr unsigned int MainMissionMcvSnapshot___c_TypeDefinitionIndex = 26990;

	class MainMissionMcvSnapshot___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("Proto", "<>c")->GetStaticField(0x2E0F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAINMISSIONMCVSNAPSHOT___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINMISSIONMCVSNAPSHOT___C_CTOR_OFFSET))(this);
		}

		::Proto::MainMissionMcvSnapshot* __cctor_b__28_0()
		{
			return ((::Proto::MainMissionMcvSnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINMISSIONMCVSNAPSHOT___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
}
