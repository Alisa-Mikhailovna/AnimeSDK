#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HJIOMFDJLLA.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class JHIGAEIELKO;
class MOMODPMFIKE;
class OIKDEOMMOAM;

#define FCFNDHMOJCP_ABOFOMGHGJM_OFFSET UNITYSDK_OFFSET(0x170F0A60)
#define FCFNDHMOJCP_CAGLJEMEJIK_OFFSET UNITYSDK_OFFSET(0x170F09E0)
#define FCFNDHMOJCP_CLEAR_OFFSET UNITYSDK_OFFSET(0x170F0970)
#define FCFNDHMOJCP_CTOR_OFFSET UNITYSDK_OFFSET(0x170F0BC0)
#define FCFNDHMOJCP_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x170F0BA0)
#define FCFNDHMOJCP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170F0870)
#define FCFNDHMOJCP_SET_OWNER_OFFSET UNITYSDK_OFFSET(0x170F0BB0)

inline static constexpr unsigned int FCFNDHMOJCP_TypeDefinitionIndex = 56584;

	class FCFNDHMOJCP : public ::System::Object
	{
	public:
		::MOMODPMFIKE* FIEEGPOIEAF; // 0x10
		::MOMODPMFIKE* _Owner_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFNDHMOJCP_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::JHIGAEIELKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JHIGAEIELKO*))((::PBYTE)hIl2Cpp + FCFNDHMOJCP_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFNDHMOJCP_CLEAR_OFFSET))(this);
		}

		::System::Void CAGLJEMEJIK(::RPG::GameCore::FixPoint a1, ::HJIOMFDJLLA a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::HJIOMFDJLLA))((::PBYTE)hIl2Cpp + FCFNDHMOJCP_CAGLJEMEJIK_OFFSET))(this, a1, a2);
		}

		::System::Void ABOFOMGHGJM(::OIKDEOMMOAM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OIKDEOMMOAM*))((::PBYTE)hIl2Cpp + FCFNDHMOJCP_ABOFOMGHGJM_OFFSET))(this, a1);
		}

		::MOMODPMFIKE* get_Owner()
		{
			return ((::MOMODPMFIKE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFNDHMOJCP_GET_OWNER_OFFSET))(this);
		}

		::System::Void set_Owner(::MOMODPMFIKE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MOMODPMFIKE*))((::PBYTE)hIl2Cpp + FCFNDHMOJCP_SET_OWNER_OFFSET))(this, a1);
		}

	};
