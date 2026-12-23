#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LogType.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPNDPCFELMN_NDNMGONCBBK_CTOR_OFFSET UNITYSDK_OFFSET(0xC588C50)

inline static constexpr unsigned int KPNDPCFELMN_NDNMGONCBBK_TypeDefinitionIndex = 72647;

	class KPNDPCFELMN_NDNMGONCBBK : public ::System::Object
	{
	public:
		::System::String* DFNBPMDNOKF; // 0x10
		::System::String* NELOPEIOFHP; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* PKKNHGGEPMJ; // 0x20
		::System::String* EKIJFPIPCKF; // 0x28
		::UnityEngine::LogType KNEPICDALGD; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNDPCFELMN_NDNMGONCBBK_CTOR_OFFSET))(this);
		}

	};
