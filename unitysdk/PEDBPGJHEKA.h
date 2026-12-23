#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PEDBPGJHEKA_AHNEFBDABJC_OFFSET UNITYSDK_OFFSET(0xD1897E0)
#define PEDBPGJHEKA_LHGEKNMDJLP_OFFSET UNITYSDK_OFFSET(0xD189C40)
#define PEDBPGJHEKA_NHKPAGBBPMD_OFFSET UNITYSDK_OFFSET(0xD189A60)

inline static constexpr unsigned int PEDBPGJHEKA_TypeDefinitionIndex = 86175;

	class PEDBPGJHEKA : public ::System::Object
	{
	public:
		static ::System::UInt32 AHNEFBDABJC(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::UInt32(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + PEDBPGJHEKA_AHNEFBDABJC_OFFSET))(a1);
		}

		static ::System::Boolean NHKPAGBBPMD(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a3, ::System::UInt32 a4, ::System::Collections::Generic::List_1<::System::UInt32>* a5, ::System::UInt32 a6)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + PEDBPGJHEKA_NHKPAGBBPMD_OFFSET))(a1, a2, a3, a4, a5, a6);
		}

		static ::System::Void LHGEKNMDJLP(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::Collections::Generic::List_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + PEDBPGJHEKA_LHGEKNMDJLP_OFFSET))(a1, a2);
		}

	};
