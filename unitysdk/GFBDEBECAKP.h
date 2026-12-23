#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class ADBCFNJOHCM;
class EEAKIHIOHLD;
namespace System { class String; }

#define GFBDEBECAKP_COFCHICECPA_OFFSET UNITYSDK_OFFSET(0x17471E50)
#define GFBDEBECAKP_CTOR_OFFSET UNITYSDK_OFFSET(0x174721E0)
#define GFBDEBECAKP_FDDIHFABEHK_OFFSET UNITYSDK_OFFSET(0x17471F10)
#define GFBDEBECAKP_GEDAHFPJLCM_OFFSET UNITYSDK_OFFSET(0x17471FC0)
#define GFBDEBECAKP_KCNHOLIGELO_OFFSET UNITYSDK_OFFSET(0x174720D0)
#define GFBDEBECAKP_KKGBACNMDLP_OFFSET UNITYSDK_OFFSET(0x17472070)
#define GFBDEBECAKP_LELBIFGMAIJ_OFFSET UNITYSDK_OFFSET(0x17472180)
#define GFBDEBECAKP_OBPHMILAJEF_OFFSET UNITYSDK_OFFSET(0x17471EB0)
#define GFBDEBECAKP__ONBIND_OFFSET UNITYSDK_OFFSET(0x17471DF0)

inline static constexpr unsigned int GFBDEBECAKP_TypeDefinitionIndex = 74645;

	class GFBDEBECAKP : public ::FMPCODLIOLG
	{
	public:
		::ADBCFNJOHCM* ELFOFFMIENP; // 0x68
		::EEAKIHIOHLD* EDMCECKIBPB; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBDEBECAKP_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBDEBECAKP__ONBIND_OFFSET))(this);
		}

		::System::Void COFCHICECPA(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GFBDEBECAKP_COFCHICECPA_OFFSET))(this, a1);
		}

		::System::Void OBPHMILAJEF(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFBDEBECAKP_OBPHMILAJEF_OFFSET))(this, a1);
		}

		::System::Void FDDIHFABEHK(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GFBDEBECAKP_FDDIHFABEHK_OFFSET))(this, a1);
		}

		::System::Void GEDAHFPJLCM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBDEBECAKP_GEDAHFPJLCM_OFFSET))(this);
		}

		::System::Void KKGBACNMDLP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFBDEBECAKP_KKGBACNMDLP_OFFSET))(this, a1);
		}

		::System::Void KCNHOLIGELO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFBDEBECAKP_KCNHOLIGELO_OFFSET))(this, a1);
		}

		::System::Void LELBIFGMAIJ(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GFBDEBECAKP_LELBIFGMAIJ_OFFSET))(this, a1);
		}

	};
