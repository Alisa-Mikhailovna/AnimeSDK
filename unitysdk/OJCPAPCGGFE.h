#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class OJCPAPCGGFE;
namespace RPG::GameCore { class DynamicString; }
namespace System { class String; }

#define OJCPAPCGGFE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F326FE0)
#define OJCPAPCGGFE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F326FF0)
#define OJCPAPCGGFE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F326FB0)

inline static constexpr unsigned int OJCPAPCGGFE_TypeDefinitionIndex = 22430;

	class OJCPAPCGGFE : public ::RPG::GameCore::TaskConfig
	{
	public:
		::Il2CppArray<::System::String*>* MMMJJJOGBBI; // 0x18
		::RPG::GameCore::DynamicString* ODMPMJCAHPN; // 0x20
		::System::Single IKIOEBEGLJE; // 0x28
		::System::Boolean NANMKBGJCEB; // 0x2C
		::System::Boolean DLHKHJGAAKN; // 0x2D
		::System::Boolean FMLMJLMDBPF; // 0x2E
		::System::Boolean IJJCPANIEPG; // 0x2F
		::System::Boolean GEOPPFCKACN; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCPAPCGGFE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OJCPAPCGGFE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OJCPAPCGGFE*))((::PBYTE)hIl2Cpp + OJCPAPCGGFE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OJCPAPCGGFE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OJCPAPCGGFE*))((::PBYTE)hIl2Cpp + OJCPAPCGGFE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
