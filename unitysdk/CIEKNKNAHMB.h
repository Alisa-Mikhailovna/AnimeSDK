#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class MJCJNOKLLHC;
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingBoard; }

#define CIEKNKNAHMB_COJFGONDIEC_OFFSET UNITYSDK_OFFSET(0xE2C8D20)
#define CIEKNKNAHMB_CTOR_OFFSET UNITYSDK_OFFSET(0xE2C8E60)
#define CIEKNKNAHMB_KGNAPBIDHNB_OFFSET UNITYSDK_OFFSET(0xE2C9090)
#define CIEKNKNAHMB_KIFEPLMNFEO_OFFSET UNITYSDK_OFFSET(0xE2C8F10)
#define CIEKNKNAHMB_LLAMDPBFNHA_OFFSET UNITYSDK_OFFSET(0xE2C94F0)
#define CIEKNKNAHMB_MFBJCBJEAIA_OFFSET UNITYSDK_OFFSET(0xE2C8DB0)
#define CIEKNKNAHMB_MMINFKADLDA_OFFSET UNITYSDK_OFFSET(0xE2C9130)
#define CIEKNKNAHMB_MONEPKMOLFP_OFFSET UNITYSDK_OFFSET(0xE2C9690)
#define CIEKNKNAHMB_PCONDAPOAFH_OFFSET UNITYSDK_OFFSET(0xE2C8E40)
#define CIEKNKNAHMB_PEMIELDHCBG_OFFSET UNITYSDK_OFFSET(0xE2C9350)

inline static constexpr unsigned int CIEKNKNAHMB_TypeDefinitionIndex = 82556;

	class CIEKNKNAHMB : public ::System::Object
	{
	public:
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* EFEKNJKGNBB; // 0x10
		::MJCJNOKLLHC* KPPFOJEINKM; // 0x18
		::System::Void _ctor(::MJCJNOKLLHC* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MJCJNOKLLHC*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*))((::PBYTE)hIl2Cpp + CIEKNKNAHMB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 COJFGONDIEC()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEKNKNAHMB_COJFGONDIEC_OFFSET))(this);
		}

		::System::Int32 MFBJCBJEAIA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEKNKNAHMB_MFBJCBJEAIA_OFFSET))(this);
		}

		::System::Single PCONDAPOAFH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEKNKNAHMB_PCONDAPOAFH_OFFSET))(this);
		}

		::System::Boolean KIFEPLMNFEO(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CIEKNKNAHMB_KIFEPLMNFEO_OFFSET))(this, a1, a2);
		}

		::System::Int32 KGNAPBIDHNB(::System::Single a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIEKNKNAHMB_KGNAPBIDHNB_OFFSET))(this, a1);
		}

		::System::Int32 MMINFKADLDA(::System::Single a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIEKNKNAHMB_MMINFKADLDA_OFFSET))(this, a1);
		}

		::System::Boolean PEMIELDHCBG(::System::Single a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + CIEKNKNAHMB_PEMIELDHCBG_OFFSET))(this, a1, a2);
		}

		::System::Single LLAMDPBFNHA(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIEKNKNAHMB_LLAMDPBFNHA_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 MONEPKMOLFP(::System::Single a1, ::System::Single a2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CIEKNKNAHMB_MONEPKMOLFP_OFFSET))(this, a1, a2);
		}

	};
