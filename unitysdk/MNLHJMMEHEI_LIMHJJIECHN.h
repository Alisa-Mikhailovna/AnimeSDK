#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class String; }

#define MNLHJMMEHEI_LIMHJJIECHN_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6A770)
#define MNLHJMMEHEI_LIMHJJIECHN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCA6B380)
#define MNLHJMMEHEI_LIMHJJIECHN_JNEKHBHNKNM_OFFSET UNITYSDK_OFFSET(0xCA6B2F0)

inline static constexpr unsigned int MNLHJMMEHEI_LIMHJJIECHN_TypeDefinitionIndex = 59359;

	class MNLHJMMEHEI_LIMHJJIECHN : public ::System::Object
	{
	public:
		::System::String* CDEEHGCEOKN; // 0x10
		::System::Single NNFHBOPOLCO; // 0x18
		::UnityEngine::Vector3 ABIIKNGPAIE; // 0x1C
		::System::Boolean KMPIPOGCGDD; // 0x28
		::System::Boolean LMHIBNLEOMD; // 0x29
		::System::Boolean JAMNDDOGHLA; // 0x2A
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 OBJEAOODKLK; // 0x2C
		::UnityEngine::Vector3 BHCMCMADHBF; // 0x38
		::System::UInt32 LFIEOIKFGNG; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLHJMMEHEI_LIMHJJIECHN_CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 JNEKHBHNKNM()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLHJMMEHEI_LIMHJJIECHN_JNEKHBHNKNM_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLHJMMEHEI_LIMHJJIECHN_GETHASHCODE_OFFSET))(this);
		}

	};
