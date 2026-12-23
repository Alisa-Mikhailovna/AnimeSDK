#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }

#define CEEFNAMLEFO_MPMNHDNBCEK_CTOR_OFFSET UNITYSDK_OFFSET(0xDB0B710)
#define CEEFNAMLEFO_MPMNHDNBCEK_EQUALS_OFFSET UNITYSDK_OFFSET(0xDB0B5D0)
#define CEEFNAMLEFO_MPMNHDNBCEK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xDB0B690)

inline static constexpr unsigned int CEEFNAMLEFO_MPMNHDNBCEK_TypeDefinitionIndex = 55188;

	class CEEFNAMLEFO_MPMNHDNBCEK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEFNAMLEFO_MPMNHDNBCEK_CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CEEFNAMLEFO_MPMNHDNBCEK_EQUALS_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEFNAMLEFO_MPMNHDNBCEK_GETHASHCODE_OFFSET))(this);
		}

	};
