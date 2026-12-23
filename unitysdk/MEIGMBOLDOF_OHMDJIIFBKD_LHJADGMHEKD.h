#pragma once
#include "unitysdk/unitysdk.h"
class DCJLBKKOHHC;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_ADBLIKLIEOO_OFFSET UNITYSDK_OFFSET(0x247B0)
#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_CNIDLPKAEAD_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x24700)
#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_KJOCCFFILMA_OFFSET UNITYSDK_OFFSET(0x1D40)
#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x24760)

inline static constexpr unsigned int MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_TypeDefinitionIndex = 51050;

	struct alignas(8) MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD
	{
		::UnityEngine::GameObject* GLAKJAOPIDJ; // 0x10
		::System::Collections::Generic::List_1<::DCJLBKKOHHC*>* CNIHDDHLAAI; // 0x18
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::Collections::Generic::List_1<::DCJLBKKOHHC*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::DCJLBKKOHHC*>*))((::PBYTE)hIl2Cpp + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void DADCFBHGLOH(::UnityEngine::GameObject* a1, ::System::Collections::Generic::List_1<::DCJLBKKOHHC*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::DCJLBKKOHHC*>*))((::PBYTE)hIl2Cpp + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_DADCFBHGLOH_OFFSET))(this, a1, a2);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void ADBLIKLIEOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_ADBLIKLIEOO_OFFSET))(this);
		}

		::UnityEngine::GameObject* CNIDLPKAEAD()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_CNIDLPKAEAD_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::DCJLBKKOHHC*>* KJOCCFFILMA()
		{
			return ((::System::Collections::Generic::List_1<::DCJLBKKOHHC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_KJOCCFFILMA_OFFSET))(this);
		}

	};
