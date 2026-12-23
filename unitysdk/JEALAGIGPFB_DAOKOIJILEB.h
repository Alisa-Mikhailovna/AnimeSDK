#pragma once
#include "unitysdk/unitysdk.h"
class JEALAGIGPFB_DAOKOIJILEB_JBPKDMAEEJJ;
namespace RPG::Client { class MonoValueEvaluateConfigure_FloatEvaluator; }

#define JEALAGIGPFB_DAOKOIJILEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC03EA50)
#define JEALAGIGPFB_DAOKOIJILEB_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xC03F2D0)
#define JEALAGIGPFB_DAOKOIJILEB_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xC03F120)

inline static constexpr unsigned int JEALAGIGPFB_DAOKOIJILEB_TypeDefinitionIndex = 59788;

	class JEALAGIGPFB_DAOKOIJILEB
	{
	public:
		::System::Single AIKAPJELHNK; // 0x38
		::System::Single HBDJCFFDGDD; // 0x3C
		::System::Single MHJBLFKKCIC; // 0x40
		::System::Single NPINECOCALC; // 0x44
		::System::Single KFGBCLJCCCI; // 0x48
		::System::Void _ctor(::JEALAGIGPFB_DAOKOIJILEB_JBPKDMAEEJJ* a1, ::RPG::Client::MonoValueEvaluateConfigure_FloatEvaluator* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JEALAGIGPFB_DAOKOIJILEB_JBPKDMAEEJJ*, ::RPG::Client::MonoValueEvaluateConfigure_FloatEvaluator*))((::PBYTE)hIl2Cpp + JEALAGIGPFB_DAOKOIJILEB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEALAGIGPFB_DAOKOIJILEB_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::System::Single get_CurrentValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JEALAGIGPFB_DAOKOIJILEB_GET_CURRENTVALUE_OFFSET))(this);
		}

	};
