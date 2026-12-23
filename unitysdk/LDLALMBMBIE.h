#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define LDLALMBMBIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC6190C0)
#define LDLALMBMBIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC619050)
#define LDLALMBMBIE_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xC618ED0)
#define LDLALMBMBIE_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC618EC0)
#define LDLALMBMBIE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC618EE0)

inline static constexpr unsigned int LDLALMBMBIE_TypeDefinitionIndex = 87780;

	class LDLALMBMBIE : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* _IsUnlocked_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* _IsFinished_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLALMBMBIE_CTOR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsUnlocked()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLALMBMBIE_GET_ISUNLOCKED_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsFinished()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLALMBMBIE_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLALMBMBIE_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLALMBMBIE_DISPOSE_OFFSET))(this);
		}

	};
