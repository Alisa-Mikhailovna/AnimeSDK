#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNBOAMEBAOE.h"
class GELIALJDFBL;
namespace RPG::GameCore { class ParallelSelectorConfig; }
namespace RPG::GameCore { class TaskContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IIMMIBPJIJH_CIADCOCBJDB_OFFSET UNITYSDK_OFFSET(0xBDE2BD0)
#define IIMMIBPJIJH_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE1D40)
#define IIMMIBPJIJH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDE1F90)
#define IIMMIBPJIJH_DONLEIOIEHM_OFFSET UNITYSDK_OFFSET(0xBDE2190)
#define IIMMIBPJIJH_EIOIKAPEGJM_OFFSET UNITYSDK_OFFSET(0xBDE1D60)
#define IIMMIBPJIJH_FOGJHALOCJJ_OFFSET UNITYSDK_OFFSET(0xBDE2640)
#define IIMMIBPJIJH_HPPOGEJAKDN_OFFSET UNITYSDK_OFFSET(0xBDE2590)
#define IIMMIBPJIJH_INDPEEHEJDE_OFFSET UNITYSDK_OFFSET(0xBDE24B0)
#define IIMMIBPJIJH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBDE20F0)
#define IIMMIBPJIJH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBDE2140)
#define IIMMIBPJIJH_TICK_OFFSET UNITYSDK_OFFSET(0xBDE2400)

inline static constexpr unsigned int IIMMIBPJIJH_TypeDefinitionIndex = 57062;

	class IIMMIBPJIJH : public ::BNBOAMEBAOE
	{
	public:
		::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
		::System::Collections::Generic::List_1<::GELIALJDFBL*>* ECMFFNPIHGD; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ParallelSelectorConfig* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ParallelSelectorConfig*))((::PBYTE)hIl2Cpp + IIMMIBPJIJH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMMIBPJIJH_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMMIBPJIJH_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMMIBPJIJH_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IIMMIBPJIJH_TICK_OFFSET))(this, a1);
		}

		::RPG::GameCore::TaskContext* CIADCOCBJDB()
		{
			return ((::RPG::GameCore::TaskContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMMIBPJIJH_CIADCOCBJDB_OFFSET))(this);
		}

		::System::Void EIOIKAPEGJM(::RPG::GameCore::ParallelSelectorConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ParallelSelectorConfig*))((::PBYTE)hIl2Cpp + IIMMIBPJIJH_EIOIKAPEGJM_OFFSET))(this, a1);
		}

		::System::Void FOGJHALOCJJ(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IIMMIBPJIJH_FOGJHALOCJJ_OFFSET))(this, a1);
		}

		::System::Boolean HPPOGEJAKDN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMMIBPJIJH_HPPOGEJAKDN_OFFSET))(this);
		}

		::System::Boolean INDPEEHEJDE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMMIBPJIJH_INDPEEHEJDE_OFFSET))(this);
		}

		::System::Void DONLEIOIEHM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMMIBPJIJH_DONLEIOIEHM_OFFSET))(this);
		}

	};
