#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class LHFACHNPGDH;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }

#define OMANHGHPPMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD017A10)
#define OMANHGHPPMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD017CB0)
#define OMANHGHPPMJ_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xD017A00)
#define OMANHGHPPMJ_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD0179E0)
#define OMANHGHPPMJ_JAMBGLBCDHI_OFFSET UNITYSDK_OFFSET(0xD017CA0)
#define OMANHGHPPMJ_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xD0179F0)
#define OMANHGHPPMJ___CTOR_B__8_1_OFFSET UNITYSDK_OFFSET(0xD017D50)

inline static constexpr unsigned int OMANHGHPPMJ_TypeDefinitionIndex = 87933;

	class OMANHGHPPMJ : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* AKBPNMEFGAO; // 0x10
		::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>* _Items_k__BackingField; // 0x18
		::R3::Observable_1<::RPG::Client::TextID>* _Title_k__BackingField; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMANHGHPPMJ_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Title()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMANHGHPPMJ_GET_TITLE_OFFSET))(this);
		}

		::System::Void set_Title(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + OMANHGHPPMJ_SET_TITLE_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>* get_Items()
		{
			return ((::ObservableCollections::ObservableList_1<::LHFACHNPGDH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMANHGHPPMJ_GET_ITEMS_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* JAMBGLBCDHI()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMANHGHPPMJ_JAMBGLBCDHI_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMANHGHPPMJ_DISPOSE_OFFSET))(this);
		}

		::System::Boolean __ctor_b__8_1(::R3::Unit a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + OMANHGHPPMJ___CTOR_B__8_1_OFFSET))(this, a1);
		}

	};
