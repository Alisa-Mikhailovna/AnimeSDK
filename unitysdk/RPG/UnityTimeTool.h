#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_UNITYTIMETOOL_JAJBOLFGJOI_OFFSET UNITYSDK_OFFSET(0x20DCBC10)
#define RPG_UNITYTIMETOOL_KPKCFBCFKHH_OFFSET UNITYSDK_OFFSET(0x20DCBCC0)
#define RPG_UNITYTIMETOOL_MEJHHMGCPHL_OFFSET UNITYSDK_OFFSET(0x20DCBE40)
#define RPG_UNITYTIMETOOL__INIT_OFFSET UNITYSDK_OFFSET(0x20DCBC80)

namespace RPG
{
	inline static constexpr unsigned int UnityTimeTool_TypeDefinitionIndex = 36863;

	class UnityTimeTool : public ::System::Object
	{
	public:
		static ::System::UInt32* StaticGet_LOOEBDMMDGI()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG", "UnityTimeTool")->GetStaticField(0x64A0);
		}

		static ::System::Single JAJBOLFGJOI()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + RPG_UNITYTIMETOOL_JAJBOLFGJOI_OFFSET))();
		}

		static ::System::Void _Init()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_UNITYTIMETOOL__INIT_OFFSET))();
		}

		static ::System::Void MEJHHMGCPHL()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_UNITYTIMETOOL_MEJHHMGCPHL_OFFSET))();
		}

		static ::System::Void KPKCFBCFKHH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_UNITYTIMETOOL_KPKCFBCFKHH_OFFSET))();
		}

	};
}
