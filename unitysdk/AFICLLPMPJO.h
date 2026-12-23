#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/SummonerEnergyBarType.h"
#include "unitysdk/System/Object.h"
class AFICLLPMPJO;
namespace RPG::GameCore { class DotBarTypeConfig; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class NumBarTypeConfig; }
namespace RPG::GameCore { class ProgressBarTypeConfig; }

#define AFICLLPMPJO_AKCMJCKNKIL_OFFSET UNITYSDK_OFFSET(0xDAA7C50)
#define AFICLLPMPJO_BPBEFINJCGD_OFFSET UNITYSDK_OFFSET(0xDAA7BB0)
#define AFICLLPMPJO_CLPEGMMFBPJ_OFFSET UNITYSDK_OFFSET(0xDAA7AB0)
#define AFICLLPMPJO_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA8220)
#define AFICLLPMPJO_DOLMNBOKCLJ_OFFSET UNITYSDK_OFFSET(0xDAA7EC0)
#define AFICLLPMPJO_FKNKMOFOODM_OFFSET UNITYSDK_OFFSET(0xDAA8190)
#define AFICLLPMPJO_HJLIFHJKBFH_OFFSET UNITYSDK_OFFSET(0xDAA7950)
#define AFICLLPMPJO_JGACMHLOJCM_OFFSET UNITYSDK_OFFSET(0xDAA7EB0)
#define AFICLLPMPJO_MDJNABOGGEJ_OFFSET UNITYSDK_OFFSET(0xDAA7FD0)
#define AFICLLPMPJO_NIGEHHOLLNN_OFFSET UNITYSDK_OFFSET(0xDAA7DB0)
#define AFICLLPMPJO_PGCBPNFMBGH_OFFSET UNITYSDK_OFFSET(0xDAA78B0)

inline static constexpr unsigned int AFICLLPMPJO_TypeDefinitionIndex = 59238;

	class AFICLLPMPJO : public ::System::Object
	{
	public:
		::RPG::GameCore::DotBarTypeConfig* CEPLINKFOHN; // 0x10
		::RPG::GameCore::NumBarTypeConfig* HOEEFFGDHOI; // 0x18
		::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x20
		::RPG::GameCore::ProgressBarTypeConfig* JJOBGHGHNPJ; // 0x28
		::System::Boolean CAGCHKJHMPD; // 0x30
		::System::Byte _padding0[0x3];
		::RPG::GameCore::SummonerEnergyBarType OPFMFGGBAKC; // 0x34
		::RPG::GameCore::FixPoint PEBAJGKDIMJ; // 0x38
		::RPG::GameCore::FixPoint INCEFOJNNNF; // 0x40
		::System::Int32 KDGNDNJBIOE; // 0x48
		::System::Int32 JADMAPDKLKL; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFICLLPMPJO_CTOR_OFFSET))(this);
		}

		::System::Int32 PGCBPNFMBGH()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFICLLPMPJO_PGCBPNFMBGH_OFFSET))(this);
		}

		::System::Void HJLIFHJKBFH(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFICLLPMPJO_HJLIFHJKBFH_OFFSET))(this, a1);
		}

		::System::Int32 BPBEFINJCGD()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFICLLPMPJO_BPBEFINJCGD_OFFSET))(this);
		}

		::System::Void AKCMJCKNKIL(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFICLLPMPJO_AKCMJCKNKIL_OFFSET))(this, a1);
		}

		::System::Int32 JGACMHLOJCM()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFICLLPMPJO_JGACMHLOJCM_OFFSET))(this);
		}

		::System::Void NIGEHHOLLNN(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + AFICLLPMPJO_NIGEHHOLLNN_OFFSET))(this, a1);
		}

		::System::Void CLPEGMMFBPJ(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + AFICLLPMPJO_CLPEGMMFBPJ_OFFSET))(this, a1);
		}

		::System::Void MDJNABOGGEJ(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + AFICLLPMPJO_MDJNABOGGEJ_OFFSET))(this, a1, a2);
		}

		::System::Void FKNKMOFOODM(::AFICLLPMPJO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AFICLLPMPJO*))((::PBYTE)hIl2Cpp + AFICLLPMPJO_FKNKMOFOODM_OFFSET))(this, a1);
		}

		::System::Void DOLMNBOKCLJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFICLLPMPJO_DOLMNBOKCLJ_OFFSET))(this);
		}

	};
