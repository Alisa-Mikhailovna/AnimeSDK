#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/RogueSubMode.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class UIController; }
namespace RPG::Client::Promises { class Promise; }
namespace System { class Object; }

#define PDPNMJEHJAP_AKOIFEHLGDO_OFFSET UNITYSDK_OFFSET(0xD178320)
#define PDPNMJEHJAP_CTOR_OFFSET UNITYSDK_OFFSET(0xD177D60)
#define PDPNMJEHJAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD177D70)
#define PDPNMJEHJAP_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xD177E00)
#define PDPNMJEHJAP_EKGNMMMLKIL_OFFSET UNITYSDK_OFFSET(0xD1781B0)
#define PDPNMJEHJAP_OOOHIHLDFPF_OFFSET UNITYSDK_OFFSET(0xD177EE0)

inline static constexpr unsigned int PDPNMJEHJAP_TypeDefinitionIndex = 70109;

	class PDPNMJEHJAP : public ::System::Object
	{
	public:
		::RPG::Client::Promises::Promise* PJKEAFGNKDN; // 0x10
		::RPG::Client::UIController* KMNLKONEEGF; // 0x18
		::System::Boolean GEMLLCNLHHM; // 0x20
		::System::Boolean HAKNEFLPMAP; // 0x21
		::System::Byte _padding0[0x2];
		::RPG::GameCore::RogueSubMode FKNBPKADNPA; // 0x24
		::System::Void _ctor(::RPG::GameCore::RogueSubMode a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::RogueSubMode, ::System::Boolean))((::PBYTE)hIl2Cpp + PDPNMJEHJAP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPNMJEHJAP_DISPOSE_OFFSET))(this);
		}

		::System::Void DMKJAJLNEBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPNMJEHJAP_DMKJAJLNEBK_OFFSET))(this);
		}

		::RPG::Client::Promises::Promise* OOOHIHLDFPF()
		{
			return ((::RPG::Client::Promises::Promise*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPNMJEHJAP_OOOHIHLDFPF_OFFSET))(this);
		}

		::RPG::Client::Promises::Promise* EKGNMMMLKIL()
		{
			return ((::RPG::Client::Promises::Promise*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDPNMJEHJAP_EKGNMMMLKIL_OFFSET))(this);
		}

		::System::Void AKOIFEHLGDO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PDPNMJEHJAP_AKOIFEHLGDO_OFFSET))(this, a1);
		}

	};
