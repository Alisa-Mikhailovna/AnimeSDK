#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonCustomLoadoutTabType.h"
#include "unitysdk/System/Object.h"
class NKHOKACMDHI;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { class CompositeDisposable; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define DJLHHPOJGGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1102BA80)
#define DJLHHPOJGGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1102BAF0)
#define DJLHHPOJGGJ_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x1102BAE0)
#define DJLHHPOJGGJ_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x1102BA60)
#define DJLHHPOJGGJ_NBHNEJFNOOM_OFFSET UNITYSDK_OFFSET(0x1102BA10)
#define DJLHHPOJGGJ_PLLFOHNDFGN_OFFSET UNITYSDK_OFFSET(0x1102BAD0)
#define DJLHHPOJGGJ_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x1102BA70)

inline static constexpr unsigned int DJLHHPOJGGJ_TypeDefinitionIndex = 86557;

	class DJLHHPOJGGJ : public ::System::Object
	{
	public:
		::R3::CompositeDisposable* MCMJOBIDACF; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x18
		::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>* OMHNLCDILKN; // 0x20
		::R3::Observable_1<::System::Boolean>* _IsFinished_k__BackingField; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor(::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>* a1, ::R3::CompositeDisposable* a2)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>*, ::R3::CompositeDisposable*))((::PBYTE)hIl2Cpp + DJLHHPOJGGJ_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType NBHNEJFNOOM()
		{
			return ((::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLHHPOJGGJ_NBHNEJFNOOM_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsFinished()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLHHPOJGGJ_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + DJLHHPOJGGJ_SET_ISFINISHED_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>* PLLFOHNDFGN()
		{
			return ((::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLHHPOJGGJ_PLLFOHNDFGN_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLHHPOJGGJ_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLHHPOJGGJ_DISPOSE_OFFSET))(this);
		}

	};
