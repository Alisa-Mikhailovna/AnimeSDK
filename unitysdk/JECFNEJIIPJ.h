#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooNewContentKind.h"
#include "unitysdk/System/Object.h"
class OBJANKHLNGO;
namespace RPG::Client { template <typename T> class PrefHashSet_1; }

#define JECFNEJIIPJ_AKJDHPLMFEG_OFFSET UNITYSDK_OFFSET(0xC046820)
#define JECFNEJIIPJ_BGEFIILLHOA_OFFSET UNITYSDK_OFFSET(0xC046090)
#define JECFNEJIIPJ_CBDOGNFMLHN_OFFSET UNITYSDK_OFFSET(0xC046930)
#define JECFNEJIIPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC046080)
#define JECFNEJIIPJ_DEIPACCLDOC_OFFSET UNITYSDK_OFFSET(0xC046140)
#define JECFNEJIIPJ_GIMNIKFGMKC_OFFSET UNITYSDK_OFFSET(0xC0466D0)
#define JECFNEJIIPJ_IDJIHOBMNNH_OFFSET UNITYSDK_OFFSET(0xC0464D0)
#define JECFNEJIIPJ_JHNKOFIHBIO_OFFSET UNITYSDK_OFFSET(0xC0467C0)
#define JECFNEJIIPJ_KOIOGKAEIIH_OFFSET UNITYSDK_OFFSET(0xC046490)
#define JECFNEJIIPJ_LEDJNDCIGPI_OFFSET UNITYSDK_OFFSET(0xC046670)
#define JECFNEJIIPJ_MAAHJCEHJDG_OFFSET UNITYSDK_OFFSET(0xC0465A0)
#define JECFNEJIIPJ_NEBMGALCMFL_OFFSET UNITYSDK_OFFSET(0xC046400)
#define JECFNEJIIPJ_PCINIJICKLA_OFFSET UNITYSDK_OFFSET(0xC0468D0)

inline static constexpr unsigned int JECFNEJIIPJ_TypeDefinitionIndex = 87923;

	class JECFNEJIIPJ : public ::System::Object
	{
	public:
		::OBJANKHLNGO* GJALMBBNNOF; // 0x10
		::System::Boolean NJFDMDCOHMG; // 0x18
		::System::Void _ctor(::OBJANKHLNGO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean BGEFIILLHOA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_BGEFIILLHOA_OFFSET))(this);
		}

		::System::Boolean NEBMGALCMFL(::RPG::Client::ActivityBangboo::BangbooNewContentKind a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooNewContentKind, ::System::UInt32))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_NEBMGALCMFL_OFFSET))(this, a1, a2);
		}

		::System::Void KOIOGKAEIIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_KOIOGKAEIIH_OFFSET))(this);
		}

		::System::Void IDJIHOBMNNH(::RPG::Client::ActivityBangboo::BangbooNewContentKind a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooNewContentKind, ::System::UInt32))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_IDJIHOBMNNH_OFFSET))(this, a1, a2);
		}

		::System::Void MAAHJCEHJDG(::RPG::Client::ActivityBangboo::BangbooNewContentKind a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooNewContentKind, ::System::UInt32))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_MAAHJCEHJDG_OFFSET))(this, a1, a2);
		}

		::System::Void LEDJNDCIGPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_LEDJNDCIGPI_OFFSET))(this);
		}

		::System::Boolean JHNKOFIHBIO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_JHNKOFIHBIO_OFFSET))(this);
		}

		::System::Void AKJDHPLMFEG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_AKJDHPLMFEG_OFFSET))(this);
		}

		::System::Boolean PCINIJICKLA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_PCINIJICKLA_OFFSET))(this);
		}

		::System::Void CBDOGNFMLHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_CBDOGNFMLHN_OFFSET))(this);
		}

		static ::RPG::Client::PrefHashSet_1<::System::UInt32>* DEIPACCLDOC(::RPG::Client::ActivityBangboo::BangbooNewContentKind a1)
		{
			return ((::RPG::Client::PrefHashSet_1<::System::UInt32>*(*)(::RPG::Client::ActivityBangboo::BangbooNewContentKind))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_DEIPACCLDOC_OFFSET))(a1);
		}

		::System::Void GIMNIKFGMKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECFNEJIIPJ_GIMNIKFGMKC_OFFSET))(this);
		}

	};
