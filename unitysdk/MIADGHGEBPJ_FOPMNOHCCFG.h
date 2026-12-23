#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPPNJDAKAKO.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIADGHGEBPJ_FOPMNOHCCFG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC98B8D0)
#define MIADGHGEBPJ_FOPMNOHCCFG_CTOR_OFFSET UNITYSDK_OFFSET(0xC98B930)

inline static constexpr unsigned int MIADGHGEBPJ_FOPMNOHCCFG_TypeDefinitionIndex = 59807;

	class MIADGHGEBPJ_FOPMNOHCCFG : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::HPPNJDAKAKO>* BIHIJHFCPJF; // 0x10
		::System::Single MMNELBFMJOF; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIADGHGEBPJ_FOPMNOHCCFG_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIADGHGEBPJ_FOPMNOHCCFG_CLEAR_OFFSET))(this);
		}

	};
