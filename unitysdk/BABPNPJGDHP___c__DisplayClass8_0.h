#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BABPNPJGDHP_ODHEJGPGABH;
namespace RPG::GameCore { class TransformComponent; }

#define BABPNPJGDHP___C__DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x176B8D00)
#define BABPNPJGDHP___C__DISPLAYCLASS8_0__APPLYFORMATION_B__0_OFFSET UNITYSDK_OFFSET(0x176B9D90)

inline static constexpr unsigned int BABPNPJGDHP___c__DisplayClass8_0_TypeDefinitionIndex = 61464;

	class BABPNPJGDHP___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::RPG::GameCore::TransformComponent* pTransCmpt; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BABPNPJGDHP___C__DISPLAYCLASS8_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _ApplyFormation_b__0(::BABPNPJGDHP_ODHEJGPGABH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BABPNPJGDHP_ODHEJGPGABH*))((::PBYTE)hIl2Cpp + BABPNPJGDHP___C__DISPLAYCLASS8_0__APPLYFORMATION_B__0_OFFSET))(this, a1);
		}

	};
