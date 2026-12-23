#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DPIKBLOHNFH.h"
class AOPFJGOELGI;
class BBABBGIPMNP;
class CIEKNKNAHMB;
class EHIOLMFKBNL;
class GEDADBPPBKM;
class GHCELHFHJPH;
class JEBOLPEJGCN;
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System { class Action; }
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class ISet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OMNHLAPLAPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD034B10)
#define OMNHLAPLAPN_DBCJOOAGOIH_OFFSET UNITYSDK_OFFSET(0xD035990)
#define OMNHLAPLAPN_GCAMODHMECB_OFFSET UNITYSDK_OFFSET(0xD034EB0)
#define OMNHLAPLAPN_GOAOKNLEIAM_OFFSET UNITYSDK_OFFSET(0xD035CD0)
#define OMNHLAPLAPN_IONECFNBOMF_OFFSET UNITYSDK_OFFSET(0xD034C90)
#define OMNHLAPLAPN_JJFMNNKMANI_OFFSET UNITYSDK_OFFSET(0xD035820)
#define OMNHLAPLAPN_MMDMLPIIDDO_OFFSET UNITYSDK_OFFSET(0xD035420)
#define OMNHLAPLAPN_ONDLJDLEJAE_OFFSET UNITYSDK_OFFSET(0xD0355F0)

inline static constexpr unsigned int OMNHLAPLAPN_TypeDefinitionIndex = 82577;

	class OMNHLAPLAPN : public ::System::Object
	{
	public:
		::EHIOLMFKBNL* EDKNMEKFLFN; // 0x10
		::System::Action_1<::System::Boolean>* PEGGABMOJEJ; // 0x18
		::CIEKNKNAHMB* IKDHAMAGMHI; // 0x20
		::JEBOLPEJGCN* FCLODFLINDE; // 0x28
		::GHCELHFHJPH* BGODJCCEJBB; // 0x30
		::System::Void _ctor(::CIEKNKNAHMB* a1, ::JEBOLPEJGCN* a2, ::EHIOLMFKBNL* a3, ::GHCELHFHJPH* a4, ::System::Action_1<::System::Boolean>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, ::EHIOLMFKBNL*, ::GHCELHFHJPH*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OMNHLAPLAPN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean IONECFNBOMF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::Collections::Generic::ISet_1<::System::Int32>* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Collections::Generic::ISet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OMNHLAPLAPN_IONECFNBOMF_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean GCAMODHMECB(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::System::Collections::Generic::ISet_1<::System::Int32>* a3, ::BBABBGIPMNP* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Collections::Generic::ISet_1<::System::Int32>*, ::BBABBGIPMNP*))((::PBYTE)hIl2Cpp + OMNHLAPLAPN_GCAMODHMECB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void JJFMNNKMANI(::BBABBGIPMNP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BBABBGIPMNP*))((::PBYTE)hIl2Cpp + OMNHLAPLAPN_JJFMNNKMANI_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::Exception*>* MMDMLPIIDDO(::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>* a1, ::AOPFJGOELGI* a2, ::GEDADBPPBKM* a3, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a4, ::System::Int32 a5, ::System::Int32 a6)
		{
			return ((::System::Collections::Generic::List_1<::System::Exception*>*(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>*, ::AOPFJGOELGI*, ::GEDADBPPBKM*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OMNHLAPLAPN_MMDMLPIIDDO_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		static ::System::Void DBCJOOAGOIH(::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>* a1, ::System::Collections::Generic::ICollection_1<::System::Exception*>* a2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyList_1<::DPIKBLOHNFH>*, ::System::Collections::Generic::ICollection_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + OMNHLAPLAPN_DBCJOOAGOIH_OFFSET))(a1, a2);
		}

		static ::System::Void GOAOKNLEIAM(::System::Action* a1, ::System::Collections::Generic::ICollection_1<::System::Exception*>* a2)
		{
			return ((::System::Void(*)(::System::Action*, ::System::Collections::Generic::ICollection_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + OMNHLAPLAPN_GOAOKNLEIAM_OFFSET))(a1, a2);
		}

		static ::System::Void ONDLJDLEJAE(::System::Exception* a1, ::System::Collections::Generic::IReadOnlyCollection_1<::System::Exception*>* a2)
		{
			return ((::System::Void(*)(::System::Exception*, ::System::Collections::Generic::IReadOnlyCollection_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + OMNHLAPLAPN_ONDLJDLEJAE_OFFSET))(a1, a2);
		}

	};
