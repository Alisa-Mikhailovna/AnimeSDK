#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/RtModifierEventScope.h"
#include "unitysdk/System/Object.h"

#define FBOEHKGOHDI_CCTOR_OFFSET UNITYSDK_OFFSET(0x170E1430)
#define FBOEHKGOHDI_JMFGJFOAJFG_OFFSET UNITYSDK_OFFSET(0x170E1480)

inline static constexpr unsigned int FBOEHKGOHDI_TypeDefinitionIndex = 56075;

	class FBOEHKGOHDI : public ::System::Object
	{
	public:
		static ::Il2CppArray<::RPG::GameCore::RtModifierEventScope>** StaticGet_NOAMHEEOGHP()
		{
			return (::Il2CppArray<::RPG::GameCore::RtModifierEventScope>**)UnitySDK::FromName("", "FBOEHKGOHDI")->GetStaticField(0x1FBF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBOEHKGOHDI_CCTOR_OFFSET))();
		}

		static ::System::Void JMFGJFOAJFG()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBOEHKGOHDI_JMFGJFOAJFG_OFFSET))();
		}

	};
