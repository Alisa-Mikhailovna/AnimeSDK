#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GDACJIEPOFF.h"
class AMKNOKFMPKG;
class HOPKLLONKGK;
class LBFHCFPEDFC;
class LBMMLEBACJL;
class LCGCPCJANGK;
class MIAELNEJDNJ;
class NLNHLDICMNA;
namespace R3 { template <typename T> class Observable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define GNMLCPANBFE_IDNFNDIMIBB_OFFSET UNITYSDK_OFFSET(0x175C06C0)
#define GNMLCPANBFE_JKOOFODHJIF_OFFSET UNITYSDK_OFFSET(0x175C0AF0)
#define GNMLCPANBFE_LKDOKBLDHEL_OFFSET UNITYSDK_OFFSET(0x175C0D60)
#define GNMLCPANBFE_MKJBDNLJOGA_OFFSET UNITYSDK_OFFSET(0x175C1380)
#define GNMLCPANBFE_MLGFFIGEBGP_OFFSET UNITYSDK_OFFSET(0x175C09E0)
#define GNMLCPANBFE_NBLOGNBDDBD_OFFSET UNITYSDK_OFFSET(0x175C11C0)
#define GNMLCPANBFE_PBFEAFPKKID_OFFSET UNITYSDK_OFFSET(0x175C08C0)

inline static constexpr unsigned int GNMLCPANBFE_TypeDefinitionIndex = 87823;

	class GNMLCPANBFE : public ::System::Object
	{
	public:
		static ::R3::Observable_1<::MIAELNEJDNJ*>* IDNFNDIMIBB(::LCGCPCJANGK* a1, ::R3::Observable_1<::GDACJIEPOFF>* a2)
		{
			return ((::R3::Observable_1<::MIAELNEJDNJ*>*(*)(::LCGCPCJANGK*, ::R3::Observable_1<::GDACJIEPOFF>*))((::PBYTE)hIl2Cpp + GNMLCPANBFE_IDNFNDIMIBB_OFFSET))(a1, a2);
		}

		static ::R3::Observable_1<::System::UInt32>* PBFEAFPKKID(::R3::Observable_1<::GDACJIEPOFF>* a1, ::HOPKLLONKGK* a2)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::R3::Observable_1<::GDACJIEPOFF>*, ::HOPKLLONKGK*))((::PBYTE)hIl2Cpp + GNMLCPANBFE_PBFEAFPKKID_OFFSET))(a1, a2);
		}

		static ::R3::Observable_1<::LBMMLEBACJL*>* MLGFFIGEBGP(::R3::Observable_1<::MIAELNEJDNJ*>* a1, ::LCGCPCJANGK* a2, ::AMKNOKFMPKG* a3)
		{
			return ((::R3::Observable_1<::LBMMLEBACJL*>*(*)(::R3::Observable_1<::MIAELNEJDNJ*>*, ::LCGCPCJANGK*, ::AMKNOKFMPKG*))((::PBYTE)hIl2Cpp + GNMLCPANBFE_MLGFFIGEBGP_OFFSET))(a1, a2, a3);
		}

		static ::R3::Observable_1<::System::Boolean>* JKOOFODHJIF(::R3::Observable_1<::MIAELNEJDNJ*>* a1, ::R3::Observable_1<::System::Boolean>* a2)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::R3::Observable_1<::MIAELNEJDNJ*>*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + GNMLCPANBFE_JKOOFODHJIF_OFFSET))(a1, a2);
		}

		static ::R3::Observable_1<::System::UInt32>* LKDOKBLDHEL(::HOPKLLONKGK* a1, ::GDACJIEPOFF a2)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::HOPKLLONKGK*, ::GDACJIEPOFF))((::PBYTE)hIl2Cpp + GNMLCPANBFE_LKDOKBLDHEL_OFFSET))(a1, a2);
		}

		static ::R3::Observable_1<::LBMMLEBACJL*>* NBLOGNBDDBD(::LCGCPCJANGK* a1, ::AMKNOKFMPKG* a2, ::MIAELNEJDNJ* a3)
		{
			return ((::R3::Observable_1<::LBMMLEBACJL*>*(*)(::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::MIAELNEJDNJ*))((::PBYTE)hIl2Cpp + GNMLCPANBFE_NBLOGNBDDBD_OFFSET))(a1, a2, a3);
		}

		static ::LBFHCFPEDFC* MKJBDNLJOGA(::System::Collections::Generic::IEnumerable_1<::NLNHLDICMNA*>* a1, ::GDACJIEPOFF a2)
		{
			return ((::LBFHCFPEDFC*(*)(::System::Collections::Generic::IEnumerable_1<::NLNHLDICMNA*>*, ::GDACJIEPOFF))((::PBYTE)hIl2Cpp + GNMLCPANBFE_MKJBDNLJOGA_OFFSET))(a1, a2);
		}

	};
