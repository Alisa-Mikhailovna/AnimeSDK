#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class JJNNBBAINJI;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GCNBFGEDMDH_CTOR_OFFSET UNITYSDK_OFFSET(0x20E063C0)
#define GCNBFGEDMDH_GET_BRANCHES_OFFSET UNITYSDK_OFFSET(0x20E063D0)
#define GCNBFGEDMDH_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E063E0)

inline static constexpr unsigned int GCNBFGEDMDH_TypeDefinitionIndex = 45934;

	class GCNBFGEDMDH : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*>* _Branches_k__BackingField; // 0x10
		::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*>*))((::PBYTE)hIl2Cpp + GCNBFGEDMDH_CTOR_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*>* get_Branches()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNBFGEDMDH_GET_BRANCHES_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + GCNBFGEDMDH_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
