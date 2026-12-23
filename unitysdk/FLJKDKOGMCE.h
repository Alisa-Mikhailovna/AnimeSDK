#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace R3 { template <typename T> class Observable_1; }

#define FLJKDKOGMCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17297C40)
#define FLJKDKOGMCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17297BF0)
#define FLJKDKOGMCE_GET_ANCHORWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x17297BD0)
#define FLJKDKOGMCE_GET_ISELITE_OFFSET UNITYSDK_OFFSET(0x17297BB0)
#define FLJKDKOGMCE_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x17297B90)
#define FLJKDKOGMCE_SET_ANCHORWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x17297BE0)
#define FLJKDKOGMCE_SET_ISELITE_OFFSET UNITYSDK_OFFSET(0x17297BC0)
#define FLJKDKOGMCE_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x17297BA0)

inline static constexpr unsigned int FLJKDKOGMCE_TypeDefinitionIndex = 88064;

	class FLJKDKOGMCE : public ::System::Object
	{
	public:
		::R3::Observable_1<::UnityEngine::Vector3>* _AnchorWorldPosition_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _IsVisible_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsElite_k__BackingField; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJKDKOGMCE_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJKDKOGMCE_GET_ISVISIBLE_OFFSET))(this);
		}

		::System::Void set_IsVisible(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FLJKDKOGMCE_SET_ISVISIBLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsElite()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJKDKOGMCE_GET_ISELITE_OFFSET))(this);
		}

		::System::Void set_IsElite(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FLJKDKOGMCE_SET_ISELITE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::UnityEngine::Vector3>* get_AnchorWorldPosition()
		{
			return ((::R3::Observable_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJKDKOGMCE_GET_ANCHORWORLDPOSITION_OFFSET))(this);
		}

		::System::Void set_AnchorWorldPosition(::R3::Observable_1<::UnityEngine::Vector3>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + FLJKDKOGMCE_SET_ANCHORWORLDPOSITION_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJKDKOGMCE_DISPOSE_OFFSET))(this);
		}

	};
