#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class CHEKLHDLPLM;
class NOEGFGMIMLG;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class String; }

#define CHEKLHDLPLM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE295710)
#define CHEKLHDLPLM_CTOR_OFFSET UNITYSDK_OFFSET(0xE295800)
#define CHEKLHDLPLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE295810)
#define CHEKLHDLPLM_GET_ENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xE2956D0)
#define CHEKLHDLPLM_GET_ISONGOING_OFFSET UNITYSDK_OFFSET(0xE295690)
#define CHEKLHDLPLM_GET_PASSEDSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xE2956B0)
#define CHEKLHDLPLM_GET_REDDOT_OFFSET UNITYSDK_OFFSET(0xE2956F0)
#define CHEKLHDLPLM_GET_STARTCHALLENGELEVEL_OFFSET UNITYSDK_OFFSET(0xE295670)
#define CHEKLHDLPLM_SET_ENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xE2956E0)
#define CHEKLHDLPLM_SET_ISONGOING_OFFSET UNITYSDK_OFFSET(0xE2956A0)
#define CHEKLHDLPLM_SET_PASSEDSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xE2956C0)
#define CHEKLHDLPLM_SET_REDDOT_OFFSET UNITYSDK_OFFSET(0xE295700)
#define CHEKLHDLPLM_SET_STARTCHALLENGELEVEL_OFFSET UNITYSDK_OFFSET(0xE295680)

inline static constexpr unsigned int CHEKLHDLPLM_TypeDefinitionIndex = 86617;

	class CHEKLHDLPLM : public ::System::Object
	{
	public:
		::R3::Observer_1<::R3::Unit>* _StartChallengeLevel_k__BackingField; // 0x10
		::R3::Observable_1<::System::String*>* _EnemyIconPath_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsOngoing_k__BackingField; // 0x20
		::R3::Observable_1<::System::String*>* _RedDot_k__BackingField; // 0x28
		::R3::Observable_1<::System::UInt32>* _PassedStarCount_k__BackingField; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_CTOR_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* get_StartChallengeLevel()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_GET_STARTCHALLENGELEVEL_OFFSET))(this);
		}

		::System::Void set_StartChallengeLevel(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_SET_STARTCHALLENGELEVEL_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsOngoing()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_GET_ISONGOING_OFFSET))(this);
		}

		::System::Void set_IsOngoing(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_SET_ISONGOING_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_PassedStarCount()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_GET_PASSEDSTARCOUNT_OFFSET))(this);
		}

		::System::Void set_PassedStarCount(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_SET_PASSEDSTARCOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_EnemyIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_GET_ENEMYICONPATH_OFFSET))(this);
		}

		::System::Void set_EnemyIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_SET_ENEMYICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_RedDot()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_GET_REDDOT_OFFSET))(this);
		}

		::System::Void set_RedDot(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_SET_REDDOT_OFFSET))(this, a1);
		}

		static ::CHEKLHDLPLM* BPLPBPMEODA(::NOEGFGMIMLG* a1, ::R3::Observable_1<::System::Boolean>* a2, ::R3::Observer_1<::R3::Unit>* a3)
		{
			return ((::CHEKLHDLPLM*(*)(::NOEGFGMIMLG*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_BPLPBPMEODA_OFFSET))(a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEKLHDLPLM_DISPOSE_OFFSET))(this);
		}

	};
