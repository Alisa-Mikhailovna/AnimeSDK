#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NNBGLHMGPIC.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AOEEFDOPLIA;
class MCIIACPKFGB;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { class CompositeDisposable; }

#define DNCBHOFEOCO_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0x137E4C80)
#define DNCBHOFEOCO_CBNCMDMPEIH_OFFSET UNITYSDK_OFFSET(0x137E47C0)
#define DNCBHOFEOCO_CTOR_OFFSET UNITYSDK_OFFSET(0x137E3ED0)
#define DNCBHOFEOCO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x137E4EE0)
#define DNCBHOFEOCO_FNHLFFNAMLA_OFFSET UNITYSDK_OFFSET(0x137E4C20)
#define DNCBHOFEOCO_GEAANIJKBOC_OFFSET UNITYSDK_OFFSET(0x137E4610)
#define DNCBHOFEOCO_JHJBFPEGLFG_OFFSET UNITYSDK_OFFSET(0x137E4110)
#define DNCBHOFEOCO_JNFOEMMIDGC_OFFSET UNITYSDK_OFFSET(0x137E4950)
#define DNCBHOFEOCO_OODLFOODKCO_OFFSET UNITYSDK_OFFSET(0x137E4ED0)

inline static constexpr unsigned int DNCBHOFEOCO_TypeDefinitionIndex = 88062;

	class DNCBHOFEOCO : public ::System::Object
	{
	public:
		::R3::CompositeDisposable* GKOPNAOCEPK; // 0x10
		::ObservableCollections::ObservableList_1<::AOEEFDOPLIA*>* GCIKKMGIPIO; // 0x18
		::System::Boolean GFAMGLFOMGI; // 0x20
		::System::Boolean DCEFEJNMMFO; // 0x21
		::System::Void _ctor(::MCIIACPKFGB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MCIIACPKFGB*))((::PBYTE)hIl2Cpp + DNCBHOFEOCO_CTOR_OFFSET))(this, a1);
		}

		::System::Void JHJBFPEGLFG(::NNBGLHMGPIC a1)
		{
			return ((::System::Void(*)(::PVOID, ::NNBGLHMGPIC))((::PBYTE)hIl2Cpp + DNCBHOFEOCO_JHJBFPEGLFG_OFFSET))(this, a1);
		}

		::System::Int32 GEAANIJKBOC()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCBHOFEOCO_GEAANIJKBOC_OFFSET))(this);
		}

		::UnityEngine::Vector3 CBNCMDMPEIH(::NNBGLHMGPIC a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::NNBGLHMGPIC))((::PBYTE)hIl2Cpp + DNCBHOFEOCO_CBNCMDMPEIH_OFFSET))(this, a1);
		}

		::System::Boolean JNFOEMMIDGC(::UnityEngine::Vector3 a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DNCBHOFEOCO_JNFOEMMIDGC_OFFSET))(this, a1, a2);
		}

		::System::Void FNHLFFNAMLA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DNCBHOFEOCO_FNHLFFNAMLA_OFFSET))(this, a1);
		}

		::System::Void BNNKNIJBGPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCBHOFEOCO_BNNKNIJBGPA_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::AOEEFDOPLIA*>* OODLFOODKCO()
		{
			return ((::ObservableCollections::ObservableList_1<::AOEEFDOPLIA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCBHOFEOCO_OODLFOODKCO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCBHOFEOCO_DISPOSE_OFFSET))(this);
		}

	};
