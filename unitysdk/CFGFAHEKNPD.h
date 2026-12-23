#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NKIJFPHFJCO;
namespace System { class Action; }
namespace System::Collections::Immutable { template <typename T> class IImmutableSet_1; }

#define CFGFAHEKNPD_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x1E50E790)
#define CFGFAHEKNPD_ABDBJBDJJND_OFFSET UNITYSDK_OFFSET(0x1E50EDE0)
#define CFGFAHEKNPD_ADD_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x1E50E270)
#define CFGFAHEKNPD_AMKBPBEAGFJ_OFFSET UNITYSDK_OFFSET(0x1E50EED0)
#define CFGFAHEKNPD_BDDCOJMIHHF_OFFSET UNITYSDK_OFFSET(0x1E50E6B0)
#define CFGFAHEKNPD_BDNNONMEEDF_OFFSET UNITYSDK_OFFSET(0x1E50E4F0)
#define CFGFAHEKNPD_BOFKKNEEJAM_OFFSET UNITYSDK_OFFSET(0x1E50EE30)
#define CFGFAHEKNPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E50EF20)
#define CFGFAHEKNPD_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x1E50E330)
#define CFGFAHEKNPD_FMBBFPGFNIE_OFFSET UNITYSDK_OFFSET(0x1E50E410)
#define CFGFAHEKNPD_GCCNGHGILCN_OFFSET UNITYSDK_OFFSET(0x1E50EE80)
#define CFGFAHEKNPD_GOPJCNDGELM_OFFSET UNITYSDK_OFFSET(0x1E50E870)
#define CFGFAHEKNPD_LCAOBLJDNAH_OFFSET UNITYSDK_OFFSET(0x1E50E5D0)
#define CFGFAHEKNPD_REMOVE_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x1E50E2D0)

inline static constexpr unsigned int CFGFAHEKNPD_TypeDefinitionIndex = 43389;

	class CFGFAHEKNPD : public ::System::Object
	{
	public:
		::System::Action* OnChanged; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_CTOR_OFFSET))(this);
		}

		::System::Void add_OnChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_ADD_ONCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_REMOVE_ONCHANGED_OFFSET))(this, a1);
		}

		::System::Void EGFCFCBHJJP(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_EGFCFCBHJJP_OFFSET))(this, a1);
		}

		::System::Void FMBBFPGFNIE(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_FMBBFPGFNIE_OFFSET))(this, a1);
		}

		::System::Void BDNNONMEEDF(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_BDNNONMEEDF_OFFSET))(this, a1);
		}

		::System::Void LCAOBLJDNAH(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_LCAOBLJDNAH_OFFSET))(this, a1);
		}

		::System::Void BDDCOJMIHHF(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_BDDCOJMIHHF_OFFSET))(this, a1);
		}

		::System::Void AALCFBOGFKP(::NKIJFPHFJCO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_AALCFBOGFKP_OFFSET))(this, a1);
		}

		::System::Void GOPJCNDGELM(::System::Collections::Immutable::IImmutableSet_1<::NKIJFPHFJCO*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Immutable::IImmutableSet_1<::NKIJFPHFJCO*>*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_GOPJCNDGELM_OFFSET))(this, a1);
		}

		::System::Boolean ABDBJBDJJND(::NKIJFPHFJCO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_ABDBJBDJJND_OFFSET))(this, a1);
		}

		::System::Boolean BOFKKNEEJAM(::NKIJFPHFJCO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_BOFKKNEEJAM_OFFSET))(this, a1);
		}

		::System::Boolean GCCNGHGILCN(::NKIJFPHFJCO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_GCCNGHGILCN_OFFSET))(this, a1);
		}

		::System::Boolean AMKBPBEAGFJ(::NKIJFPHFJCO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NKIJFPHFJCO*))((::PBYTE)hIl2Cpp + CFGFAHEKNPD_AMKBPBEAGFJ_OFFSET))(this, a1);
		}

	};
