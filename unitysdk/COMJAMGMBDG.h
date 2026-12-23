#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define COMJAMGMBDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44900)

inline static constexpr unsigned int COMJAMGMBDG_TypeDefinitionIndex = 45321;

	class COMJAMGMBDG : public ::System::Object
	{
	public:
		::Entitas::IContext* BKIFMPHBIAK; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* PELKIGKHMNK; // 0x18
		::System::Int32 KDOOEIHJDDD; // 0x20
		::System::Int32 FOAIMPPILHN; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMJAMGMBDG_CTOR_OFFSET))(this);
		}

	};
