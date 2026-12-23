#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IDJIAGLCAPE;
class MOOEMCFGGNM_BDMEADPLPAI;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOOEMCFGGNM_CTOR_OFFSET UNITYSDK_OFFSET(0xCA92E80)
#define MOOEMCFGGNM_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xCA92220)
#define MOOEMCFGGNM_LODCDEIDBMA_OFFSET UNITYSDK_OFFSET(0xCA92190)

inline static constexpr unsigned int MOOEMCFGGNM_TypeDefinitionIndex = 58422;

	class MOOEMCFGGNM : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* AEGOBFGGCLF; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* FHNILDEKKOP; // 0x18
		::System::Int32 HDPPACHDAOA; // 0x20
		::System::UInt32 ADMKIBOHAGG; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOOEMCFGGNM_CTOR_OFFSET))(this);
		}

		::MOOEMCFGGNM_BDMEADPLPAI* LODCDEIDBMA()
		{
			return ((::MOOEMCFGGNM_BDMEADPLPAI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOOEMCFGGNM_LODCDEIDBMA_OFFSET))(this);
		}

		::IDJIAGLCAPE* HMPDCLHIPHI()
		{
			return ((::IDJIAGLCAPE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOOEMCFGGNM_HMPDCLHIPHI_OFFSET))(this);
		}

	};
