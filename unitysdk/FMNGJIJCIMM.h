#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IDIOHPHCEGC;
class IMPIEEHBDPL;
class OKIBCDEFAAM;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FMNGJIJCIMM_FENOECNKHHO_OFFSET UNITYSDK_OFFSET(0x172CA440)
#define FMNGJIJCIMM_FMAEPAPICAK_OFFSET UNITYSDK_OFFSET(0x172CA250)
#define FMNGJIJCIMM_IDNFPGGODKH_OFFSET UNITYSDK_OFFSET(0x172CABF0)
#define FMNGJIJCIMM_KJCMLPBHKFE_OFFSET UNITYSDK_OFFSET(0x172CA650)
#define FMNGJIJCIMM_KPHODDCDMAO_OFFSET UNITYSDK_OFFSET(0x172CA350)
#define FMNGJIJCIMM_NPLKNDJJEPO_OFFSET UNITYSDK_OFFSET(0x172CA7C0)

inline static constexpr unsigned int FMNGJIJCIMM_TypeDefinitionIndex = 86152;

	class FMNGJIJCIMM : public ::System::Object
	{
	public:
		static ::OKIBCDEFAAM* FMAEPAPICAK(::IMPIEEHBDPL* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + FMNGJIJCIMM_FMAEPAPICAK_OFFSET))(a1);
		}

		static ::System::Void KPHODDCDMAO(::IMPIEEHBDPL* a1, ::System::Action_1<::OKIBCDEFAAM*>* a2)
		{
			return ((::System::Void(*)(::IMPIEEHBDPL*, ::System::Action_1<::OKIBCDEFAAM*>*))((::PBYTE)hIl2Cpp + FMNGJIJCIMM_KPHODDCDMAO_OFFSET))(a1, a2);
		}

		static ::System::Void FENOECNKHHO(::OKIBCDEFAAM* a1, ::System::Action_1<::OKIBCDEFAAM*>* a2)
		{
			return ((::System::Void(*)(::OKIBCDEFAAM*, ::System::Action_1<::OKIBCDEFAAM*>*))((::PBYTE)hIl2Cpp + FMNGJIJCIMM_FENOECNKHHO_OFFSET))(a1, a2);
		}

		static ::System::Collections::Generic::List_1<::OKIBCDEFAAM*>* NPLKNDJJEPO(::OKIBCDEFAAM* a1, ::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>* a2, ::System::Boolean a3)
		{
			return ((::System::Collections::Generic::List_1<::OKIBCDEFAAM*>*(*)(::OKIBCDEFAAM*, ::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FMNGJIJCIMM_NPLKNDJJEPO_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean IDNFPGGODKH(::OKIBCDEFAAM* a1, ::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>* a2)
		{
			return ((::System::Boolean(*)(::OKIBCDEFAAM*, ::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FMNGJIJCIMM_IDNFPGGODKH_OFFSET))(a1, a2);
		}

		static ::OKIBCDEFAAM* KJCMLPBHKFE(::IDIOHPHCEGC* a1, ::System::Int32 a2)
		{
			return ((::OKIBCDEFAAM*(*)(::IDIOHPHCEGC*, ::System::Int32))((::PBYTE)hIl2Cpp + FMNGJIJCIMM_KJCMLPBHKFE_OFFSET))(a1, a2);
		}

	};
