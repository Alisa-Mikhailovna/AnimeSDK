#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class AAFIACIMMHE;
class AKMFECNJFBG;
class BOJOBHMEEIH;
class CCEIJBFAOAI;
class CEEGMMCFCBG;
class IKNPMFDGADK_OGJNEEBCMJO;
class OBJANKHLNGO;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define IKNPMFDGADK_ADD_HANDLEDESELECT_OFFSET UNITYSDK_OFFSET(0xBE44EF0)
#define IKNPMFDGADK_ADD_HANDLEHINTASYMMETRICCELLS_OFFSET UNITYSDK_OFFSET(0xBE44FB0)
#define IKNPMFDGADK_ADD_HANDLEHINTATTRTRAITTARGETNOTMET_OFFSET UNITYSDK_OFFSET(0xBE44D70)
#define IKNPMFDGADK_ADD_HANDLEHINTIMPROPERPLACEMENT_OFFSET UNITYSDK_OFFSET(0xBE44CB0)
#define IKNPMFDGADK_ADD_HANDLEHINTREQUIREDCONSTRAINTSNOTMET_OFFSET UNITYSDK_OFFSET(0xBE44E30)
#define IKNPMFDGADK_ADD_HANDLESETEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xBE44BF0)
#define IKNPMFDGADK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE450B0)
#define IKNPMFDGADK_DBBPEJCMDOG_OFFSET UNITYSDK_OFFSET(0xBE45470)
#define IKNPMFDGADK_DGMHADMFHMF_OFFSET UNITYSDK_OFFSET(0xBE45D50)
#define IKNPMFDGADK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE45200)
#define IKNPMFDGADK_GET__CANSUBMIT_OFFSET UNITYSDK_OFFSET(0xBE44AE0)
#define IKNPMFDGADK_IAECDEILOHO_OFFSET UNITYSDK_OFFSET(0xBE44AF0)
#define IKNPMFDGADK_JHJGKPPCPIL_OFFSET UNITYSDK_OFFSET(0xBE452D0)
#define IKNPMFDGADK_LCJPNGKAALE_OFFSET UNITYSDK_OFFSET(0xBE45270)
#define IKNPMFDGADK_PDDIIOBCENC_OFFSET UNITYSDK_OFFSET(0xBE454E0)
#define IKNPMFDGADK_PGLJCNMNIJC_OFFSET UNITYSDK_OFFSET(0xBE44B30)
#define IKNPMFDGADK_REMOVE_HANDLEDESELECT_OFFSET UNITYSDK_OFFSET(0xBE44F50)
#define IKNPMFDGADK_REMOVE_HANDLEHINTASYMMETRICCELLS_OFFSET UNITYSDK_OFFSET(0xBE45030)
#define IKNPMFDGADK_REMOVE_HANDLEHINTATTRTRAITTARGETNOTMET_OFFSET UNITYSDK_OFFSET(0xBE44DD0)
#define IKNPMFDGADK_REMOVE_HANDLEHINTIMPROPERPLACEMENT_OFFSET UNITYSDK_OFFSET(0xBE44D10)
#define IKNPMFDGADK_REMOVE_HANDLEHINTREQUIREDCONSTRAINTSNOTMET_OFFSET UNITYSDK_OFFSET(0xBE44E90)
#define IKNPMFDGADK_REMOVE_HANDLESETEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xBE44C50)
#define IKNPMFDGADK__GET_SUBMITCOMMAND_B__10_0_OFFSET UNITYSDK_OFFSET(0xBE46A70)
#define IKNPMFDGADK___SUBMIT_B__33_0_OFFSET UNITYSDK_OFFSET(0xBE46C00)

inline static constexpr unsigned int IKNPMFDGADK_TypeDefinitionIndex = 84276;

	class IKNPMFDGADK : public ::System::Object
	{
	public:
		::System::Action* HandleHintImproperPlacement; // 0x10
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* __CanSubmit_k__BackingField; // 0x18
		::CEEGMMCFCBG* DIGPBKLALJE; // 0x20
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>* HandleHintAsymmetricCells; // 0x28
		::System::Action* HandleDeselect; // 0x30
		::System::Action* HandleHintRequiredConstraintsNotMet; // 0x38
		::System::Action_1<::System::Boolean>* HandleSetExitAfterTransition; // 0x40
		::System::Action* HandleHintAttrTraitTargetNotMet; // 0x48
		::BOJOBHMEEIH* GJALMBBNNOF; // 0x50
		::CCEIJBFAOAI* JOKBAPFCJFM; // 0x58
		::AAFIACIMMHE* KAKBLCLNGAO; // 0x60
		::System::Void _ctor(::CCEIJBFAOAI* a1, ::AAFIACIMMHE* a2, ::OBJANKHLNGO* a3)
		{
			return ((::System::Void(*)(::PVOID, ::CCEIJBFAOAI*, ::AAFIACIMMHE*, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* get__CanSubmit()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNPMFDGADK_GET__CANSUBMIT_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* IAECDEILOHO()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNPMFDGADK_IAECDEILOHO_OFFSET))(this);
		}

		::CEEGMMCFCBG* PGLJCNMNIJC()
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNPMFDGADK_PGLJCNMNIJC_OFFSET))(this);
		}

		::System::Void add_HandleSetExitAfterTransition(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_ADD_HANDLESETEXITAFTERTRANSITION_OFFSET))(this, a1);
		}

		::System::Void remove_HandleSetExitAfterTransition(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_REMOVE_HANDLESETEXITAFTERTRANSITION_OFFSET))(this, a1);
		}

		::System::Void add_HandleHintImproperPlacement(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_ADD_HANDLEHINTIMPROPERPLACEMENT_OFFSET))(this, a1);
		}

		::System::Void remove_HandleHintImproperPlacement(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_REMOVE_HANDLEHINTIMPROPERPLACEMENT_OFFSET))(this, a1);
		}

		::System::Void add_HandleHintAttrTraitTargetNotMet(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_ADD_HANDLEHINTATTRTRAITTARGETNOTMET_OFFSET))(this, a1);
		}

		::System::Void remove_HandleHintAttrTraitTargetNotMet(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_REMOVE_HANDLEHINTATTRTRAITTARGETNOTMET_OFFSET))(this, a1);
		}

		::System::Void add_HandleHintRequiredConstraintsNotMet(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_ADD_HANDLEHINTREQUIREDCONSTRAINTSNOTMET_OFFSET))(this, a1);
		}

		::System::Void remove_HandleHintRequiredConstraintsNotMet(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_REMOVE_HANDLEHINTREQUIREDCONSTRAINTSNOTMET_OFFSET))(this, a1);
		}

		::System::Void add_HandleDeselect(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_ADD_HANDLEDESELECT_OFFSET))(this, a1);
		}

		::System::Void remove_HandleDeselect(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_REMOVE_HANDLEDESELECT_OFFSET))(this, a1);
		}

		::System::Void add_HandleHintAsymmetricCells(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_ADD_HANDLEHINTASYMMETRICCELLS_OFFSET))(this, a1);
		}

		::System::Void remove_HandleHintAsymmetricCells(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*>*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_REMOVE_HANDLEHINTASYMMETRICCELLS_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNPMFDGADK_DISPOSE_OFFSET))(this);
		}

		::System::Void LCJPNGKAALE(::System::Object* a1, ::IKNPMFDGADK_OGJNEEBCMJO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::IKNPMFDGADK_OGJNEEBCMJO*))((::PBYTE)hIl2Cpp + IKNPMFDGADK_LCJPNGKAALE_OFFSET))(this, a1, a2);
		}

		::System::Void JHJGKPPCPIL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNPMFDGADK_JHJGKPPCPIL_OFFSET))(this);
		}

		::AKMFECNJFBG* PDDIIOBCENC()
		{
			return ((::AKMFECNJFBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNPMFDGADK_PDDIIOBCENC_OFFSET))(this);
		}

		::System::Void DBBPEJCMDOG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IKNPMFDGADK_DBBPEJCMDOG_OFFSET))(this, a1);
		}

		::System::Boolean DGMHADMFHMF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNPMFDGADK_DGMHADMFHMF_OFFSET))(this);
		}

		::System::Void _get_SubmitCommand_b__10_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNPMFDGADK__GET_SUBMITCOMMAND_B__10_0_OFFSET))(this);
		}

		::System::Void __Submit_b__33_0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IKNPMFDGADK___SUBMIT_B__33_0_OFFSET))(this, a1);
		}

	};
