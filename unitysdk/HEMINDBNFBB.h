#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDMAOFKFDEE.h"
#include "unitysdk/MKJAGOGKIGA.h"
#include "unitysdk/System/Nullable_1.h"
namespace System { class String; }

#define HEMINDBNFBB_AMPMEBPABAD_OFFSET UNITYSDK_OFFSET(0x17710520)
#define HEMINDBNFBB_BCIPJOLBAPB_OFFSET UNITYSDK_OFFSET(0x17710470)
#define HEMINDBNFBB_CTOR_OFFSET UNITYSDK_OFFSET(0x177103F0)
#define HEMINDBNFBB_GET_ACCUMULATEDPOINTSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x17710440)
#define HEMINDBNFBB_GET_BOARDRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x17710430)
#define HEMINDBNFBB_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x17710420)
#define HEMINDBNFBB_GET_CONSUMEDDICEVALUESNAPSHOT_OFFSET UNITYSDK_OFFSET(0x17710450)
#define HEMINDBNFBB_GET_ISREPEATTRIGGER_OFFSET UNITYSDK_OFFSET(0x17710460)
#define HEMINDBNFBB_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0x17710410)
#define HEMINDBNFBB_LIIPIBNJLFC_OFFSET UNITYSDK_OFFSET(0x177104D0)
#define HEMINDBNFBB_PPFPHFKNOCN_OFFSET UNITYSDK_OFFSET(0x17710480)
#define HEMINDBNFBB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17710530)

inline static constexpr unsigned int HEMINDBNFBB_TypeDefinitionIndex = 81105;

	class HEMINDBNFBB : public ::CDMAOFKFDEE
	{
	public:
		::System::Boolean _IsRepeatTrigger_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 _ConsumedDiceValueSnapshot_k__BackingField; // 0x14
		::System::Int32 _BoardRuntimeID_k__BackingField; // 0x18
		::System::Int32 _AccumulatedPointsSnapshot_k__BackingField; // 0x1C
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x20
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + HEMINDBNFBB_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::MKJAGOGKIGA IMGJKLCIGEL()
		{
			return ((::MKJAGOGKIGA(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMINDBNFBB_IMGJKLCIGEL_OFFSET))(this);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMINDBNFBB_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_BoardRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMINDBNFBB_GET_BOARDRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_AccumulatedPointsSnapshot()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMINDBNFBB_GET_ACCUMULATEDPOINTSSNAPSHOT_OFFSET))(this);
		}

		::System::Int32 get_ConsumedDiceValueSnapshot()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMINDBNFBB_GET_CONSUMEDDICEVALUESNAPSHOT_OFFSET))(this);
		}

		::System::Boolean get_IsRepeatTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMINDBNFBB_GET_ISREPEATTRIGGER_OFFSET))(this);
		}

		::System::Int32 BCIPJOLBAPB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMINDBNFBB_BCIPJOLBAPB_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> PPFPHFKNOCN()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMINDBNFBB_PPFPHFKNOCN_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> LIIPIBNJLFC()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMINDBNFBB_LIIPIBNJLFC_OFFSET))(this);
		}

		::System::Boolean AMPMEBPABAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMINDBNFBB_AMPMEBPABAD_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMINDBNFBB_TOSTRING_OFFSET))(this);
		}

	};
