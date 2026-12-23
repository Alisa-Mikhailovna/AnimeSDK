#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class INMMPMDELKE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFOAEBGJJJG_OKLPHGIFAOD_CTOR_OFFSET UNITYSDK_OFFSET(0xFE292E0)
#define DFOAEBGJJJG_OKLPHGIFAOD_IJJMIMJMNBN_OFFSET UNITYSDK_OFFSET(0xFE2B6A0)
#define DFOAEBGJJJG_OKLPHGIFAOD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xFE2AA50)

inline static constexpr unsigned int DFOAEBGJJJG_OKLPHGIFAOD_TypeDefinitionIndex = 80296;

	class DFOAEBGJJJG_OKLPHGIFAOD : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::INMMPMDELKE*>* OKPJCMLPCKB; // 0x10
		::System::Collections::Generic::List_1<::INMMPMDELKE*>* NEAPJHEDMCI; // 0x18
		::System::Int32 GOIEJJKDFAL; // 0x20
		::System::Boolean OOMAMFDJJPM; // 0x24
		::System::Byte _padding0[0x3];
		::System::Int32 EPAGHFGAJCE; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOAEBGJJJG_OKLPHGIFAOD_CTOR_OFFSET))(this);
		}

		::System::Boolean IJJMIMJMNBN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOAEBGJJJG_OKLPHGIFAOD_IJJMIMJMNBN_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFOAEBGJJJG_OKLPHGIFAOD_KHGIKBFDLFB_OFFSET))(this);
		}

	};
