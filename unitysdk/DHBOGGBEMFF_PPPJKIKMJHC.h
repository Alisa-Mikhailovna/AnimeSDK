#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/CustomRP/CustomLightQualityFilter.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }

#define DHBOGGBEMFF_PPPJKIKMJHC_CTOR_OFFSET UNITYSDK_OFFSET(0x10380340)
#define DHBOGGBEMFF_PPPJKIKMJHC_EQUALS_OFFSET UNITYSDK_OFFSET(0x1038E910)
#define DHBOGGBEMFF_PPPJKIKMJHC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1038EA00)
#define DHBOGGBEMFF_PPPJKIKMJHC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1038EB40)

inline static constexpr unsigned int DHBOGGBEMFF_PPPJKIKMJHC_TypeDefinitionIndex = 51058;

	class DHBOGGBEMFF_PPPJKIKMJHC : public ::System::Object
	{
	public:
		::System::String* ELFIBPKLELI; // 0x10
		::System::String* ACDAFHAFPHI; // 0x18
		::RPG::CustomRP::CustomLightQualityFilter JFDEKLAJGNH; // 0x20
		::System::Int32 KBKCIKHHFDL; // 0x24
		::System::Int32 JHBAAEHHPDE; // 0x28
		::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::RPG::CustomRP::CustomLightQualityFilter a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::RPG::CustomRP::CustomLightQualityFilter, ::System::Int32))((::PBYTE)hIl2Cpp + DHBOGGBEMFF_PPPJKIKMJHC_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DHBOGGBEMFF_PPPJKIKMJHC_EQUALS_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHBOGGBEMFF_PPPJKIKMJHC_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHBOGGBEMFF_PPPJKIKMJHC_TOSTRING_OFFSET))(this);
		}

	};
