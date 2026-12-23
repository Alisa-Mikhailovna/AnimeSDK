#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NOEGFGMIMLG;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define NOEGFGMIMLG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCD92ED0)
#define NOEGFGMIMLG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD92F40)
#define NOEGFGMIMLG_GET_ENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xCD92EB0)
#define NOEGFGMIMLG_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xCD92EA0)
#define NOEGFGMIMLG_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xCD92E90)
#define NOEGFGMIMLG_GET_PASSEDSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xCD92EC0)

inline static constexpr unsigned int NOEGFGMIMLG_TypeDefinitionIndex = 86020;

	class NOEGFGMIMLG : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::UInt32>* _PassedStarCount_k__BackingField; // 0x10
		::System::String* _EnemyIconPath_k__BackingField; // 0x18
		::System::UInt32 _EnemyID_k__BackingField; // 0x20
		::System::UInt32 _LevelID_k__BackingField; // 0x24
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::R3::Observable_1<::System::UInt32>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + NOEGFGMIMLG_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGFGMIMLG_GET_LEVELID_OFFSET))(this);
		}

		::System::UInt32 get_EnemyID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGFGMIMLG_GET_ENEMYID_OFFSET))(this);
		}

		::System::String* get_EnemyIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGFGMIMLG_GET_ENEMYICONPATH_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_PassedStarCount()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOEGFGMIMLG_GET_PASSEDSTARCOUNT_OFFSET))(this);
		}

		static ::NOEGFGMIMLG* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::R3::Observable_1<::System::UInt32>* a4)
		{
			return ((::NOEGFGMIMLG*(*)(::System::UInt32, ::System::UInt32, ::System::String*, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + NOEGFGMIMLG_BPLPBPMEODA_OFFSET))(a1, a2, a3, a4);
		}

	};
