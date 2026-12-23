#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMHCHEKJOCK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HKFPKFFNFLK.h"
class AOPFJGOELGI;
class ENGCILFEIDN;
class EOKBDDNBFDN;
class LLAJMFHDHNK;
namespace Entitas { template <typename T> class IGroup_1; }
namespace RPG { template <typename T> class PoolList_1; }
namespace RPG::GameCore { class BangbooVsChenlingTargetSelectorConfig; }

#define AAGLMGHJDII_CTOR_OFFSET UNITYSDK_OFFSET(0xBA716E0)
#define AAGLMGHJDII_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBA71900)
#define AAGLMGHJDII_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xBA71810)

inline static constexpr unsigned int AAGLMGHJDII_TypeDefinitionIndex = 82766;

	class AAGLMGHJDII : public ::System::Object
	{
	public:
		::DMHCHEKJOCK BJGGFKFAJMA; // 0x10
		::System::Void _ctor(::Entitas::IGroup_1<::AOPFJGOELGI*>* a1, ::LLAJMFHDHNK* a2, ::ENGCILFEIDN* a3, ::EOKBDDNBFDN* a4)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IGroup_1<::AOPFJGOELGI*>*, ::LLAJMFHDHNK*, ::ENGCILFEIDN*, ::EOKBDDNBFDN*))((::PBYTE)hIl2Cpp + AAGLMGHJDII_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::PoolList_1<::AOPFJGOELGI*>* KHJNHDOJDDP(::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* a1, ::HKFPKFFNFLK a2)
		{
			return ((::RPG::PoolList_1<::AOPFJGOELGI*>*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + AAGLMGHJDII_KHJNHDOJDDP_OFFSET))(this, a1, a2);
		}

		::System::Void KHGIKBFDLFB(::RPG::PoolList_1<::AOPFJGOELGI*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::PoolList_1<::AOPFJGOELGI*>*))((::PBYTE)hIl2Cpp + AAGLMGHJDII_KHGIKBFDLFB_OFFSET))(this, a1);
		}

	};
