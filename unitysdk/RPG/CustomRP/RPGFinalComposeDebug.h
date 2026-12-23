#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPG_CUSTOMRP_RPGFINALCOMPOSEDEBUG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC64EC0)

namespace RPG::CustomRP
{
	inline static constexpr unsigned int RPGFinalComposeDebug_TypeDefinitionIndex = 39399;

	class RPGFinalComposeDebug : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_DumpTonemappingDataFileName()
		{
			return (::System::String**)UnitySDK::FromName("RPG.CustomRP", "RPGFinalComposeDebug")->GetStaticField(0x34A0);
		}

		static ::System::Boolean* StaticGet_NeedDumpTonemappingData()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RPGFinalComposeDebug")->GetStaticField(0x2CA0);
		}

		static ::System::Boolean* StaticGet_DebugHDROutputIntermediate()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RPGFinalComposeDebug")->GetStaticField(0x2CA1);
		}

		static ::System::Boolean* StaticGet_DebugEnableGamutClipping()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.CustomRP", "RPGFinalComposeDebug")->GetStaticField(0x2CA2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_RPGFINALCOMPOSEDEBUG_CCTOR_OFFSET))();
		}

	};
}
