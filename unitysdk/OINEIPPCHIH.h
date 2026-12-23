#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MonopolyEffectShowType.h"
#include "unitysdk/System/Object.h"
namespace Proto { class MonopolyActionResult; }

#define OINEIPPCHIH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8DB90)
#define OINEIPPCHIH_TRIGGER_OFFSET UNITYSDK_OFFSET(0xCF8DCB0)

inline static constexpr unsigned int OINEIPPCHIH_TypeDefinitionIndex = 69358;

	class OINEIPPCHIH : public ::System::Object
	{
	public:
		::System::UInt32 JPKEIFONDCP; // 0x10
		::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x14
		::System::Boolean MELOJDPIGPD; // 0x18
		::System::Void _ctor(::Proto::MonopolyActionResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MonopolyActionResult*))((::PBYTE)hIl2Cpp + OINEIPPCHIH_CTOR_OFFSET))(this, a1);
		}

		::System::Void Trigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINEIPPCHIH_TRIGGER_OFFSET))(this);
		}

	};
