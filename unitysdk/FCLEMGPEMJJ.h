#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BOJOBHMEEIH;
class CCEIJBFAOAI;
class CEEGMMCFCBG;
class CHGHIALKMFM;
class DBPFECFIKOM;
class FCLEMGPEMJJ_CEEGMECMEED;
class FCLEMGPEMJJ_EEPJPBAFPFL;
class ILOOAAOHIIG;
class JNBEDKMHFMN;
class LJHCJGNNMJD;
class LOLCJIIIHIM;
class PKJHLEOADGL;
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Immutable { template <typename T> class IImmutableSet_1; }

#define FCLEMGPEMJJ_ADD_HANDLESCROLLTOMOLD_OFFSET UNITYSDK_OFFSET(0x17102AA0)
#define FCLEMGPEMJJ_ADD_ONISEXTRAFILTEREDCHANGED_OFFSET UNITYSDK_OFFSET(0x17102D30)
#define FCLEMGPEMJJ_ADD_ONMOLDSCHANGED_OFFSET UNITYSDK_OFFSET(0x171029A0)
#define FCLEMGPEMJJ_BMNAPGDGJAO_OFFSET UNITYSDK_OFFSET(0x171049F0)
#define FCLEMGPEMJJ_BNEKJKKAOPC_OFFSET UNITYSDK_OFFSET(0x17102C80)
#define FCLEMGPEMJJ_CDAKNOCPKAH_OFFSET UNITYSDK_OFFSET(0x171030B0)
#define FCLEMGPEMJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17102DF0)
#define FCLEMGPEMJJ_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x17102E90)
#define FCLEMGPEMJJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171039C0)
#define FCLEMGPEMJJ_EECANDIIGGM_OFFSET UNITYSDK_OFFSET(0x17104BE0)
#define FCLEMGPEMJJ_FJPPBHJMGOC_OFFSET UNITYSDK_OFFSET(0x17102BC0)
#define FCLEMGPEMJJ_FNDDFECHAMP_OFFSET UNITYSDK_OFFSET(0x17104F80)
#define FCLEMGPEMJJ_GET_ALLMOLDS_OFFSET UNITYSDK_OFFSET(0x17102940)
#define FCLEMGPEMJJ_GET_FILTERTABS_OFFSET UNITYSDK_OFFSET(0x17102BA0)
#define FCLEMGPEMJJ_GKIMOCMNAMJ_OFFSET UNITYSDK_OFFSET(0x17102960)
#define FCLEMGPEMJJ_IJLCGGEOLHK_OFFSET UNITYSDK_OFFSET(0x17103B90)
#define FCLEMGPEMJJ_JJPPIKGOFAB_OFFSET UNITYSDK_OFFSET(0x171047F0)
#define FCLEMGPEMJJ_KPLADHPLFAO_OFFSET UNITYSDK_OFFSET(0x17104A40)
#define FCLEMGPEMJJ_MCGLIOEMLIP_OFFSET UNITYSDK_OFFSET(0x17104130)
#define FCLEMGPEMJJ_MILABDEJOMO_OFFSET UNITYSDK_OFFSET(0x17103320)
#define FCLEMGPEMJJ_NCDHCJNLICG_OFFSET UNITYSDK_OFFSET(0x17102CC0)
#define FCLEMGPEMJJ_REMOVE_HANDLESCROLLTOMOLD_OFFSET UNITYSDK_OFFSET(0x17102B20)
#define FCLEMGPEMJJ_REMOVE_ONISEXTRAFILTEREDCHANGED_OFFSET UNITYSDK_OFFSET(0x17102D90)
#define FCLEMGPEMJJ_REMOVE_ONMOLDSCHANGED_OFFSET UNITYSDK_OFFSET(0x17102A20)
#define FCLEMGPEMJJ_SET_ALLMOLDS_OFFSET UNITYSDK_OFFSET(0x17102950)
#define FCLEMGPEMJJ_SET_FILTERTABS_OFFSET UNITYSDK_OFFSET(0x17102BB0)
#define FCLEMGPEMJJ__GET_OPENEXTRAFILTERCOMMAND_B__27_0_OFFSET UNITYSDK_OFFSET(0x17105000)
#define FCLEMGPEMJJ___REFRESHMOLDSFULLY_B__46_0_OFFSET UNITYSDK_OFFSET(0x17105030)

inline static constexpr unsigned int FCLEMGPEMJJ_TypeDefinitionIndex = 84149;

	class FCLEMGPEMJJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::ILOOAAOHIIG*>* AOHJGLJIFKI; // 0x10
		::JNBEDKMHFMN* IDCBCICOEJE; // 0x18
		::FCLEMGPEMJJ_CEEGMECMEED* OnMoldsChanged; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::ILOOAAOHIIG*>* _AllMolds_k__BackingField; // 0x28
		::LOLCJIIIHIM* MPFFGNPIDOA; // 0x30
		::PKJHLEOADGL* _FilterTabs_k__BackingField; // 0x38
		::LJHCJGNNMJD* JNIEKIAFNBA; // 0x40
		::CCEIJBFAOAI* JOKBAPFCJFM; // 0x48
		::CEEGMMCFCBG* OLFOEPECHIB; // 0x50
		::DBPFECFIKOM* FGBCFKOFOCB; // 0x58
		::BOJOBHMEEIH* GJALMBBNNOF; // 0x60
		::System::Action_1<::ILOOAAOHIIG*>* HandleScrollToMold; // 0x68
		::System::Action* OnIsExtraFilteredChanged; // 0x70
		::System::Boolean LINNHMPNCJG; // 0x78
		::System::Boolean DKMFINHBKHA; // 0x79
		::System::Void _ctor(::BOJOBHMEEIH* a1, ::LOLCJIIIHIM* a2, ::CCEIJBFAOAI* a3, ::LJHCJGNNMJD* a4, ::JNBEDKMHFMN* a5)
		{
			return ((::System::Void(*)(::PVOID, ::BOJOBHMEEIH*, ::LOLCJIIIHIM*, ::CCEIJBFAOAI*, ::LJHCJGNNMJD*, ::JNBEDKMHFMN*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Collections::Generic::IReadOnlyList_1<::ILOOAAOHIIG*>* get_AllMolds()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::ILOOAAOHIIG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_GET_ALLMOLDS_OFFSET))(this);
		}

		::System::Void set_AllMolds(::System::Collections::Generic::IReadOnlyList_1<::ILOOAAOHIIG*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::ILOOAAOHIIG*>*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_SET_ALLMOLDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::ILOOAAOHIIG*>* GKIMOCMNAMJ()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::ILOOAAOHIIG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_GKIMOCMNAMJ_OFFSET))(this);
		}

		::System::Void add_OnMoldsChanged(::FCLEMGPEMJJ_CEEGMECMEED* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FCLEMGPEMJJ_CEEGMECMEED*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_ADD_ONMOLDSCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnMoldsChanged(::FCLEMGPEMJJ_CEEGMECMEED* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FCLEMGPEMJJ_CEEGMECMEED*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_REMOVE_ONMOLDSCHANGED_OFFSET))(this, a1);
		}

		::System::Void add_HandleScrollToMold(::System::Action_1<::ILOOAAOHIIG*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ILOOAAOHIIG*>*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_ADD_HANDLESCROLLTOMOLD_OFFSET))(this, a1);
		}

		::System::Void remove_HandleScrollToMold(::System::Action_1<::ILOOAAOHIIG*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ILOOAAOHIIG*>*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_REMOVE_HANDLESCROLLTOMOLD_OFFSET))(this, a1);
		}

		::PKJHLEOADGL* get_FilterTabs()
		{
			return ((::PKJHLEOADGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_GET_FILTERTABS_OFFSET))(this);
		}

		::System::Void set_FilterTabs(::PKJHLEOADGL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PKJHLEOADGL*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_SET_FILTERTABS_OFFSET))(this, a1);
		}

		::CEEGMMCFCBG* FJPPBHJMGOC()
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_FJPPBHJMGOC_OFFSET))(this);
		}

		::System::Boolean BNEKJKKAOPC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_BNEKJKKAOPC_OFFSET))(this);
		}

		::System::Void NCDHCJNLICG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_NCDHCJNLICG_OFFSET))(this, a1);
		}

		::System::Void add_OnIsExtraFilteredChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_ADD_ONISEXTRAFILTEREDCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnIsExtraFilteredChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_REMOVE_ONISEXTRAFILTEREDCHANGED_OFFSET))(this, a1);
		}

		::System::Void DIOEAJEHHND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_DIOEAJEHHND_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_DISPOSE_OFFSET))(this);
		}

		::System::Void IJLCGGEOLHK(::CHGHIALKMFM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CHGHIALKMFM*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_IJLCGGEOLHK_OFFSET))(this, a1);
		}

		::System::Void MCGLIOEMLIP(::System::Collections::Immutable::IImmutableSet_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Immutable::IImmutableSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_MCGLIOEMLIP_OFFSET))(this, a1);
		}

		::System::Void JJPPIKGOFAB(::System::Object* a1, ::FCLEMGPEMJJ_EEPJPBAFPFL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::FCLEMGPEMJJ_EEPJPBAFPFL*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_JJPPIKGOFAB_OFFSET))(this, a1, a2);
		}

		::System::Void BMNAPGDGJAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_BMNAPGDGJAO_OFFSET))(this);
		}

		::System::Void EECANDIIGGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_EECANDIIGGM_OFFSET))(this);
		}

		::System::Void KPLADHPLFAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_KPLADHPLFAO_OFFSET))(this);
		}

		::System::Void CDAKNOCPKAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_CDAKNOCPKAH_OFFSET))(this);
		}

		::System::Void MILABDEJOMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_MILABDEJOMO_OFFSET))(this);
		}

		::System::Int32 FNDDFECHAMP(::ILOOAAOHIIG* a1, ::ILOOAAOHIIG* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::ILOOAAOHIIG*, ::ILOOAAOHIIG*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ_FNDDFECHAMP_OFFSET))(this, a1, a2);
		}

		::System::Void _get_OpenExtraFilterCommand_b__27_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ__GET_OPENEXTRAFILTERCOMMAND_B__27_0_OFFSET))(this);
		}

		::System::Boolean __RefreshMoldsFully_b__46_0(::ILOOAAOHIIG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ILOOAAOHIIG*))((::PBYTE)hIl2Cpp + FCLEMGPEMJJ___REFRESHMOLDSFULLY_B__46_0_OFFSET))(this, a1);
		}

	};
