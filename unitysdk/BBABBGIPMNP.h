#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIKBLOHNFH.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BBABBGIPMNP_CTOR_OFFSET UNITYSDK_OFFSET(0x17962A20)
#define BBABBGIPMNP_GET_CELLSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0x179629F0)
#define BBABBGIPMNP_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x179629B0)
#define BBABBGIPMNP_GET_ISROLLEDBACK_OFFSET UNITYSDK_OFFSET(0x17962A00)
#define BBABBGIPMNP_GET_PREVIOUSCONFIG_OFFSET UNITYSDK_OFFSET(0x179629C0)
#define BBABBGIPMNP_GET_PREVIOUSHEIGHT_OFFSET UNITYSDK_OFFSET(0x179629E0)
#define BBABBGIPMNP_GET_PREVIOUSWIDTH_OFFSET UNITYSDK_OFFSET(0x179629D0)
#define BBABBGIPMNP_SET_ISROLLEDBACK_OFFSET UNITYSDK_OFFSET(0x17962A10)

inline static constexpr unsigned int BBABBGIPMNP_TypeDefinitionIndex = 82584;

	class BBABBGIPMNP : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>* _CellSnapshots_k__BackingField; // 0x10
		::RPG::GameCore::BangbooVsChenlingEntityConfig* _PreviousConfig_k__BackingField; // 0x18
		::AOPFJGOELGI* _Entity_k__BackingField; // 0x20
		::System::Boolean _IsRolledBack_k__BackingField; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 _PreviousHeight_k__BackingField; // 0x2C
		::System::Int32 _PreviousWidth_k__BackingField; // 0x30
		::System::Void _ctor(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>*))((::PBYTE)hIl2Cpp + BBABBGIPMNP_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::AOPFJGOELGI* get_Entity()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBABBGIPMNP_GET_ENTITY_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingEntityConfig* get_PreviousConfig()
		{
			return ((::RPG::GameCore::BangbooVsChenlingEntityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBABBGIPMNP_GET_PREVIOUSCONFIG_OFFSET))(this);
		}

		::System::Int32 get_PreviousWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBABBGIPMNP_GET_PREVIOUSWIDTH_OFFSET))(this);
		}

		::System::Int32 get_PreviousHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBABBGIPMNP_GET_PREVIOUSHEIGHT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>* get_CellSnapshots()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBABBGIPMNP_GET_CELLSNAPSHOTS_OFFSET))(this);
		}

		::System::Boolean get_IsRolledBack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBABBGIPMNP_GET_ISROLLEDBACK_OFFSET))(this);
		}

		::System::Void set_IsRolledBack(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBABBGIPMNP_SET_ISROLLEDBACK_OFFSET))(this, a1);
		}

	};
