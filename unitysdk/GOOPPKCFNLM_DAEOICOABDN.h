#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GOOPPKCFNLM_DAEOICOABDN_ACDDHAFNNMF_OFFSET UNITYSDK_OFFSET(0x1E610A30)
#define GOOPPKCFNLM_DAEOICOABDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E60E200)
#define GOOPPKCFNLM_DAEOICOABDN_FGBIFEGJPOP_OFFSET UNITYSDK_OFFSET(0x1E610930)

inline static constexpr unsigned int GOOPPKCFNLM_DAEOICOABDN_TypeDefinitionIndex = 38920;

	class GOOPPKCFNLM_DAEOICOABDN : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* GKJIBFINFNL; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_DAEOICOABDN_CTOR_OFFSET))(this);
		}

		::System::UInt32 FGBIFEGJPOP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_DAEOICOABDN_FGBIFEGJPOP_OFFSET))(this);
		}

		::System::String* ACDDHAFNNMF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOPPKCFNLM_DAEOICOABDN_ACDDHAFNNMF_OFFSET))(this);
		}

	};
