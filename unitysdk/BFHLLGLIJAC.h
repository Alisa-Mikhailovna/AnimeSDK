#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class ChooseDeliveryGroup; }
namespace RPG::Client { class ChooseDeliveryToastConfig; }
namespace RPG::Client { class IChooseDeliveryEntry; }
namespace RPG::GameCore { class ChooseDeliveryRow; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BFHLLGLIJAC_FLFMJGDNBOG_OFFSET UNITYSDK_OFFSET(0xBF0EDA0)
#define BFHLLGLIJAC_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xBF0EBD0)
#define BFHLLGLIJAC_OCHBPHJEPAM_OFFSET UNITYSDK_OFFSET(0xBF0EFE0)

inline static constexpr unsigned int BFHLLGLIJAC_TypeDefinitionIndex = 66141;

	class BFHLLGLIJAC : public ::System::Object
	{
	public:
		static ::RPG::Client::IChooseDeliveryEntry* LHLALAKKKKJ(::System::UInt32 a1)
		{
			return ((::RPG::Client::IChooseDeliveryEntry*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BFHLLGLIJAC_LHLALAKKKKJ_OFFSET))(a1);
		}

		static ::RPG::Client::ChooseDeliveryToastConfig* OCHBPHJEPAM(::System::UInt32 a1)
		{
			return ((::RPG::Client::ChooseDeliveryToastConfig*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BFHLLGLIJAC_OCHBPHJEPAM_OFFSET))(a1);
		}

		static ::System::Collections::Generic::List_1<::RPG::Client::ChooseDeliveryGroup*>* FLFMJGDNBOG(::RPG::GameCore::ChooseDeliveryRow* a1)
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::ChooseDeliveryGroup*>*(*)(::RPG::GameCore::ChooseDeliveryRow*))((::PBYTE)hIl2Cpp + BFHLLGLIJAC_FLFMJGDNBOG_OFFSET))(a1);
		}

	};
