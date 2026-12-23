#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HGANMGEOOCC;
namespace RPG::GameCore { class GameEntity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIIGDBJFNCP_CDBDNJCBBLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD3AD6A0)
#define PIIGDBJFNCP_CDBDNJCBBLJ_GETHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xD3AE250)
#define PIIGDBJFNCP_CDBDNJCBBLJ_GETKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xD3AE200)
#define PIIGDBJFNCP_CDBDNJCBBLJ_GETREDIRECTINFO_OFFSET UNITYSDK_OFFSET(0xD3AE4D0)
#define PIIGDBJFNCP_CDBDNJCBBLJ_IKKHEEOPKKL_OFFSET UNITYSDK_OFFSET(0xD3AE300)

inline static constexpr unsigned int PIIGDBJFNCP_CDBDNJCBBLJ_TypeDefinitionIndex = 58293;

	class PIIGDBJFNCP_CDBDNJCBBLJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* JNAJEHBCCJP; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIGDBJFNCP_CDBDNJCBBLJ_CTOR_OFFSET))(this);
		}

		::System::UInt32 GetKillProgress(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PIIGDBJFNCP_CDBDNJCBBLJ_GETKILLPROGRESS_OFFSET))(this, a1);
		}

		::System::UInt32 GetHPProgress(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PIIGDBJFNCP_CDBDNJCBBLJ_GETHPPROGRESS_OFFSET))(this, a1);
		}

		::System::UInt32 IKKHEEOPKKL(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PIIGDBJFNCP_CDBDNJCBBLJ_IKKHEEOPKKL_OFFSET))(this, a1);
		}

		::HGANMGEOOCC* GetRedirectInfo(::RPG::GameCore::GameEntity* a1)
		{
			return ((::HGANMGEOOCC*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + PIIGDBJFNCP_CDBDNJCBBLJ_GETREDIRECTINFO_OFFSET))(this, a1);
		}

	};
