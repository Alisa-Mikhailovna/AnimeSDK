#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEOCDNBFEBF.h"
class HFCHPMGNMOM;
class NFICHOKOCMH_MFMKGBLMFGI;
namespace System { class Action; }
namespace System { class Object; }

#define NFICHOKOCMH_AGIMGKGCLJP_OFFSET UNITYSDK_OFFSET(0xCC156A0)
#define NFICHOKOCMH_ANNGAHLCEHP_OFFSET UNITYSDK_OFFSET(0xCC15850)
#define NFICHOKOCMH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC160C0)
#define NFICHOKOCMH_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xCC14C20)
#define NFICHOKOCMH_GET_SHOULDTRYRAISEONENTER_OFFSET UNITYSDK_OFFSET(0xCC14C60)
#define NFICHOKOCMH_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xCC14C40)
#define NFICHOKOCMH_IOKCMGANCOF_OFFSET UNITYSDK_OFFSET(0xCC15F40)
#define NFICHOKOCMH_LBBLNALEPMN_OFFSET UNITYSDK_OFFSET(0xCC14C80)
#define NFICHOKOCMH_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xCC14C30)
#define NFICHOKOCMH_SET_SHOULDTRYRAISEONENTER_OFFSET UNITYSDK_OFFSET(0xCC14C70)
#define NFICHOKOCMH_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0xCC14C50)

inline static constexpr unsigned int NFICHOKOCMH_TypeDefinitionIndex = 84201;

	class NFICHOKOCMH : public ::JEOCDNBFEBF
	{
	public:
		::HFCHPMGNMOM* _Source_k__BackingField; // 0x10
		::NFICHOKOCMH_MFMKGBLMFGI* _Context_k__BackingField; // 0x18
		::System::Boolean _ShouldTryRaiseOnEnter_k__BackingField; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFICHOKOCMH_CTOR_OFFSET))(this);
		}

		::NFICHOKOCMH_MFMKGBLMFGI* get_Context()
		{
			return ((::NFICHOKOCMH_MFMKGBLMFGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFICHOKOCMH_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::NFICHOKOCMH_MFMKGBLMFGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NFICHOKOCMH_MFMKGBLMFGI*))((::PBYTE)hIl2Cpp + NFICHOKOCMH_SET_CONTEXT_OFFSET))(this, a1);
		}

		::HFCHPMGNMOM* get_Source()
		{
			return ((::HFCHPMGNMOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFICHOKOCMH_GET_SOURCE_OFFSET))(this);
		}

		::System::Void set_Source(::HFCHPMGNMOM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFCHPMGNMOM*))((::PBYTE)hIl2Cpp + NFICHOKOCMH_SET_SOURCE_OFFSET))(this, a1);
		}

		::System::Boolean get_ShouldTryRaiseOnEnter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFICHOKOCMH_GET_SHOULDTRYRAISEONENTER_OFFSET))(this);
		}

		::System::Void set_ShouldTryRaiseOnEnter(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NFICHOKOCMH_SET_SHOULDTRYRAISEONENTER_OFFSET))(this, a1);
		}

		::System::Void LBBLNALEPMN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NFICHOKOCMH_LBBLNALEPMN_OFFSET))(this, a1);
		}

		::System::Void AGIMGKGCLJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFICHOKOCMH_AGIMGKGCLJP_OFFSET))(this);
		}

		::System::Void ANNGAHLCEHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFICHOKOCMH_ANNGAHLCEHP_OFFSET))(this);
		}

		::System::Void IOKCMGANCOF(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NFICHOKOCMH_IOKCMGANCOF_OFFSET))(this, a1);
		}

	};
