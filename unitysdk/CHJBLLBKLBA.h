#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DDHHILGHOJA;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace System { class IDisposable; }

#define CHJBLLBKLBA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2AA2E0)
#define CHJBLLBKLBA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2AA150)
#define CHJBLLBKLBA_ECLJEIOLMND_OFFSET UNITYSDK_OFFSET(0xE2A99F0)
#define CHJBLLBKLBA_EDFBPKPDJKK_OFFSET UNITYSDK_OFFSET(0xE2A9CA0)
#define CHJBLLBKLBA_EHICOCENCBL_OFFSET UNITYSDK_OFFSET(0xE2A9C60)
#define CHJBLLBKLBA_GET_PLAYSTARUPAPPEAR_OFFSET UNITYSDK_OFFSET(0xE2A9C40)
#define CHJBLLBKLBA_IFNOFKAIFGB_OFFSET UNITYSDK_OFFSET(0xE2A9B80)
#define CHJBLLBKLBA_IPDDFKFOIOG_OFFSET UNITYSDK_OFFSET(0xE2A9AB0)
#define CHJBLLBKLBA_OLMBPFCOLFK_OFFSET UNITYSDK_OFFSET(0xE2A9BC0)
#define CHJBLLBKLBA_PDJIOGFEPLI_OFFSET UNITYSDK_OFFSET(0xE2A9A30)
#define CHJBLLBKLBA_SET_PLAYSTARUPAPPEAR_OFFSET UNITYSDK_OFFSET(0xE2A9C50)

inline static constexpr unsigned int CHJBLLBKLBA_TypeDefinitionIndex = 88018;

	class CHJBLLBKLBA : public ::System::Object
	{
	public:
		::ObservableCollections::ObservableList_1<::DDHHILGHOJA*>* GCIKKMGIPIO; // 0x10
		::R3::Observable_1<::System::Boolean>* FHBNNGCEPFD; // 0x18
		::System::IDisposable* OLLDBODDMIN; // 0x20
		::R3::Observable_1<::System::UInt32>* CLPLIBODOGC; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Boolean FILDLOJEDEL; // 0x31
		::System::Boolean FOILIBIHMCM; // 0x32
		::System::Boolean PMJHMBPEDEP; // 0x33
		::System::Boolean _PlayStarUpAppear_k__BackingField; // 0x34
		::System::Boolean GOKLOHALOKN; // 0x35
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJBLLBKLBA_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* ECLJEIOLMND()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJBLLBKLBA_ECLJEIOLMND_OFFSET))(this);
		}

		::System::Void PDJIOGFEPLI(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + CHJBLLBKLBA_PDJIOGFEPLI_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* IFNOFKAIFGB()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJBLLBKLBA_IFNOFKAIFGB_OFFSET))(this);
		}

		::System::Void OLMBPFCOLFK(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CHJBLLBKLBA_OLMBPFCOLFK_OFFSET))(this, a1);
		}

		::System::Boolean get_PlayStarUpAppear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJBLLBKLBA_GET_PLAYSTARUPAPPEAR_OFFSET))(this);
		}

		::System::Void set_PlayStarUpAppear(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHJBLLBKLBA_SET_PLAYSTARUPAPPEAR_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::DDHHILGHOJA*>* EHICOCENCBL()
		{
			return ((::ObservableCollections::ObservableList_1<::DDHHILGHOJA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJBLLBKLBA_EHICOCENCBL_OFFSET))(this);
		}

		::System::Void IPDDFKFOIOG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJBLLBKLBA_IPDDFKFOIOG_OFFSET))(this);
		}

		::System::Void EDFBPKPDJKK(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CHJBLLBKLBA_EDFBPKPDJKK_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJBLLBKLBA_DISPOSE_OFFSET))(this);
		}

	};
