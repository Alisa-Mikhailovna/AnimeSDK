#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JHOAKGIMBNL.h"
namespace RPG::GameCore { class BangbooVsChenlingDialogConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AHJIGMEAHOJ_AKJABINEGDJ_1_OFFSET UNITYSDK_OFFSET(0xF58CBB0)
#define AHJIGMEAHOJ_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xF58CAD0)

inline static constexpr unsigned int AHJIGMEAHOJ_TypeDefinitionIndex = 82808;

	class AHJIGMEAHOJ : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::JHOAKGIMBNL>* AKJABINEGDJ(::RPG::GameCore::BangbooVsChenlingDialogConfig* a1)
		{
			return ((::System::Collections::Generic::List_1<::JHOAKGIMBNL>*(*)(::RPG::GameCore::BangbooVsChenlingDialogConfig*))((::PBYTE)hIl2Cpp + AHJIGMEAHOJ_AKJABINEGDJ_OFFSET))(a1);
		}

		static ::System::Collections::Generic::List_1<::JHOAKGIMBNL>* AKJABINEGDJ_1(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Collections::Generic::List_1<::JHOAKGIMBNL>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + AHJIGMEAHOJ_AKJABINEGDJ_1_OFFSET))(a1);
		}

	};
