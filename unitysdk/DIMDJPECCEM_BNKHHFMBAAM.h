#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIMDJPECCEM_BNKHHFMBAAM_ScopeType.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::Text { class StringBuilder; }

#define DIMDJPECCEM_BNKHHFMBAAM_BONNKENEPCP_OFFSET UNITYSDK_OFFSET(0x109FF0C0)
#define DIMDJPECCEM_BNKHHFMBAAM_CDNCFEJKMOF_OFFSET UNITYSDK_OFFSET(0x109FE3C0)
#define DIMDJPECCEM_BNKHHFMBAAM_CTOR_OFFSET UNITYSDK_OFFSET(0x109F0590)
#define DIMDJPECCEM_BNKHHFMBAAM_FJGGODFCDCJ_OFFSET UNITYSDK_OFFSET(0x109FC2B0)
#define DIMDJPECCEM_BNKHHFMBAAM_FMBGAKEIDNM_OFFSET UNITYSDK_OFFSET(0x109FC240)
#define DIMDJPECCEM_BNKHHFMBAAM_GGCPJGGIPLK_OFFSET UNITYSDK_OFFSET(0x109FF010)
#define DIMDJPECCEM_BNKHHFMBAAM_HGAAIJIJBAK_OFFSET UNITYSDK_OFFSET(0x109FF1F0)
#define DIMDJPECCEM_BNKHHFMBAAM_IKKDCFMEEHA_OFFSET UNITYSDK_OFFSET(0x109FC020)
#define DIMDJPECCEM_BNKHHFMBAAM_JKKJAFDLAAH_OFFSET UNITYSDK_OFFSET(0x109FF140)
#define DIMDJPECCEM_BNKHHFMBAAM_KGLNFGLHOBL_OFFSET UNITYSDK_OFFSET(0x109FC130)
#define DIMDJPECCEM_BNKHHFMBAAM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x109FBFB0)
#define DIMDJPECCEM_BNKHHFMBAAM_POAHFONFCLE_OFFSET UNITYSDK_OFFSET(0x109FEEF0)

inline static constexpr unsigned int DIMDJPECCEM_BNKHHFMBAAM_TypeDefinitionIndex = 80480;

	class DIMDJPECCEM_BNKHHFMBAAM : public ::System::Object
	{
	public:
		::System::Collections::Generic::Stack_1<::System::Boolean>* LFCJBEIIALH; // 0x10
		::System::Text::StringBuilder* BIMOBCIFNKH; // 0x18
		::System::Void _ctor(::System::Text::StringBuilder* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_CTOR_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::String* FJGGODFCDCJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_FJGGODFCDCJ_OFFSET))(this);
		}

		::System::IDisposable* KGLNFGLHOBL()
		{
			return ((::System::IDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_KGLNFGLHOBL_OFFSET))(this);
		}

		::System::IDisposable* IKKDCFMEEHA()
		{
			return ((::System::IDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_IKKDCFMEEHA_OFFSET))(this);
		}

		::System::Void GGCPJGGIPLK(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_GGCPJGGIPLK_OFFSET))(this, a1);
		}

		::System::Void CDNCFEJKMOF(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_CDNCFEJKMOF_OFFSET))(this, a1);
		}

		::System::Void FMBGAKEIDNM(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_FMBGAKEIDNM_OFFSET))(this, a1, a2);
		}

		::System::Void POAHFONFCLE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_POAHFONFCLE_OFFSET))(this);
		}

		::System::Void BONNKENEPCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_BONNKENEPCP_OFFSET))(this);
		}

		::System::Void HGAAIJIJBAK(::DIMDJPECCEM_BNKHHFMBAAM_ScopeType a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIMDJPECCEM_BNKHHFMBAAM_ScopeType))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_HGAAIJIJBAK_OFFSET))(this, a1);
		}

		::System::Void JKKJAFDLAAH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DIMDJPECCEM_BNKHHFMBAAM_JKKJAFDLAAH_OFFSET))(this, a1);
		}

	};
