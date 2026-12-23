#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Exception; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NHECPCFDDGI_MAMKAOHDEIE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2A540)
#define NHECPCFDDGI_MAMKAOHDEIE_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x20E2A550)
#define NHECPCFDDGI_MAMKAOHDEIE_GMFCHKCLCPI_OFFSET UNITYSDK_OFFSET(0x20E2A640)

inline static constexpr unsigned int NHECPCFDDGI_MAMKAOHDEIE_TypeDefinitionIndex = 46079;

	class NHECPCFDDGI_MAMKAOHDEIE : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Exception*>* LDMKKHNFOIK; // 0x10
		::System::Void _ctor(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + NHECPCFDDGI_MAMKAOHDEIE_CTOR_OFFSET))(this, a1);
		}

		::System::Void EGFCFCBHJJP(::System::Exception* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + NHECPCFDDGI_MAMKAOHDEIE_EGFCFCBHJJP_OFFSET))(this, a1);
		}

		::System::Exception* GMFCHKCLCPI()
		{
			return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHECPCFDDGI_MAMKAOHDEIE_GMFCHKCLCPI_OFFSET))(this);
		}

	};
