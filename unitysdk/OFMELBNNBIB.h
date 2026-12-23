#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PAGOFONBHON;
namespace System { class String; }

#define OFMELBNNBIB_CTOR_OFFSET UNITYSDK_OFFSET(0xCF25DA0)
#define OFMELBNNBIB_GET_ID_OFFSET UNITYSDK_OFFSET(0xCF25D70)
#define OFMELBNNBIB_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xCF25D80)
#define OFMELBNNBIB_GET_MATERIALPATH_OFFSET UNITYSDK_OFFSET(0xCF25D90)

inline static constexpr unsigned int OFMELBNNBIB_TypeDefinitionIndex = 84811;

	class OFMELBNNBIB : public ::System::Object
	{
	public:
		::System::String* _MaterialPath_k__BackingField; // 0x10
		::System::String* _ImagePath_k__BackingField; // 0x18
		::System::UInt32 _ID_k__BackingField; // 0x20
		::System::Void _ctor(::PAGOFONBHON* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PAGOFONBHON*))((::PBYTE)hIl2Cpp + OFMELBNNBIB_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMELBNNBIB_GET_ID_OFFSET))(this);
		}

		::System::String* get_ImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMELBNNBIB_GET_IMAGEPATH_OFFSET))(this);
		}

		::System::String* get_MaterialPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMELBNNBIB_GET_MATERIALPATH_OFFSET))(this);
		}

	};
