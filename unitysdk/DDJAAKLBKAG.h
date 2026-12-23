#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class ACHNEAMCCEC;
class BICOIIAPJKC;
class CNBNDIABOEF;
class FKLECLLJCEH;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DDJAAKLBKAG_ABNJCMFFOJG_OFFSET UNITYSDK_OFFSET(0xFB6D180)
#define DDJAAKLBKAG_CTOR_OFFSET UNITYSDK_OFFSET(0xFB6BB30)
#define DDJAAKLBKAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB6D280)
#define DDJAAKLBKAG_GET_ATTRIBUTE1_OFFSET UNITYSDK_OFFSET(0xFB6BAE0)
#define DDJAAKLBKAG_GET_ATTRIBUTE2_OFFSET UNITYSDK_OFFSET(0xFB6BB00)
#define DDJAAKLBKAG_GET_HASANYTRAIT_OFFSET UNITYSDK_OFFSET(0xFB6BB10)
#define DDJAAKLBKAG_GET_HASATLEASTONEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xFB6BAD0)
#define DDJAAKLBKAG_GET_HASATLEASTTWOATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xFB6BAF0)
#define DDJAAKLBKAG_GET_TRAITSTEXT_OFFSET UNITYSDK_OFFSET(0xFB6BB20)
#define DDJAAKLBKAG_GNPJEGLBBJC_OFFSET UNITYSDK_OFFSET(0xFB6D0D0)
#define DDJAAKLBKAG_HLNPCKOBGBA_OFFSET UNITYSDK_OFFSET(0xFB6C3C0)
#define DDJAAKLBKAG__GLOBAL__RPG_CLIENT_MECHCRAFT_VIEWMODEL_IMECHCRAFTCRAFTTARGETVIEWMODEL_GET_EXIT_B__27_0_OFFSET UNITYSDK_OFFSET(0xFB6D5B0)

inline static constexpr unsigned int DDJAAKLBKAG_TypeDefinitionIndex = 84283;

	class DDJAAKLBKAG : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _HasAtLeastOneAttribute_k__BackingField; // 0x10
		::ACHNEAMCCEC* _Attribute1_k__BackingField; // 0x18
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x20
		::CNBNDIABOEF* LCGBLFOHNFA; // 0x28
		::System::Action* NMPLHCJKEOI; // 0x30
		::R3::Observable_1<::System::Boolean>* _HasAtLeastTwoAttribute_k__BackingField; // 0x38
		::R3::Observable_1<::System::Boolean>* _HasAnyTrait_k__BackingField; // 0x40
		::ACHNEAMCCEC* _Attribute2_k__BackingField; // 0x48
		::R3::Observable_1<::System::String*>* _TraitsText_k__BackingField; // 0x50
		::System::Boolean GFAMGLFOMGI; // 0x58
		::System::Void _ctor(::BICOIIAPJKC* a1, ::System::Action* a2, ::System::Collections::Generic::IReadOnlyList_1<::ACHNEAMCCEC*>* a3, ::System::Collections::Generic::IReadOnlyList_1<::FKLECLLJCEH*>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::BICOIIAPJKC*, ::System::Action*, ::System::Collections::Generic::IReadOnlyList_1<::ACHNEAMCCEC*>*, ::System::Collections::Generic::IReadOnlyList_1<::FKLECLLJCEH*>*))((::PBYTE)hIl2Cpp + DDJAAKLBKAG_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::R3::Observable_1<::System::Boolean>* get_HasAtLeastOneAttribute()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJAAKLBKAG_GET_HASATLEASTONEATTRIBUTE_OFFSET))(this);
		}

		::ACHNEAMCCEC* get_Attribute1()
		{
			return ((::ACHNEAMCCEC*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJAAKLBKAG_GET_ATTRIBUTE1_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HasAtLeastTwoAttribute()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJAAKLBKAG_GET_HASATLEASTTWOATTRIBUTE_OFFSET))(this);
		}

		::ACHNEAMCCEC* get_Attribute2()
		{
			return ((::ACHNEAMCCEC*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJAAKLBKAG_GET_ATTRIBUTE2_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HasAnyTrait()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJAAKLBKAG_GET_HASANYTRAIT_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_TraitsText()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJAAKLBKAG_GET_TRAITSTEXT_OFFSET))(this);
		}

		::System::Void GNPJEGLBBJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJAAKLBKAG_GNPJEGLBBJC_OFFSET))(this);
		}

		static ::System::String* HLNPCKOBGBA(::System::Collections::Generic::IReadOnlyList_1<::FKLECLLJCEH*>* a1)
		{
			return ((::System::String*(*)(::System::Collections::Generic::IReadOnlyList_1<::FKLECLLJCEH*>*))((::PBYTE)hIl2Cpp + DDJAAKLBKAG_HLNPCKOBGBA_OFFSET))(a1);
		}

		::R3::Observer_1<::R3::Unit>* ABNJCMFFOJG()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJAAKLBKAG_ABNJCMFFOJG_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJAAKLBKAG_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_MechCraft_ViewModel_IMechCraftCraftTargetViewModel_get_Exit_b__27_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + DDJAAKLBKAG__GLOBAL__RPG_CLIENT_MECHCRAFT_VIEWMODEL_IMECHCRAFTCRAFTTARGETVIEWMODEL_GET_EXIT_B__27_0_OFFSET))(this, a1);
		}

	};
