#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class JJNNBBAINJI;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FIJJCCOMEBC_CTOR_OFFSET UNITYSDK_OFFSET(0x20E016C0)
#define FIJJCCOMEBC_GET_DECLARATIONS_OFFSET UNITYSDK_OFFSET(0x20E01740)
#define FIJJCCOMEBC_GET_RELEASEFENCESONEXIT_OFFSET UNITYSDK_OFFSET(0x20E01750)
#define FIJJCCOMEBC_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E01760)

inline static constexpr unsigned int FIJJCCOMEBC_TypeDefinitionIndex = 45937;

	class FIJJCCOMEBC : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* _Declarations_k__BackingField; // 0x10
		::System::Boolean _ReleaseFencesOnExit_k__BackingField; // 0x18
		::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FIJJCCOMEBC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* get_Declarations()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJJCCOMEBC_GET_DECLARATIONS_OFFSET))(this);
		}

		::System::Boolean get_ReleaseFencesOnExit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJJCCOMEBC_GET_RELEASEFENCESONEXIT_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + FIJJCCOMEBC_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
