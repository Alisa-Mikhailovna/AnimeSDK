#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNIIGHAFOJL.h"
#include "unitysdk/System/Object.h"
class BOGALJJMKCM;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BOGALJJMKCM_CCTOR_OFFSET UNITYSDK_OFFSET(0xD140520)
#define BOGALJJMKCM_CTOR_OFFSET UNITYSDK_OFFSET(0xD13F4B0)
#define BOGALJJMKCM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xD13FF90)
#define BOGALJJMKCM_EQUALS_OFFSET UNITYSDK_OFFSET(0xD13F8F0)
#define BOGALJJMKCM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD140000)
#define BOGALJJMKCM_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD13F8D0)
#define BOGALJJMKCM_GET_LEVELS_OFFSET UNITYSDK_OFFSET(0xD13F8E0)
#define BOGALJJMKCM_GET_UNINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD13F480)
#define BOGALJJMKCM_MANJBJFOPDG_OFFSET UNITYSDK_OFFSET(0xD13F550)

inline static constexpr unsigned int BOGALJJMKCM_TypeDefinitionIndex = 86032;

	class BOGALJJMKCM : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::BNIIGHAFOJL>* _Levels_k__BackingField; // 0x10
		::System::Boolean _IsInitialized_k__BackingField; // 0x18
		static ::BOGALJJMKCM** StaticGet__Uninitialized_k__BackingField()
		{
			return (::BOGALJJMKCM**)UnitySDK::FromName("", "BOGALJJMKCM")->GetStaticField(0x40E30);
		}

		::System::Void _ctor(::System::Boolean a1, ::System::Collections::Generic::IReadOnlyList_1<::BNIIGHAFOJL>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::IReadOnlyList_1<::BNIIGHAFOJL>*))((::PBYTE)hIl2Cpp + BOGALJJMKCM_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOGALJJMKCM_CCTOR_OFFSET))();
		}

		static ::BOGALJJMKCM* get_Uninitialized()
		{
			return ((::BOGALJJMKCM*(*)())((::PBYTE)hIl2Cpp + BOGALJJMKCM_GET_UNINITIALIZED_OFFSET))();
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGALJJMKCM_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::BNIIGHAFOJL>* get_Levels()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::BNIIGHAFOJL>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGALJJMKCM_GET_LEVELS_OFFSET))(this);
		}

		::System::Boolean Equals(::BOGALJJMKCM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BOGALJJMKCM*))((::PBYTE)hIl2Cpp + BOGALJJMKCM_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BOGALJJMKCM_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGALJJMKCM_GETHASHCODE_OFFSET))(this);
		}

		static ::Il2CppArray<::BNIIGHAFOJL>* MANJBJFOPDG(::System::Collections::Generic::IReadOnlyList_1<::BNIIGHAFOJL>* a1)
		{
			return ((::Il2CppArray<::BNIIGHAFOJL>*(*)(::System::Collections::Generic::IReadOnlyList_1<::BNIIGHAFOJL>*))((::PBYTE)hIl2Cpp + BOGALJJMKCM_MANJBJFOPDG_OFFSET))(a1);
		}

	};
