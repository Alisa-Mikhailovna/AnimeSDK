#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLNKLOMDIIC.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::GameCore { class FiveDimPropSpawnerParam; }

#define OKPFLOFNBJC_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9BAF90)
#define OKPFLOFNBJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BB020)

inline static constexpr unsigned int OKPFLOFNBJC_TypeDefinitionIndex = 45170;

	class OKPFLOFNBJC : public ::System::Object
	{
	public:
		::RPG::GameCore::FiveDimPropSpawnerParam* DFCFNEKCKBA; // 0x10
		::KLNKLOMDIIC LFBCMJEODKP; // 0x18
		::System::Boolean CMBHFHCPJNH; // 0x80
		::System::Boolean DCKBLNHCLNG; // 0x81
		::System::Byte _padding0[0x2];
		::KLNKLOMDIIC COCEIMLGHKB; // 0x84
		::System::Single KBJJAMMPOMO; // 0xEC
		::System::Nullable_1<::UnityEngine::Vector3> FJFNEEJBAFK; // 0xF0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPFLOFNBJC_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPFLOFNBJC_CLEAR_OFFSET))(this);
		}

	};
