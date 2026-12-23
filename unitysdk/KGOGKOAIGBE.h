#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIKBLOHNFH.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KGOGKOAIGBE_CTOR_OFFSET UNITYSDK_OFFSET(0xC37D8D0)
#define KGOGKOAIGBE_GET_CELLSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xC37D8C0)
#define KGOGKOAIGBE_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xC37D880)
#define KGOGKOAIGBE_GET_SOURCELANEINDEX_OFFSET UNITYSDK_OFFSET(0xC37D890)
#define KGOGKOAIGBE_GET_SOURCELANEPOSITION_OFFSET UNITYSDK_OFFSET(0xC37D8A0)
#define KGOGKOAIGBE_GET_WASRELOCATED_OFFSET UNITYSDK_OFFSET(0xC37D8B0)

inline static constexpr unsigned int KGOGKOAIGBE_TypeDefinitionIndex = 82585;

	class KGOGKOAIGBE : public ::System::Object
	{
	public:
		::AOPFJGOELGI* _Entity_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>* _CellSnapshots_k__BackingField; // 0x18
		::System::Int32 _SourceLaneIndex_k__BackingField; // 0x20
		::System::Boolean _WasRelocated_k__BackingField; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single _SourceLanePosition_k__BackingField; // 0x28
		::System::Void _ctor(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Single a3, ::System::Boolean a4, ::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>*))((::PBYTE)hIl2Cpp + KGOGKOAIGBE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::AOPFJGOELGI* get_Entity()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOGKOAIGBE_GET_ENTITY_OFFSET))(this);
		}

		::System::Int32 get_SourceLaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOGKOAIGBE_GET_SOURCELANEINDEX_OFFSET))(this);
		}

		::System::Single get_SourceLanePosition()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOGKOAIGBE_GET_SOURCELANEPOSITION_OFFSET))(this);
		}

		::System::Boolean get_WasRelocated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOGKOAIGBE_GET_WASRELOCATED_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>* get_CellSnapshots()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOGKOAIGBE_GET_CELLSNAPSHOTS_OFFSET))(this);
		}

	};
