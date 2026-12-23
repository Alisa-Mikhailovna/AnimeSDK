#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBPNHCICJGF.h"
class EBBJGCKIBAA;
namespace RPG::GameCore { class TurnBasedGameMode; }

#define FBMOLDEEDIF_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x170DED80)
#define FBMOLDEEDIF_CTOR_OFFSET UNITYSDK_OFFSET(0x170DEA20)
#define FBMOLDEEDIF_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x170DEA30)
#define FBMOLDEEDIF_TICK_OFFSET UNITYSDK_OFFSET(0x170DEDC0)

inline static constexpr unsigned int FBMOLDEEDIF_TypeDefinitionIndex = 58593;

	class FBMOLDEEDIF : public ::HBPNHCICJGF
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*))((::PBYTE)hIl2Cpp + FBMOLDEEDIF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void KIGBILLGNOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMOLDEEDIF_KIGBILLGNOH_OFFSET))(this);
		}

		::System::Void CHAHBFGGIDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMOLDEEDIF_CHAHBFGGIDL_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FBMOLDEEDIF_TICK_OFFSET))(this, a1);
		}

	};
