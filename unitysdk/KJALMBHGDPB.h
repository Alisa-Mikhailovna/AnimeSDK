#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightBonusDropData; }
namespace System { class String; }

#define KJALMBHGDPB_CGHBELIKMGJ_OFFSET UNITYSDK_OFFSET(0xC3CCAC0)
#define KJALMBHGDPB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3CC9A0)
#define KJALMBHGDPB_IDBHAGEDEIP_OFFSET UNITYSDK_OFFSET(0xC3CCB10)
#define KJALMBHGDPB_JNACBACPDEM_OFFSET UNITYSDK_OFFSET(0xC3CC9B0)

inline static constexpr unsigned int KJALMBHGDPB_TypeDefinitionIndex = 67109;

	class KJALMBHGDPB : public ::System::Object
	{
	public:
		::RPG::Client::GridFightBonusDropData* MOJNEAEIHAB; // 0x10
		::System::Void _ctor(::RPG::Client::GridFightBonusDropData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::GridFightBonusDropData*))((::PBYTE)hIl2Cpp + KJALMBHGDPB_CTOR_OFFSET))(this, a1);
		}

		::System::String* JNACBACPDEM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJALMBHGDPB_JNACBACPDEM_OFFSET))(this);
		}

		::System::String* CGHBELIKMGJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJALMBHGDPB_CGHBELIKMGJ_OFFSET))(this);
		}

		::System::String* IDBHAGEDEIP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJALMBHGDPB_IDBHAGEDEIP_OFFSET))(this);
		}

	};
