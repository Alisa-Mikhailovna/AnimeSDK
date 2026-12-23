#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FateRinCardCasterSource.h"
#include "unitysdk/System/Object.h"
class JBNOMIECJDO;

#define MFFEPDFGNNN_ADAMOADIAPO_OFFSET UNITYSDK_OFFSET(0xC9266F0)
#define MFFEPDFGNNN_DCJLBCPAKJF_OFFSET UNITYSDK_OFFSET(0xC926650)
#define MFFEPDFGNNN_JHBCCLOFBEN_OFFSET UNITYSDK_OFFSET(0xC9264E0)
#define MFFEPDFGNNN_LJNFLLLICCN_OFFSET UNITYSDK_OFFSET(0xC926580)

inline static constexpr unsigned int MFFEPDFGNNN_TypeDefinitionIndex = 85913;

	class MFFEPDFGNNN : public ::System::Object
	{
	public:
		static ::RPG::GameCore::FateRinCardCasterSource JHBCCLOFBEN(::JBNOMIECJDO* a1)
		{
			return ((::RPG::GameCore::FateRinCardCasterSource(*)(::JBNOMIECJDO*))((::PBYTE)hIl2Cpp + MFFEPDFGNNN_JHBCCLOFBEN_OFFSET))(a1);
		}

		static ::System::Boolean LJNFLLLICCN(::JBNOMIECJDO* a1)
		{
			return ((::System::Boolean(*)(::JBNOMIECJDO*))((::PBYTE)hIl2Cpp + MFFEPDFGNNN_LJNFLLLICCN_OFFSET))(a1);
		}

		static ::System::Boolean DCJLBCPAKJF(::JBNOMIECJDO* a1)
		{
			return ((::System::Boolean(*)(::JBNOMIECJDO*))((::PBYTE)hIl2Cpp + MFFEPDFGNNN_DCJLBCPAKJF_OFFSET))(a1);
		}

		static ::System::Boolean ADAMOADIAPO(::JBNOMIECJDO* a1)
		{
			return ((::System::Boolean(*)(::JBNOMIECJDO*))((::PBYTE)hIl2Cpp + MFFEPDFGNNN_ADAMOADIAPO_OFFSET))(a1);
		}

	};
