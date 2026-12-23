#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CMEEKJAKLIJ;
class DFFKOJEMIDD;
class DKDIIGPELCN;
class JKLMMFFKNFH;
class NPECKAJCCAH;
class OOBCBPNPOLG;
class PNDNFPHFBMK;
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections { class IList; }

#define GNIGKPBJFOO_PMBJPFCHGFP_CFGMEFOKIEM_OFFSET UNITYSDK_OFFSET(0x175B3260)
#define GNIGKPBJFOO_PMBJPFCHGFP_CTOR_OFFSET UNITYSDK_OFFSET(0x175B30D0)
#define GNIGKPBJFOO_PMBJPFCHGFP_EMCBGMALFPC_OFFSET UNITYSDK_OFFSET(0x175B3A00)
#define GNIGKPBJFOO_PMBJPFCHGFP_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0x175B3AA0)
#define GNIGKPBJFOO_PMBJPFCHGFP_HILFMNDKAOB_OFFSET UNITYSDK_OFFSET(0x175B2F80)
#define GNIGKPBJFOO_PMBJPFCHGFP_ICIFMFBBKPK_OFFSET UNITYSDK_OFFSET(0x175B34F0)

inline static constexpr unsigned int GNIGKPBJFOO_PMBJPFCHGFP_TypeDefinitionIndex = 70483;

	class GNIGKPBJFOO_PMBJPFCHGFP : public ::System::Object
	{
	public:
		::JKLMMFFKNFH* IFAHBJDHGFH; // 0x10
		::CMEEKJAKLIJ* JIODLOKNHBO; // 0x18
		::DKDIIGPELCN* BAOLJMHELNH; // 0x20
		::NPECKAJCCAH* KALACGGGCDE; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIGKPBJFOO_PMBJPFCHGFP_CTOR_OFFSET))(this);
		}

		::System::Void CFGMEFOKIEM(::System::Collections::IList* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::IList*))((::PBYTE)hIl2Cpp + GNIGKPBJFOO_PMBJPFCHGFP_CFGMEFOKIEM_OFFSET))(this, a1);
		}

		::System::Void HILFMNDKAOB(::OOBCBPNPOLG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OOBCBPNPOLG*))((::PBYTE)hIl2Cpp + GNIGKPBJFOO_PMBJPFCHGFP_HILFMNDKAOB_OFFSET))(this, a1);
		}

		::System::Void ICIFMFBBKPK(::PNDNFPHFBMK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PNDNFPHFBMK*))((::PBYTE)hIl2Cpp + GNIGKPBJFOO_PMBJPFCHGFP_ICIFMFBBKPK_OFFSET))(this, a1);
		}

		::System::Void EMCBGMALFPC(::DFFKOJEMIDD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DFFKOJEMIDD*))((::PBYTE)hIl2Cpp + GNIGKPBJFOO_PMBJPFCHGFP_EMCBGMALFPC_OFFSET))(this, a1);
		}

		::System::Object* GetContext(::System::Type* a1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + GNIGKPBJFOO_PMBJPFCHGFP_GETCONTEXT_OFFSET))(this, a1);
		}

	};
