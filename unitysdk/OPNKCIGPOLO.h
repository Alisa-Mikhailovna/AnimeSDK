#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHODJENKHNE.h"
#include "unitysdk/MGBKFNIBKHF.h"
#include "unitysdk/MNHBKGOGEIA.h"
class CONEGAFDPJM;
class JDJIDCGFMNA;
class KNAKIBHJLFN;
namespace RPG::Client { class UIController; }

#define OPNKCIGPOLO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C0240)
#define OPNKCIGPOLO_FCDBBOPLNNE_OFFSET UNITYSDK_OFFSET(0xD0C0130)
#define OPNKCIGPOLO_HDMBIMBAKFB_OFFSET UNITYSDK_OFFSET(0xD0C0250)

inline static constexpr unsigned int OPNKCIGPOLO_TypeDefinitionIndex = 86450;

	class OPNKCIGPOLO : public ::GHODJENKHNE
	{
	public:
		::JDJIDCGFMNA* DEABDFEAGHL; // 0x10
		::System::Void _ctor(::JDJIDCGFMNA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JDJIDCGFMNA*))((::PBYTE)hIl2Cpp + OPNKCIGPOLO_CTOR_OFFSET))(this, a1);
		}

		static ::MGBKFNIBKHF FCDBBOPLNNE(::CONEGAFDPJM* a1)
		{
			return ((::MGBKFNIBKHF(*)(::CONEGAFDPJM*))((::PBYTE)hIl2Cpp + OPNKCIGPOLO_FCDBBOPLNNE_OFFSET))(a1);
		}

		::System::Void HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4)
		{
			return ((::System::Void(*)(::PVOID, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + OPNKCIGPOLO_HDMBIMBAKFB_OFFSET))(this, a1, a2, a3, a4);
		}

	};
