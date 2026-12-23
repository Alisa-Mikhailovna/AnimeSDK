#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationKind.h"
#include "unitysdk/System/Object.h"
class EAEAHAEBJCH;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HNLDEPMOCKE_CTOR_OFFSET UNITYSDK_OFFSET(0x17880A10)
#define HNLDEPMOCKE_GET_GENERATION_OFFSET UNITYSDK_OFFSET(0x17880970)
#define HNLDEPMOCKE_GET_KIND_OFFSET UNITYSDK_OFFSET(0x178809D0)
#define HNLDEPMOCKE_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x17880990)
#define HNLDEPMOCKE_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x178809B0)
#define HNLDEPMOCKE_GET_SAVEDBOSSLINEUP_OFFSET UNITYSDK_OFFSET(0x178809F0)
#define HNLDEPMOCKE_SET_GENERATION_OFFSET UNITYSDK_OFFSET(0x17880980)
#define HNLDEPMOCKE_SET_KIND_OFFSET UNITYSDK_OFFSET(0x178809E0)
#define HNLDEPMOCKE_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x178809A0)
#define HNLDEPMOCKE_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x178809C0)
#define HNLDEPMOCKE_SET_SAVEDBOSSLINEUP_OFFSET UNITYSDK_OFFSET(0x17880A00)

inline static constexpr unsigned int HNLDEPMOCKE_TypeDefinitionIndex = 87741;

	class HNLDEPMOCKE : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _SavedBossLineup_k__BackingField; // 0x10
		::EAEAHAEBJCH* _Level_k__BackingField; // 0x18
		::System::UInt32 _LevelID_k__BackingField; // 0x20
		::RPG::Client::ActivityBangboo::BangbooPreparationKind _Kind_k__BackingField; // 0x24
		::System::UInt32 _Generation_k__BackingField; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLDEPMOCKE_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_Generation()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLDEPMOCKE_GET_GENERATION_OFFSET))(this);
		}

		::System::Void set_Generation(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HNLDEPMOCKE_SET_GENERATION_OFFSET))(this, a1);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLDEPMOCKE_GET_LEVELID_OFFSET))(this);
		}

		::System::Void set_LevelID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HNLDEPMOCKE_SET_LEVELID_OFFSET))(this, a1);
		}

		::EAEAHAEBJCH* get_Level()
		{
			return ((::EAEAHAEBJCH*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLDEPMOCKE_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_Level(::EAEAHAEBJCH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EAEAHAEBJCH*))((::PBYTE)hIl2Cpp + HNLDEPMOCKE_SET_LEVEL_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityBangboo::BangbooPreparationKind get_Kind()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooPreparationKind(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLDEPMOCKE_GET_KIND_OFFSET))(this);
		}

		::System::Void set_Kind(::RPG::Client::ActivityBangboo::BangbooPreparationKind a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooPreparationKind))((::PBYTE)hIl2Cpp + HNLDEPMOCKE_SET_KIND_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_SavedBossLineup()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLDEPMOCKE_GET_SAVEDBOSSLINEUP_OFFSET))(this);
		}

		::System::Void set_SavedBossLineup(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + HNLDEPMOCKE_SET_SAVEDBOSSLINEUP_OFFSET))(this, a1);
		}

	};
