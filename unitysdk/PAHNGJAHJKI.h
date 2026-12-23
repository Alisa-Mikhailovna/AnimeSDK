#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
class CFGFAHEKNPD;
class FIBKHDABPHD;
class GJBMIABGPFP;
class HEKHCLACHJE;
class JKHPCAILNPD;
class KPEKOKMONMJ;
class NKIJFPHFJCO;
class OFMDPNPMFCE_MMNAOJOOKBD;
class POKOKCAFLLD;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Immutable { template <typename T> class IImmutableSet_1; }

#define PAHNGJAHJKI_ACNIPDHNAFL_OFFSET UNITYSDK_OFFSET(0x1E5419F0)
#define PAHNGJAHJKI_ADD_ONANYEDITOPERATIONFINISHED_OFFSET UNITYSDK_OFFSET(0x1E53DAD0)
#define PAHNGJAHJKI_AIJGCEPIDJO_OFFSET UNITYSDK_OFFSET(0x1E541B50)
#define PAHNGJAHJKI_AJELKEBHDAA_OFFSET UNITYSDK_OFFSET(0x1E53D980)
#define PAHNGJAHJKI_ANFEHHHBPDN_OFFSET UNITYSDK_OFFSET(0x1E540EA0)
#define PAHNGJAHJKI_AOPEFPMGDMA_OFFSET UNITYSDK_OFFSET(0x1E541350)
#define PAHNGJAHJKI_CBOBCNNFMFP_OFFSET UNITYSDK_OFFSET(0x1E540CF0)
#define PAHNGJAHJKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5410D0)
#define PAHNGJAHJKI_EAJHMEMLPMJ_OFFSET UNITYSDK_OFFSET(0x1E540F50)
#define PAHNGJAHJKI_GDFMGGMJGDL_OFFSET UNITYSDK_OFFSET(0x1E541750)
#define PAHNGJAHJKI_GET_INTEGRATIONAGGREGATOR_OFFSET UNITYSDK_OFFSET(0x1E5410B0)
#define PAHNGJAHJKI_GET_PIECEVALIDATOR_OFFSET UNITYSDK_OFFSET(0x1E541090)
#define PAHNGJAHJKI_HECDFGMHEHD_OFFSET UNITYSDK_OFFSET(0x1E540D60)
#define PAHNGJAHJKI_LFCMMNJJGLE_OFFSET UNITYSDK_OFFSET(0x1E540E00)
#define PAHNGJAHJKI_NKLGLDLBBAJ_OFFSET UNITYSDK_OFFSET(0x1E541890)
#define PAHNGJAHJKI_NNKCOFHJHDC_OFFSET UNITYSDK_OFFSET(0x1E5415F0)
#define PAHNGJAHJKI_OJGDEPKFLFC_OFFSET UNITYSDK_OFFSET(0x1E540FF0)
#define PAHNGJAHJKI_PHGNPFOIDBI_OFFSET UNITYSDK_OFFSET(0x1E5414B0)
#define PAHNGJAHJKI_REMOVE_ONANYEDITOPERATIONFINISHED_OFFSET UNITYSDK_OFFSET(0x1E53DFF0)
#define PAHNGJAHJKI_SET_INTEGRATIONAGGREGATOR_OFFSET UNITYSDK_OFFSET(0x1E5410C0)
#define PAHNGJAHJKI_SET_PIECEVALIDATOR_OFFSET UNITYSDK_OFFSET(0x1E5410A0)

inline static constexpr unsigned int PAHNGJAHJKI_TypeDefinitionIndex = 43449;

	class PAHNGJAHJKI : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::CFGFAHEKNPD*>* IOJDAFNNFHG; // 0x10
		::OFMDPNPMFCE_MMNAOJOOKBD* _PieceValidator_k__BackingField; // 0x18
		::System::Action* OnAnyEditOperationFinished; // 0x20
		::KPEKOKMONMJ* _IntegrationAggregator_k__BackingField; // 0x28
		::JKHPCAILNPD* NNPEGAJICBA; // 0x30
		::POKOKCAFLLD* FDAJMFJLNBN; // 0x38
		::System::Void _ctor(::FIBKHDABPHD* a1, ::System::Nullable_1<::System::Int32> a2)
		{
			return ((::System::Void(*)(::PVOID, ::FIBKHDABPHD*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_CTOR_OFFSET))(this, a1, a2);
		}

		::HEKHCLACHJE* CBOBCNNFMFP()
		{
			return ((::HEKHCLACHJE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_CBOBCNNFMFP_OFFSET))(this);
		}

		::System::Void HECDFGMHEHD(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_HECDFGMHEHD_OFFSET))(this, a1);
		}

		::System::Void LFCMMNJJGLE(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_LFCMMNJJGLE_OFFSET))(this, a1);
		}

		::GJBMIABGPFP* ANFEHHHBPDN()
		{
			return ((::GJBMIABGPFP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_ANFEHHHBPDN_OFFSET))(this);
		}

		::System::Void EAJHMEMLPMJ(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_EAJHMEMLPMJ_OFFSET))(this, a1);
		}

		::System::Void OJGDEPKFLFC(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_OJGDEPKFLFC_OFFSET))(this, a1);
		}

		::OFMDPNPMFCE_MMNAOJOOKBD* get_PieceValidator()
		{
			return ((::OFMDPNPMFCE_MMNAOJOOKBD*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_GET_PIECEVALIDATOR_OFFSET))(this);
		}

		::System::Void set_PieceValidator(::OFMDPNPMFCE_MMNAOJOOKBD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OFMDPNPMFCE_MMNAOJOOKBD*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_SET_PIECEVALIDATOR_OFFSET))(this, a1);
		}

		::KPEKOKMONMJ* get_IntegrationAggregator()
		{
			return ((::KPEKOKMONMJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_GET_INTEGRATIONAGGREGATOR_OFFSET))(this);
		}

		::System::Void set_IntegrationAggregator(::KPEKOKMONMJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KPEKOKMONMJ*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_SET_INTEGRATIONAGGREGATOR_OFFSET))(this, a1);
		}

		::System::Void add_OnAnyEditOperationFinished(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_ADD_ONANYEDITOPERATIONFINISHED_OFFSET))(this, a1);
		}

		::System::Void remove_OnAnyEditOperationFinished(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_REMOVE_ONANYEDITOPERATIONFINISHED_OFFSET))(this, a1);
		}

		::System::Action* AJELKEBHDAA(::CFGFAHEKNPD* a1)
		{
			return ((::System::Action*(*)(::PVOID, ::CFGFAHEKNPD*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_AJELKEBHDAA_OFFSET))(this, a1);
		}

		::System::Void AOPEFPMGDMA(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_AOPEFPMGDMA_OFFSET))(this, a1);
		}

		::System::Void PHGNPFOIDBI(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_PHGNPFOIDBI_OFFSET))(this, a1);
		}

		::System::Void NNKCOFHJHDC(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_NNKCOFHJHDC_OFFSET))(this, a1);
		}

		::System::Void GDFMGGMJGDL(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_GDFMGGMJGDL_OFFSET))(this, a1);
		}

		::System::Void NKLGLDLBBAJ(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_NKLGLDLBBAJ_OFFSET))(this, a1);
		}

		::System::Void ACNIPDHNAFL(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_ACNIPDHNAFL_OFFSET))(this, a1);
		}

		::System::Void AIJGCEPIDJO(::System::Collections::Immutable::IImmutableSet_1<::NKIJFPHFJCO*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Immutable::IImmutableSet_1<::NKIJFPHFJCO*>*))((::PBYTE)hIl2Cpp + PAHNGJAHJKI_AIJGCEPIDJO_OFFSET))(this, a1);
		}

	};
