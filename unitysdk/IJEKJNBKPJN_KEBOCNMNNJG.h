#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::Client { class MonoEffect; }

#define IJEKJNBKPJN_KEBOCNMNNJG_CTOR_OFFSET UNITYSDK_OFFSET(0x112E0)
#define IJEKJNBKPJN_KEBOCNMNNJG_HBFKMECBOND_OFFSET UNITYSDK_OFFSET(0xBDF90A0)
#define IJEKJNBKPJN_KEBOCNMNNJG_JGIAAGKKOAN_OFFSET UNITYSDK_OFFSET(0xBDF9020)
#define IJEKJNBKPJN_KEBOCNMNNJG_NIOPOKCOKKB_OFFSET UNITYSDK_OFFSET(0x112D0)

inline static constexpr unsigned int IJEKJNBKPJN_KEBOCNMNNJG_TypeDefinitionIndex = 59505;

	struct alignas(8) IJEKJNBKPJN_KEBOCNMNNJG
	{
		::System::UInt32 IGCDCFGJMCL; // 0x10
		::System::Byte _padding0[0x4];
		::RPG::Client::MonoEffect* LBNBPMIFDHI; // 0x18
		::System::Void _ctor(::RPG::Client::MonoEffect* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoEffect*))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_KEBOCNMNNJG_CTOR_OFFSET))(this, a1);
		}

		::RPG::Client::MonoEffect* NIOPOKCOKKB()
		{
			return ((::RPG::Client::MonoEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_KEBOCNMNNJG_NIOPOKCOKKB_OFFSET))(this);
		}

		/*
		static ::System::Boolean JGIAAGKKOAN(::IJEKJNBKPJN_KEBOCNMNNJG a1)
		{
			return ((::System::Boolean(*)(::IJEKJNBKPJN_KEBOCNMNNJG))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_KEBOCNMNNJG_JGIAAGKKOAN_OFFSET))(a1);
		}
		*/

		/*
		static ::System::Boolean HBFKMECBOND(::IJEKJNBKPJN_KEBOCNMNNJG a1)
		{
			return ((::System::Boolean(*)(::IJEKJNBKPJN_KEBOCNMNNJG))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_KEBOCNMNNJG_HBFKMECBOND_OFFSET))(a1);
		}
		*/

	};
