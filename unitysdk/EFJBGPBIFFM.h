#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class EFJBGPBIFFM;
class FCOEMCEDLNL;
class HCNODPOFADM;
namespace System { class String; }

#define EFJBGPBIFFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC6750)
#define EFJBGPBIFFM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDC6760)
#define EFJBGPBIFFM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDC6720)

inline static constexpr unsigned int EFJBGPBIFFM_TypeDefinitionIndex = 16732;

	class EFJBGPBIFFM : public ::HCNODPOFADM
	{
	public:
		::System::String* PKGIGDIFCOC; // 0x10
		::HCNODPOFADM* PMJKDMDOEDE; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJBGPBIFFM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EFJBGPBIFFM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::EFJBGPBIFFM*))((::PBYTE)hIl2Cpp + EFJBGPBIFFM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EFJBGPBIFFM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::EFJBGPBIFFM*))((::PBYTE)hIl2Cpp + EFJBGPBIFFM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
