#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OEMCMBANDGL;
namespace ObservableCollections { template <typename T> class ObservableList_1; }

#define KEAHMAOLPAM_CTOR_OFFSET UNITYSDK_OFFSET(0xC2E53F0)
#define KEAHMAOLPAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2E5350)
#define KEAHMAOLPAM_GET_SKILLS_OFFSET UNITYSDK_OFFSET(0xC2E5330)
#define KEAHMAOLPAM_SET_SKILLS_OFFSET UNITYSDK_OFFSET(0xC2E5340)

inline static constexpr unsigned int KEAHMAOLPAM_TypeDefinitionIndex = 86504;

	class KEAHMAOLPAM : public ::System::Object
	{
	public:
		::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* _Skills_k__BackingField; // 0x10
		::System::Boolean GFAMGLFOMGI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAHMAOLPAM_CTOR_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* get_Skills()
		{
			return ((::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAHMAOLPAM_GET_SKILLS_OFFSET))(this);
		}

		::System::Void set_Skills(::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*))((::PBYTE)hIl2Cpp + KEAHMAOLPAM_SET_SKILLS_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAHMAOLPAM_DISPOSE_OFFSET))(this);
		}

	};
