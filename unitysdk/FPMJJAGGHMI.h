#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHODJENKHNE.h"
#include "unitysdk/BPGEJMGJLOF.h"
#include "unitysdk/MNHBKGOGEIA.h"
class HMGNLPFEPIJ;
class KNAKIBHJLFN;
namespace RPG::Client { class UIController; }
namespace System { class Action; }

#define FPMJJAGGHMI_BHNEIJFIFEF_OFFSET UNITYSDK_OFFSET(0x17351520)
#define FPMJJAGGHMI_CTOR_OFFSET UNITYSDK_OFFSET(0x17351670)
#define FPMJJAGGHMI_HDMBIMBAKFB_OFFSET UNITYSDK_OFFSET(0x173516F0)
#define FPMJJAGGHMI_MLNGKFAGCJK_OFFSET UNITYSDK_OFFSET(0x17351800)

inline static constexpr unsigned int FPMJJAGGHMI_TypeDefinitionIndex = 88337;

	class FPMJJAGGHMI : public ::GHODJENKHNE
	{
	public:
		::System::Action* PMDBJKBHAKM; // 0x10
		::System::Void _ctor(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FPMJJAGGHMI_CTOR_OFFSET))(this, a1);
		}

		static ::BPGEJMGJLOF BHNEIJFIFEF(::HMGNLPFEPIJ* a1)
		{
			return ((::BPGEJMGJLOF(*)(::HMGNLPFEPIJ*))((::PBYTE)hIl2Cpp + FPMJJAGGHMI_BHNEIJFIFEF_OFFSET))(a1);
		}

		::System::Void HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4)
		{
			return ((::System::Void(*)(::PVOID, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + FPMJJAGGHMI_HDMBIMBAKFB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void MLNGKFAGCJK(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MNHBKGOGEIA, ::KNAKIBHJLFN*))((::PBYTE)hIl2Cpp + FPMJJAGGHMI_MLNGKFAGCJK_OFFSET))(this, a1, a2);
		}

	};
