#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EEOBLFGPHNJ_MOBFOIBPJIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x162D97F0)

inline static constexpr unsigned int EEOBLFGPHNJ_MOBFOIBPJIJ_TypeDefinitionIndex = 62176;

	class EEOBLFGPHNJ_MOBFOIBPJIJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* IAKFDDMNAAM; // 0x10
		::System::String* LLNDGMJEDGP; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOBLFGPHNJ_MOBFOIBPJIJ_CTOR_OFFSET))(this);
		}

	};
