#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/NAJJJACIAHJ.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineTerminationReason.h"
#include "unitysdk/KOFLCFLLLJL.h"
#include "unitysdk/LMINKLCAGBL.h"
class BMKBCAEIOIJ;
class EOKBDDNBFDN;
class NAJJJACIAHJ;
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingActionBlackboardEntryConfig; }
namespace RPG::GameCore { class BangbooVsChenlingInvokeTemplateActionConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LHBEAKBJLPC_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC6984E0)
#define LHBEAKBJLPC_CTOR_OFFSET UNITYSDK_OFFSET(0xC698490)
#define LHBEAKBJLPC_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0xC699090)
#define LHBEAKBJLPC_FAMPFDHOGPG_OFFSET UNITYSDK_OFFSET(0xC698A00)
#define LHBEAKBJLPC_MMCKCFMKGBE_OFFSET UNITYSDK_OFFSET(0xC698F60)

inline static constexpr unsigned int LHBEAKBJLPC_TypeDefinitionIndex = 82695;

	class LHBEAKBJLPC : public ::NAJJJACIAHJ
	{
	public:
		::NAJJJACIAHJ* NNGNKLOBGIF; // 0x10
		::HKFPKFFNFLK LPCDHEMDNEL; // 0x18
		::RPG::GameCore::BangbooVsChenlingInvokeTemplateActionConfig* CBMHAHEIGDM; // 0x70
		::EOKBDDNBFDN* MBLGADCPAHI; // 0x78
		::OMALHIKKDIJ* KOIDLDFAKEP; // 0x80
		::System::Boolean OKDDGOFLIME; // 0x88
		::System::Void _ctor(::OMALHIKKDIJ* a1, ::EOKBDDNBFDN* a2, ::HKFPKFFNFLK a3, ::RPG::GameCore::BangbooVsChenlingInvokeTemplateActionConfig* a4)
		{
			return ((::System::Void(*)(::PVOID, ::OMALHIKKDIJ*, ::EOKBDDNBFDN*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingInvokeTemplateActionConfig*))((::PBYTE)hIl2Cpp + LHBEAKBJLPC_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL a1)
		{
			return ((::LMINKLCAGBL(*)(::PVOID, ::KOFLCFLLLJL))((::PBYTE)hIl2Cpp + LHBEAKBJLPC_ACGBIOICLEO_OFFSET))(this, a1);
		}

		::BMKBCAEIOIJ* FAMPFDHOGPG(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>* a1, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>* a2)
		{
			return ((::BMKBCAEIOIJ*(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*))((::PBYTE)hIl2Cpp + LHBEAKBJLPC_FAMPFDHOGPG_OFFSET))(this, a1, a2);
		}

		static ::System::Void MMCKCFMKGBE(::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>* a1, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>* a2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*))((::PBYTE)hIl2Cpp + LHBEAKBJLPC_MMCKCFMKGBE_OFFSET))(a1, a2);
		}

		::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + LHBEAKBJLPC_EKDHPFKAJAO_OFFSET))(this, a1);
		}

	};
