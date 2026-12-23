#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AJIOLNHOGFC;
class NLNHLDICMNA;
namespace ObservableCollections { template <typename T> class IReadOnlyObservableList_1; }
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HOPKLLONKGK_AHJABFGIDHE_OFFSET UNITYSDK_OFFSET(0x178A5BF0)
#define HOPKLLONKGK_BIBBDECDGEK_OFFSET UNITYSDK_OFFSET(0x178A5EC0)
#define HOPKLLONKGK_CTOR_OFFSET UNITYSDK_OFFSET(0x178A5CC0)
#define HOPKLLONKGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178A64A0)
#define HOPKLLONKGK_FDGOCPOGBGG_OFFSET UNITYSDK_OFFSET(0x178A5F00)
#define HOPKLLONKGK_FEANOGCAFMO_OFFSET UNITYSDK_OFFSET(0x178A5C30)
#define HOPKLLONKGK_GET_HASPREVIEW_OFFSET UNITYSDK_OFFSET(0x178A5C70)
#define HOPKLLONKGK_GET_ISPREVIEWSTARVISIBLE_OFFSET UNITYSDK_OFFSET(0x178A5CB0)
#define HOPKLLONKGK_GET_ISPREVIEWVISIBLE_OFFSET UNITYSDK_OFFSET(0x178A5CA0)
#define HOPKLLONKGK_GET_PREVIEWSTAR_OFFSET UNITYSDK_OFFSET(0x178A5C90)
#define HOPKLLONKGK_GET_PREVIEWWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x178A5C80)
#define HOPKLLONKGK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x178A6280)

inline static constexpr unsigned int HOPKLLONKGK_TypeDefinitionIndex = 87848;

	class HOPKLLONKGK : public ::System::Object
	{
	public:
		::ObservableCollections::ObservableList_1<::NLNHLDICMNA*>* KHFBEGBEDAN; // 0x10
		::R3::ReactiveProperty_1<::UnityEngine::Vector3>* _PreviewWorldPosition_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* _HasPreview_k__BackingField; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* _IsPreviewStarVisible_k__BackingField; // 0x28
		::R3::ReactiveProperty_1<::System::Boolean>* _IsPreviewVisible_k__BackingField; // 0x30
		::System::Collections::Generic::List_1<::AJIOLNHOGFC*>* DEFHIFNINCC; // 0x38
		::R3::ReactiveProperty_1<::System::UInt32>* _PreviewStar_k__BackingField; // 0x40
		::System::Boolean GFAMGLFOMGI; // 0x48
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOPKLLONKGK_CTOR_OFFSET))(this, a1);
		}

		::ObservableCollections::IReadOnlyObservableList_1<::NLNHLDICMNA*>* AHJABFGIDHE()
		{
			return ((::ObservableCollections::IReadOnlyObservableList_1<::NLNHLDICMNA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPKLLONKGK_AHJABFGIDHE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::AJIOLNHOGFC*>* FEANOGCAFMO()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::AJIOLNHOGFC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPKLLONKGK_FEANOGCAFMO_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_HasPreview()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPKLLONKGK_GET_HASPREVIEW_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::UnityEngine::Vector3>* get_PreviewWorldPosition()
		{
			return ((::R3::ReactiveProperty_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPKLLONKGK_GET_PREVIEWWORLDPOSITION_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_PreviewStar()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPKLLONKGK_GET_PREVIEWSTAR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsPreviewVisible()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPKLLONKGK_GET_ISPREVIEWVISIBLE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsPreviewStarVisible()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPKLLONKGK_GET_ISPREVIEWSTARVISIBLE_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::NLNHLDICMNA*>* BIBBDECDGEK()
		{
			return ((::ObservableCollections::ObservableList_1<::NLNHLDICMNA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPKLLONKGK_BIBBDECDGEK_OFFSET))(this);
		}

		::System::Void FDGOCPOGBGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPKLLONKGK_FDGOCPOGBGG_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPKLLONKGK_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPKLLONKGK_DISPOSE_OFFSET))(this);
		}

	};
