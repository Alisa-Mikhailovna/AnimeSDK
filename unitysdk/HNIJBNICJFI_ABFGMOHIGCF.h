#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define HNIJBNICJFI_ABFGMOHIGCF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1787B8C0)
#define HNIJBNICJFI_ABFGMOHIGCF_CTOR_OFFSET UNITYSDK_OFFSET(0x1787B910)
#define HNIJBNICJFI_ABFGMOHIGCF_NGIIIPMKPND_OFFSET UNITYSDK_OFFSET(0x1787B450)
#define HNIJBNICJFI_ABFGMOHIGCF_PNFAHABNEMH_OFFSET UNITYSDK_OFFSET(0x1787A500)

inline static constexpr unsigned int HNIJBNICJFI_ABFGMOHIGCF_TypeDefinitionIndex = 63275;

	class HNIJBNICJFI_ABFGMOHIGCF : public ::System::Object
	{
	public:
		::System::String* GFNAPNFFGPJ; // 0x10
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
		::UnityEngine::Transform* NNHJMGCALHP; // 0x20
		::System::Single MFAFKCOAPKO; // 0x28
		::System::Boolean DMHJINGNBIH; // 0x2C
		::System::Boolean DDEINLDDKJJ; // 0x2D
		::System::Boolean HDPBMLFMLNC; // 0x2E
		::System::Boolean LCECMAIHOAE; // 0x2F
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNIJBNICJFI_ABFGMOHIGCF_CTOR_OFFSET))(this);
		}

		::System::String* NGIIIPMKPND()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNIJBNICJFI_ABFGMOHIGCF_NGIIIPMKPND_OFFSET))(this);
		}

		::System::Void PNFAHABNEMH(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HNIJBNICJFI_ABFGMOHIGCF_PNFAHABNEMH_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNIJBNICJFI_ABFGMOHIGCF_CLEAR_OFFSET))(this);
		}

	};
