#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonCustomLoadoutTabType.h"
#include "unitysdk/System/Object.h"
class OEMCMBANDGL;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { class CompositeDisposable; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define GNJAKBFOMCD_CTOR_OFFSET UNITYSDK_OFFSET(0x175B40E0)
#define GNJAKBFOMCD_DCDMKFGAFMO_OFFSET UNITYSDK_OFFSET(0x175B4130)
#define GNJAKBFOMCD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175B4150)
#define GNJAKBFOMCD_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x175B4140)
#define GNJAKBFOMCD_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x175B40C0)
#define GNJAKBFOMCD_NBHNEJFNOOM_OFFSET UNITYSDK_OFFSET(0x175B4080)
#define GNJAKBFOMCD_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x175B40D0)

inline static constexpr unsigned int GNJAKBFOMCD_TypeDefinitionIndex = 86562;

	class GNJAKBFOMCD : public ::System::Object
	{
	public:
		::R3::CompositeDisposable* MCMJOBIDACF; // 0x10
		::R3::Observable_1<::System::Boolean>* _IsFinished_k__BackingField; // 0x18
		::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* CCAELNEPOPG; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor(::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* a1, ::R3::CompositeDisposable* a2)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*, ::R3::CompositeDisposable*))((::PBYTE)hIl2Cpp + GNJAKBFOMCD_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType NBHNEJFNOOM()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJAKBFOMCD_NBHNEJFNOOM_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsFinished()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJAKBFOMCD_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + GNJAKBFOMCD_SET_ISFINISHED_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>* DCDMKFGAFMO()
		{
			return ((::ObservableCollections::ObservableList_1<::OEMCMBANDGL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJAKBFOMCD_DCDMKFGAFMO_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJAKBFOMCD_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNJAKBFOMCD_DISPOSE_OFFSET))(this);
		}

	};
