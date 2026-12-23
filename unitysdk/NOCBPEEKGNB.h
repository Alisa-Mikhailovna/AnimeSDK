#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OEMCMBANDGL;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define NOCBPEEKGNB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD8DC90)
#define NOCBPEEKGNB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD8DBE0)
#define NOCBPEEKGNB_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0xCD8DBD0)
#define NOCBPEEKGNB_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCD8DBB0)
#define NOCBPEEKGNB_GET_SKILLS_OFFSET UNITYSDK_OFFSET(0xCD8DB90)
#define NOCBPEEKGNB_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCD8DBC0)
#define NOCBPEEKGNB_SET_SKILLS_OFFSET UNITYSDK_OFFSET(0xCD8DBA0)

inline static constexpr unsigned int NOCBPEEKGNB_TypeDefinitionIndex = 86578;

	class NOCBPEEKGNB : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsFinished_k__BackingField; // 0x10
		::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* _Skills_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCBPEEKGNB_CTOR_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* get_Skills()
		{
			return ((::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCBPEEKGNB_GET_SKILLS_OFFSET))(this);
		}

		::System::Void set_Skills(::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*))((::PBYTE)hIl2Cpp + NOCBPEEKGNB_SET_SKILLS_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsFinished()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCBPEEKGNB_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NOCBPEEKGNB_SET_ISFINISHED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCBPEEKGNB_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCBPEEKGNB_DISPOSE_OFFSET))(this);
		}

	};
