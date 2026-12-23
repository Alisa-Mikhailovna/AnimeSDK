#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDMAOFKFDEE.h"
#include "unitysdk/MKJAGOGKIGA.h"
#include "unitysdk/System/Nullable_1.h"
namespace System { class String; }

#define IKBNMAJKNGG_BCIPJOLBAPB_OFFSET UNITYSDK_OFFSET(0xBE25B50)
#define IKBNMAJKNGG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE25AE0)
#define IKBNMAJKNGG_GET_ASSIGNEDDICEVALUE_OFFSET UNITYSDK_OFFSET(0xBE25B40)
#define IKBNMAJKNGG_GET_BOARDRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xBE25B20)
#define IKBNMAJKNGG_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xBE25B10)
#define IKBNMAJKNGG_GET_DICERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xBE25B30)
#define IKBNMAJKNGG_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0xBE25B00)
#define IKBNMAJKNGG_LIIPIBNJLFC_OFFSET UNITYSDK_OFFSET(0xBE25B60)
#define IKBNMAJKNGG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBE25BB0)

inline static constexpr unsigned int IKBNMAJKNGG_TypeDefinitionIndex = 81110;

	class IKBNMAJKNGG : public ::CDMAOFKFDEE
	{
	public:
		::System::Int32 _BoardRuntimeID_k__BackingField; // 0x10
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x14
		::System::Int32 _DiceRuntimeID_k__BackingField; // 0x18
		::System::Int32 _AssignedDiceValue_k__BackingField; // 0x1C
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IKBNMAJKNGG_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::MKJAGOGKIGA IMGJKLCIGEL()
		{
			return ((::MKJAGOGKIGA(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBNMAJKNGG_IMGJKLCIGEL_OFFSET))(this);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBNMAJKNGG_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_BoardRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBNMAJKNGG_GET_BOARDRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_DiceRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBNMAJKNGG_GET_DICERUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_AssignedDiceValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBNMAJKNGG_GET_ASSIGNEDDICEVALUE_OFFSET))(this);
		}

		::System::Int32 BCIPJOLBAPB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBNMAJKNGG_BCIPJOLBAPB_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> LIIPIBNJLFC()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBNMAJKNGG_LIIPIBNJLFC_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBNMAJKNGG_TOSTRING_OFFSET))(this);
		}

	};
