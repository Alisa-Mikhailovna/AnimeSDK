#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define GGNHIAAKHHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1749DBF0)
#define GGNHIAAKHHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1749DF70)
#define GGNHIAAKHHD_GET_ISLIKED_OFFSET UNITYSDK_OFFSET(0x1749DBE0)
#define GGNHIAAKHHD_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0x1749DBD0)
#define GGNHIAAKHHD_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x1749DBC0)
#define GGNHIAAKHHD_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x1749DD50)
#define GGNHIAAKHHD_GET_STATICLIKECOUNT_OFFSET UNITYSDK_OFFSET(0x1749DD40)
#define GGNHIAAKHHD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1749DD60)

inline static constexpr unsigned int GGNHIAAKHHD_TypeDefinitionIndex = 87798;

	class GGNHIAAKHHD : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Int32>* _LikeCount_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* _IsUnlocked_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* _IsLiked_k__BackingField; // 0x20
		::R3::ReactiveProperty_1<::System::Boolean>* _IsRead_k__BackingField; // 0x28
		::System::UInt32 _StaticLikeCount_k__BackingField; // 0x30
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GGNHIAAKHHD_CTOR_OFFSET))(this, a1);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsUnlocked()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNHIAAKHHD_GET_ISUNLOCKED_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsRead()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNHIAAKHHD_GET_ISREAD_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsLiked()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNHIAAKHHD_GET_ISLIKED_OFFSET))(this);
		}

		::System::UInt32 get_StaticLikeCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNHIAAKHHD_GET_STATICLIKECOUNT_OFFSET))(this);
		}

		::R3::Observable_1<::System::Int32>* get_LikeCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNHIAAKHHD_GET_LIKECOUNT_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNHIAAKHHD_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNHIAAKHHD_DISPOSE_OFFSET))(this);
		}

	};
