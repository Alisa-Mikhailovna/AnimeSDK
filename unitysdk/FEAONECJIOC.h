#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHODJENKHNE.h"
#include "unitysdk/MGBKFNIBKHF.h"
#include "unitysdk/MNHBKGOGEIA.h"
class HMGNLPFEPIJ;
class KNAKIBHJLFN;
namespace RPG::Client { class UIController; }
namespace System { class Action; }

#define FEAONECJIOC_CTOR_OFFSET UNITYSDK_OFFSET(0x17124D40)
#define FEAONECJIOC_FCDBBOPLNNE_OFFSET UNITYSDK_OFFSET(0x17124BD0)
#define FEAONECJIOC_HDMBIMBAKFB_OFFSET UNITYSDK_OFFSET(0x17124DC0)

inline static constexpr unsigned int FEAONECJIOC_TypeDefinitionIndex = 88335;

	class FEAONECJIOC : public ::GHODJENKHNE
	{
	public:
		::System::Action* JKIGMOOMJOL; // 0x10
		::System::Void _ctor(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FEAONECJIOC_CTOR_OFFSET))(this, a1);
		}

		static ::MGBKFNIBKHF FCDBBOPLNNE(::HMGNLPFEPIJ* a1)
		{
			return ((::MGBKFNIBKHF(*)(::HMGNLPFEPIJ*))((::PBYTE)hIl2Cpp + FEAONECJIOC_FCDBBOPLNNE_OFFSET))(a1);
		}

		::System::Void HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4)
		{
			return ((::System::Void(*)(::PVOID, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + FEAONECJIOC_HDMBIMBAKFB_OFFSET))(this, a1, a2, a3, a4);
		}

	};
