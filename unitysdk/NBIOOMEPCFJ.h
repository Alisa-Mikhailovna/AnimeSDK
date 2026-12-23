#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UIController.h"
class CFIDFBEPAFN;

#define NBIOOMEPCFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCB2FA20)
#define NBIOOMEPCFJ_LOFBIPAKHKM_OFFSET UNITYSDK_OFFSET(0xCB2FAB0)
#define NBIOOMEPCFJ_NGFOFCCMEJK_OFFSET UNITYSDK_OFFSET(0xCB304C0)
#define NBIOOMEPCFJ_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0xCB301A0)
#define NBIOOMEPCFJ__CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCB30210)
#define NBIOOMEPCFJ__ONTICK_OFFSET UNITYSDK_OFFSET(0xCB30460)
#define NBIOOMEPCFJ__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCB302B0)

inline static constexpr unsigned int NBIOOMEPCFJ_TypeDefinitionIndex = 75775;

	class NBIOOMEPCFJ : public ::RPG::Client::UIController
	{
	public:
		::System::UInt32 MGLEPKGFODH; // 0x198
		::System::Single KJIGEHNHMOH; // 0x19C
		::System::Boolean JPPFGNBCEIL; // 0x1A0
		::System::Byte _padding0[0x3];
		::System::Single KEKHDBKLHOK; // 0x1A4
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIOOMEPCFJ_CTOR_OFFSET))(this);
		}

		::System::Void LOFBIPAKHKM(::System::Boolean a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + NBIOOMEPCFJ_LOFBIPAKHKM_OFFSET))(this, a1, a2);
		}

		::System::Void _CustomBindView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIOOMEPCFJ__CUSTOMBINDVIEW_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIOOMEPCFJ__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIOOMEPCFJ__ONTICK_OFFSET))(this, a1);
		}

		::System::Void NGFOFCCMEJK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBIOOMEPCFJ_NGFOFCCMEJK_OFFSET))(this, a1);
		}

		::CFIDFBEPAFN* OICGPNAMNAI()
		{
			return ((::CFIDFBEPAFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIOOMEPCFJ_OICGPNAMNAI_OFFSET))(this);
		}

	};
