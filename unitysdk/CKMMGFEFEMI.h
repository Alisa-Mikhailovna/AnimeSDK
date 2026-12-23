#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class KPCIBMMKBEG;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CKMMGFEFEMI_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF4F30)
#define CKMMGFEFEMI_GET_CUENAME_OFFSET UNITYSDK_OFFSET(0x20DF4FB0)
#define CKMMGFEFEMI_GET_VIEWMODELSSELECTOR_OFFSET UNITYSDK_OFFSET(0x20DF4FC0)
#define CKMMGFEFEMI_LDGCMLMFFJN_OFFSET UNITYSDK_OFFSET(0x20DF5750)
#define CKMMGFEFEMI_LNFKPHIINJH_OFFSET UNITYSDK_OFFSET(0x20DF5CC0)
#define CKMMGFEFEMI_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20DF4FD0)
#define CKMMGFEFEMI_NIJCCANMJJF_OFFSET UNITYSDK_OFFSET(0x20DF5190)

inline static constexpr unsigned int CKMMGFEFEMI_TypeDefinitionIndex = 45946;

	class CKMMGFEFEMI : public ::System::Object
	{
	public:
		::System::Func_2<::BDLLMBMMMJG, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* _ViewModelsSelector_k__BackingField; // 0x10
		::System::String* _CueName_k__BackingField; // 0x18
		::System::Void _ctor(::System::String* a1, ::System::Func_2<::BDLLMBMMMJG, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_2<::BDLLMBMMMJG, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*>*))((::PBYTE)hIl2Cpp + CKMMGFEFEMI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* get_CueName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMMGFEFEMI_GET_CUENAME_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*>* get_ViewModelsSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMMGFEFEMI_GET_VIEWMODELSSELECTOR_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + CKMMGFEFEMI_MAMEOAJHLIH_OFFSET))(this, a1);
		}

		static ::DEIPGFGBEMG* NIJCCANMJJF(::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>* a1, ::APKEHKECEMJ* a2)
		{
			return ((::DEIPGFGBEMG*(*)(::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>*, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + CKMMGFEFEMI_NIJCCANMJJF_OFFSET))(a1, a2);
		}

		static ::DEIPGFGBEMG* LNFKPHIINJH()
		{
			return ((::DEIPGFGBEMG*(*)())((::PBYTE)hIl2Cpp + CKMMGFEFEMI_LNFKPHIINJH_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* LDGCMLMFFJN(::System::Collections::Generic::IEnumerable_1<::System::Object*>* a1)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::System::Collections::Generic::IEnumerable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CKMMGFEFEMI_LDGCMLMFFJN_OFFSET))(a1);
		}

	};
