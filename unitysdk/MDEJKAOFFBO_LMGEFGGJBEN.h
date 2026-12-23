#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EAGPPDDBBIM;
class FKFGNAHIOPO;
class GDCBKFDNOCL;
class HLJNBBHKKMI;
class MDEJKAOFFBO;
class NOEOAMBCKHB;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MDEJKAOFFBO_LMGEFGGJBEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D31B0)
#define MDEJKAOFFBO_LMGEFGGJBEN_ELCIEFMELFL_OFFSET UNITYSDK_OFFSET(0xC8D3B60)
#define MDEJKAOFFBO_LMGEFGGJBEN_HNKIKMOAPJC_OFFSET UNITYSDK_OFFSET(0xC8D3C60)
#define MDEJKAOFFBO_LMGEFGGJBEN_ODINOMPCBCC_OFFSET UNITYSDK_OFFSET(0xC8D3AC0)

inline static constexpr unsigned int MDEJKAOFFBO_LMGEFGGJBEN_TypeDefinitionIndex = 81462;

	class MDEJKAOFFBO_LMGEFGGJBEN : public ::System::Object
	{
	public:
		::MDEJKAOFFBO* CFKHNPGEAJA; // 0x10
		::System::Collections::Generic::List_1<::GDCBKFDNOCL*>* JAHJGGCIFMH; // 0x18
		::EAGPPDDBBIM* EFCOEOGMHPO; // 0x20
		::HLJNBBHKKMI* PDENFEFCAGN; // 0x28
		::FKFGNAHIOPO* HOMJBACGGJB; // 0x30
		::NOEOAMBCKHB* BPALDGBLHPH; // 0x38
		::System::Void _ctor(::MDEJKAOFFBO* a1, ::HLJNBBHKKMI* a2, ::EAGPPDDBBIM* a3, ::FKFGNAHIOPO* a4, ::NOEOAMBCKHB* a5, ::System::Collections::Generic::List_1<::GDCBKFDNOCL*>* a6)
		{
			return ((::System::Void(*)(::PVOID, ::MDEJKAOFFBO*, ::HLJNBBHKKMI*, ::EAGPPDDBBIM*, ::FKFGNAHIOPO*, ::NOEOAMBCKHB*, ::System::Collections::Generic::List_1<::GDCBKFDNOCL*>*))((::PBYTE)hIl2Cpp + MDEJKAOFFBO_LMGEFGGJBEN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void ODINOMPCBCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDEJKAOFFBO_LMGEFGGJBEN_ODINOMPCBCC_OFFSET))(this);
		}

		::System::Void ELCIEFMELFL(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDEJKAOFFBO_LMGEFGGJBEN_ELCIEFMELFL_OFFSET))(this, a1);
		}

		::System::Void HNKIKMOAPJC(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MDEJKAOFFBO_LMGEFGGJBEN_HNKIKMOAPJC_OFFSET))(this, a1);
		}

	};
