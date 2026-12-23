#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JPFJJLEPGBC;
class KPMAOLIGPAP;
class MCFDMCPGEBD;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LittleGameSandboxWorldEntityConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPPNOGNDFMJ_KPFLPBDNFAB_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC5DA0)

inline static constexpr unsigned int NPPNOGNDFMJ_KPFLPBDNFAB_TypeDefinitionIndex = 63018;

	class NPPNOGNDFMJ_KPFLPBDNFAB : public ::System::Object
	{
	public:
		::RPG::GameCore::LittleGameSandboxWorldEntityConfig* EABKOHGCHFP; // 0x10
		::JPFJJLEPGBC* BKIFMPHBIAK; // 0x18
		::MCFDMCPGEBD* EBHBCCMBIOC; // 0x20
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* NFCPFBFAPML; // 0x28
		::System::Collections::Generic::HashSet_1<::RPG::GameCore::GameEntity*>* NFMKLAHFAIP; // 0x30
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::GameEntity*, ::KPMAOLIGPAP*>* BODBLNNLMPF; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ_KPFLPBDNFAB_CTOR_OFFSET))(this);
		}

	};
