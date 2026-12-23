#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class LDANGCCCCCK;
namespace RPG::GameCore { class TargetEvaluator; }
namespace System { class String; }

#define LDANGCCCCCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F161CD0)
#define LDANGCCCCCK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F161CE0)
#define LDANGCCCCCK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F161CA0)

inline static constexpr unsigned int LDANGCCCCCK_TypeDefinitionIndex = 22532;

	class LDANGCCCCCK : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::String* MGJPIILDPMF; // 0x18
		::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDANGCCCCCK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LDANGCCCCCK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::LDANGCCCCCK*))((::PBYTE)hIl2Cpp + LDANGCCCCCK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LDANGCCCCCK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::LDANGCCCCCK*))((::PBYTE)hIl2Cpp + LDANGCCCCCK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
