#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BGIOALBOEEE;
class CCKNKBNHJCA;
class DALGALNGMDM;
class JDNPGMPPNLM;
class MNGLMCGHGEF;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PFDKGMFFGLO_CEBFFBFCMLN_OFFSET UNITYSDK_OFFSET(0xD33D3C0)
#define PFDKGMFFGLO_CTOR_OFFSET UNITYSDK_OFFSET(0xD33D150)
#define PFDKGMFFGLO_DAFFMAGEKAB_OFFSET UNITYSDK_OFFSET(0xD33D350)
#define PFDKGMFFGLO_DFGCDECMFDP_OFFSET UNITYSDK_OFFSET(0xD33D6B0)
#define PFDKGMFFGLO_HBJDBEODLPL_OFFSET UNITYSDK_OFFSET(0xD33DBF0)
#define PFDKGMFFGLO_ICELEHEBLBH_OFFSET UNITYSDK_OFFSET(0xD33D210)
#define PFDKGMFFGLO_IEGCEOAFODM_OFFSET UNITYSDK_OFFSET(0xD33D1B0)
#define PFDKGMFFGLO_IGCCGCEJGNI_OFFSET UNITYSDK_OFFSET(0xD33DF20)
#define PFDKGMFFGLO_OBNNAGJKFHJ_OFFSET UNITYSDK_OFFSET(0xD33D530)
#define PFDKGMFFGLO_PPGJOAFBBOJ_OFFSET UNITYSDK_OFFSET(0xD33E130)

inline static constexpr unsigned int PFDKGMFFGLO_TypeDefinitionIndex = 86040;

	class PFDKGMFFGLO : public ::System::Object
	{
	public:
		::CCKNKBNHJCA* AMLLKHJKPOD; // 0x10
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
		::R3::ReadOnlyReactiveProperty_1<::MNGLMCGHGEF*>* DLNIGFGLPLJ; // 0x20
		::System::Void _ctor(::CCKNKBNHJCA* a1, ::BGIOALBOEEE* a2)
		{
			return ((::System::Void(*)(::PVOID, ::CCKNKBNHJCA*, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + PFDKGMFFGLO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean IEGCEOAFODM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDKGMFFGLO_IEGCEOAFODM_OFFSET))(this);
		}

		::System::Boolean ICELEHEBLBH(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PFDKGMFFGLO_ICELEHEBLBH_OFFSET))(this, a1);
		}

		::System::Boolean DAFFMAGEKAB(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PFDKGMFFGLO_DAFFMAGEKAB_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* CEBFFBFCMLN(::System::UInt32 a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PFDKGMFFGLO_CEBFFBFCMLN_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* OBNNAGJKFHJ(::System::UInt32 a1)
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PFDKGMFFGLO_OBNNAGJKFHJ_OFFSET))(this, a1);
		}

		::DALGALNGMDM* DFGCDECMFDP(::System::UInt32 a1)
		{
			return ((::DALGALNGMDM*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PFDKGMFFGLO_DFGCDECMFDP_OFFSET))(this, a1);
		}

		::DALGALNGMDM* HBJDBEODLPL(::System::UInt32 a1, ::System::UInt32 a2, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a3, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a4)
		{
			return ((::DALGALNGMDM*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + PFDKGMFFGLO_HBJDBEODLPL_OFFSET))(this, a1, a2, a3, a4);
		}

		::DALGALNGMDM* IGCCGCEJGNI(::JDNPGMPPNLM* a1)
		{
			return ((::DALGALNGMDM*(*)(::PVOID, ::JDNPGMPPNLM*))((::PBYTE)hIl2Cpp + PFDKGMFFGLO_IGCCGCEJGNI_OFFSET))(this, a1);
		}

		::System::Boolean PPGJOAFBBOJ(::System::UInt32 a1, ::DALGALNGMDM* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::DALGALNGMDM*))((::PBYTE)hIl2Cpp + PFDKGMFFGLO_PPGJOAFBBOJ_OFFSET))(this, a1, a2);
		}

	};
