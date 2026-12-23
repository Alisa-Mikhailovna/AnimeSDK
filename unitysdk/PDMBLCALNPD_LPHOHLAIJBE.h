#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BEEJHBCIGGI;
class INKNLLODDHF_ALOOGNCAMKM;
class JLNEKELMDNJ;
class PDMBLCALNPD;
class POIONNNNCMJ;
namespace R3 { template <typename T> class Observable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PDMBLCALNPD_LPHOHLAIJBE_CTOR_OFFSET UNITYSDK_OFFSET(0xD172ED0)
#define PDMBLCALNPD_LPHOHLAIJBE_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xD172EE0)

inline static constexpr unsigned int PDMBLCALNPD_LPHOHLAIJBE_TypeDefinitionIndex = 84263;

	class PDMBLCALNPD_LPHOHLAIJBE : public ::System::Object
	{
	public:
		::BEEJHBCIGGI* ILPEEPDIPHL; // 0x10
		::INKNLLODDHF_ALOOGNCAMKM* AFONFEMGHEC; // 0x18
		::System::Void _ctor(::BEEJHBCIGGI* a1, ::INKNLLODDHF_ALOOGNCAMKM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BEEJHBCIGGI*, ::INKNLLODDHF_ALOOGNCAMKM*))((::PBYTE)hIl2Cpp + PDMBLCALNPD_LPHOHLAIJBE_CTOR_OFFSET))(this, a1, a2);
		}

		::PDMBLCALNPD* LHLALAKKKKJ(::JLNEKELMDNJ* a1, ::System::Collections::Generic::IReadOnlyList_1<::POIONNNNCMJ*>* a2, ::R3::Observable_1<::System::Boolean>* a3)
		{
			return ((::PDMBLCALNPD*(*)(::PVOID, ::JLNEKELMDNJ*, ::System::Collections::Generic::IReadOnlyList_1<::POIONNNNCMJ*>*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + PDMBLCALNPD_LPHOHLAIJBE_LHLALAKKKKJ_OFFSET))(this, a1, a2, a3);
		}

	};
