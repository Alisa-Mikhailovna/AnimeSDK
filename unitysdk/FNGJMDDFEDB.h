#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FNGJMDDFEDB;
class JDJIDCGFMNA;
namespace R3 { template <typename T> class Observable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FNGJMDDFEDB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172DBA70)
#define FNGJMDDFEDB_CTOR_OFFSET UNITYSDK_OFFSET(0x172DBB00)
#define FNGJMDDFEDB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172DBB10)
#define FNGJMDDFEDB_GET_AVATARS_OFFSET UNITYSDK_OFFSET(0x172DBA30)
#define FNGJMDDFEDB_GET_SELECTEDAVATARID_OFFSET UNITYSDK_OFFSET(0x172DBA50)
#define FNGJMDDFEDB_SET_AVATARS_OFFSET UNITYSDK_OFFSET(0x172DBA40)
#define FNGJMDDFEDB_SET_SELECTEDAVATARID_OFFSET UNITYSDK_OFFSET(0x172DBA60)

inline static constexpr unsigned int FNGJMDDFEDB_TypeDefinitionIndex = 86601;

	class FNGJMDDFEDB : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::UInt32>* _SelectedAvatarID_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* _Avatars_k__BackingField; // 0x18
		::System::Boolean GFAMGLFOMGI; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGJMDDFEDB_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* get_Avatars()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGJMDDFEDB_GET_AVATARS_OFFSET))(this);
		}

		::System::Void set_Avatars(::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*))((::PBYTE)hIl2Cpp + FNGJMDDFEDB_SET_AVATARS_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_SelectedAvatarID()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGJMDDFEDB_GET_SELECTEDAVATARID_OFFSET))(this);
		}

		::System::Void set_SelectedAvatarID(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FNGJMDDFEDB_SET_SELECTEDAVATARID_OFFSET))(this, a1);
		}

		static ::FNGJMDDFEDB* BPLPBPMEODA(::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* a1, ::R3::Observable_1<::System::UInt32>* a2)
		{
			return ((::FNGJMDDFEDB*(*)(::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FNGJMDDFEDB_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGJMDDFEDB_DISPOSE_OFFSET))(this);
		}

	};
