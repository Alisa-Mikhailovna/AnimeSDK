#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class BCEJIEJPDFN;
class CAIHLOPFFLD;
class CILLDIMPAIN;
class DIPNCJEEFIB;
class FGHFMHMNEKJ;
class LLAJMFHDHNK;
namespace Entitas { template <typename T> class IGroup_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KCIEJFAMKPM_AMKOFPAKIAO_OFFSET UNITYSDK_OFFSET(0xC2A8860)
#define KCIEJFAMKPM_BHKFILDNBAK_OFFSET UNITYSDK_OFFSET(0xC2A7FD0)
#define KCIEJFAMKPM_CBBECOBJPDI_OFFSET UNITYSDK_OFFSET(0xC2A94F0)
#define KCIEJFAMKPM_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A77A0)
#define KCIEJFAMKPM_DLDBEFAPIBN_OFFSET UNITYSDK_OFFSET(0xC2A93C0)
#define KCIEJFAMKPM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC2A7E00)
#define KCIEJFAMKPM_FGCGAPJDLNM_OFFSET UNITYSDK_OFFSET(0xC2A8A10)
#define KCIEJFAMKPM_JBHLMKGAIHN_OFFSET UNITYSDK_OFFSET(0xC2A9020)
#define KCIEJFAMKPM_JLCALCKOFEB_OFFSET UNITYSDK_OFFSET(0xC2A8FC0)
#define KCIEJFAMKPM_KBCJJNFLHAH_OFFSET UNITYSDK_OFFSET(0xC2A89A0)
#define KCIEJFAMKPM_LCKHPDPHDNO_OFFSET UNITYSDK_OFFSET(0xC2A8390)
#define KCIEJFAMKPM_MGNFFMLIFMA_OFFSET UNITYSDK_OFFSET(0xC2A8A80)
#define KCIEJFAMKPM_OFAFCFNBBON_OFFSET UNITYSDK_OFFSET(0xC2A8E70)

inline static constexpr unsigned int KCIEJFAMKPM_TypeDefinitionIndex = 82799;

	class KCIEJFAMKPM : public ::System::Object
	{
	public:
		::Entitas::IGroup_1<::AOPFJGOELGI*>* LKKOGPDMAJK; // 0x10
		::Entitas::IGroup_1<::AOPFJGOELGI*>* DJJAHEFBCPC; // 0x18
		::BCEJIEJPDFN* EEFMDEHLLFI; // 0x20
		::FGHFMHMNEKJ* KKCKDFIDFAB; // 0x28
		::CAIHLOPFFLD* LHKJODAIEAJ; // 0x30
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x38
		// static const ::System::Object DEOKIBJGEOL; // 0x0
		::System::Void _ctor(::CILLDIMPAIN* a1, ::LLAJMFHDHNK* a2, ::FGHFMHMNEKJ* a3, ::CAIHLOPFFLD* a4)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::LLAJMFHDHNK*, ::FGHFMHMNEKJ*, ::CAIHLOPFFLD*))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_EXECUTE_OFFSET))(this);
		}

		::System::Void BHKFILDNBAK(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_BHKFILDNBAK_OFFSET))(this, a1);
		}

		::System::Void LCKHPDPHDNO(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_LCKHPDPHDNO_OFFSET))(this, a1);
		}

		::AOPFJGOELGI* JBHLMKGAIHN(::System::Collections::Generic::IReadOnlyList_1<::AOPFJGOELGI*>* a1, ::System::Int32 a2, ::System::Single a3)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::AOPFJGOELGI*>*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_JBHLMKGAIHN_OFFSET))(this, a1, a2, a3);
		}

		::System::Single DLDBEFAPIBN(::AOPFJGOELGI* a1)
		{
			return ((::System::Single(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_DLDBEFAPIBN_OFFSET))(this, a1);
		}

		static ::RPG::GameCore::BangbooVsChenlingTag KBCJJNFLHAH(::DIPNCJEEFIB* a1)
		{
			return ((::RPG::GameCore::BangbooVsChenlingTag(*)(::DIPNCJEEFIB*))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_KBCJJNFLHAH_OFFSET))(a1);
		}

		static ::RPG::GameCore::BangbooVsChenlingTag FGCGAPJDLNM(::DIPNCJEEFIB* a1)
		{
			return ((::RPG::GameCore::BangbooVsChenlingTag(*)(::DIPNCJEEFIB*))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_FGCGAPJDLNM_OFFSET))(a1);
		}

		::System::Boolean AMKOFPAKIAO(::AOPFJGOELGI* a1, ::DIPNCJEEFIB* a2, ::AOPFJGOELGI* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::DIPNCJEEFIB*, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_AMKOFPAKIAO_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean MGNFFMLIFMA(::AOPFJGOELGI* a1, ::DIPNCJEEFIB* a2, ::AOPFJGOELGI* a3, ::System::Collections::Generic::IReadOnlyList_1<::AOPFJGOELGI*>* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::DIPNCJEEFIB*, ::AOPFJGOELGI*, ::System::Collections::Generic::IReadOnlyList_1<::AOPFJGOELGI*>*))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_MGNFFMLIFMA_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Boolean CBBECOBJPDI(::DIPNCJEEFIB* a1)
		{
			return ((::System::Boolean(*)(::DIPNCJEEFIB*))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_CBBECOBJPDI_OFFSET))(a1);
		}

		::System::Boolean OFAFCFNBBON(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_OFAFCFNBBON_OFFSET))(this, a1);
		}

		static ::System::Void JLCALCKOFEB(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + KCIEJFAMKPM_JLCALCKOFEB_OFFSET))(a1);
		}

	};
