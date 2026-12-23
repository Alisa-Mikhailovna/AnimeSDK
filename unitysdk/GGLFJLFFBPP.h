#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/LittleGameType.h"
#include "unitysdk/System/Object.h"
class CFHHJFCIJLN;
class JPFJJLEPGBC;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LittleGameSandboxProfileRef; }

#define GGLFJLFFBPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1749B8E0)
#define GGLFJLFFBPP_KCJFPDGKCNN_OFFSET UNITYSDK_OFFSET(0x1749B870)

inline static constexpr unsigned int GGLFJLFFBPP_TypeDefinitionIndex = 63064;

	class GGLFJLFFBPP : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x10
		::RPG::GameCore::LittleGameSandboxProfileRef* MPPPCCNJFMC; // 0x18
		::CFHHJFCIJLN* FLFBHNPIDCO; // 0x20
		::RPG::GameCore::GameEntity* FJOOMFDMEMP; // 0x28
		::RPG::GameCore::LittleGameType DLFHABGGHFF; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLFJLFFBPP_CTOR_OFFSET))(this);
		}

		::JPFJJLEPGBC* KCJFPDGKCNN()
		{
			return ((::JPFJJLEPGBC*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLFJLFFBPP_KCJFPDGKCNN_OFFSET))(this);
		}

	};
