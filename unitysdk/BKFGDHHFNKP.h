#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ChimeraDuelTeamType.h"
#include "unitysdk/System/Object.h"
class BLPCFOHJBJO;
class CCMJADNHDAG;
class ECIIEBFKNMJ;
class EPJAGIOHHCE;
class KEOAHACPAFG;
class LMJPODEEGKK;
class NBFCOGKMDGA;
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define BKFGDHHFNKP_AFNBGKICCEK_OFFSET UNITYSDK_OFFSET(0xC81B3F0)
#define BKFGDHHFNKP_BKOGALPBDFE_OFFSET UNITYSDK_OFFSET(0xC818FD0)
#define BKFGDHHFNKP_CTOR_OFFSET UNITYSDK_OFFSET(0xC8188A0)
#define BKFGDHHFNKP_DEIINLJEAGO_OFFSET UNITYSDK_OFFSET(0xC81A0B0)
#define BKFGDHHFNKP_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC818930)
#define BKFGDHHFNKP_FHCDAMPOGHP_OFFSET UNITYSDK_OFFSET(0xC8193F0)
#define BKFGDHHFNKP_JDPLADOKPAG_OFFSET UNITYSDK_OFFSET(0xC81A610)
#define BKFGDHHFNKP_NFDHENMGIBA_OFFSET UNITYSDK_OFFSET(0xC81A460)
#define BKFGDHHFNKP_NNBOAIKAKPF_OFFSET UNITYSDK_OFFSET(0xC819120)

inline static constexpr unsigned int BKFGDHHFNKP_TypeDefinitionIndex = 81924;

	class BKFGDHHFNKP : public ::System::Object
	{
	public:
		::LMJPODEEGKK* FKINCGODJEP; // 0x10
		::EPJAGIOHHCE* KPDLIJIFDEO; // 0x18
		::ECIIEBFKNMJ* PDENFEFCAGN; // 0x20
		::EPJAGIOHHCE* PMLCOGADLLE; // 0x28
		::System::Void _ctor(::LMJPODEEGKK* a1, ::ECIIEBFKNMJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*))((::PBYTE)hIl2Cpp + BKFGDHHFNKP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFGDHHFNKP_EXECUTE_OFFSET))(this);
		}

		static ::System::Void NFDHENMGIBA()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKFGDHHFNKP_NFDHENMGIBA_OFFSET))();
		}

		::System::Boolean BKOGALPBDFE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFGDHHFNKP_BKOGALPBDFE_OFFSET))(this);
		}

		::System::Void FHCDAMPOGHP(::CCMJADNHDAG* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, ::EPJAGIOHHCE* a3, ::System::Collections::Generic::Queue_1<::KEOAHACPAFG*>* a4, ::NBFCOGKMDGA* a5)
		{
			return ((::System::Void(*)(::PVOID, ::CCMJADNHDAG*, ::RPG::GameCore::ChimeraDuelTeamType, ::EPJAGIOHHCE*, ::System::Collections::Generic::Queue_1<::KEOAHACPAFG*>*, ::NBFCOGKMDGA*))((::PBYTE)hIl2Cpp + BKFGDHHFNKP_FHCDAMPOGHP_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void JDPLADOKPAG(::NBFCOGKMDGA* a1, ::CCMJADNHDAG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NBFCOGKMDGA*, ::CCMJADNHDAG*))((::PBYTE)hIl2Cpp + BKFGDHHFNKP_JDPLADOKPAG_OFFSET))(this, a1, a2);
		}

		::System::Boolean NNBOAIKAKPF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFGDHHFNKP_NNBOAIKAKPF_OFFSET))(this);
		}

		::System::Boolean DEIINLJEAGO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFGDHHFNKP_DEIINLJEAGO_OFFSET))(this);
		}

		::BLPCFOHJBJO* AFNBGKICCEK()
		{
			return ((::BLPCFOHJBJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFGDHHFNKP_AFNBGKICCEK_OFFSET))(this);
		}

	};
