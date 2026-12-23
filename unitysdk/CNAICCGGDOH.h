#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CNAICCGGDOH;
class GOFFDNPBHIK;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CNAICCGGDOH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEFE9450)
#define CNAICCGGDOH_CTOR_OFFSET UNITYSDK_OFFSET(0xEFE94E0)
#define CNAICCGGDOH_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEFE94F0)
#define CNAICCGGDOH_GET_AVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xEFE9510)
#define CNAICCGGDOH_MMFIOKJJMJO_OFFSET UNITYSDK_OFFSET(0xEFE8EE0)
#define CNAICCGGDOH_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEFE9500)
#define CNAICCGGDOH_SET_AVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xEFE9520)

inline static constexpr unsigned int CNAICCGGDOH_TypeDefinitionIndex = 69893;

	class CNAICCGGDOH : public ::System::Object
	{
	public:
		::System::UInt32 _AvatarLevel_k__BackingField; // 0x10
		::System::UInt32 _AvatarId_k__BackingField; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAICCGGDOH_CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::CNAICCGGDOH*>* MMFIOKJJMJO(::System::Collections::Generic::IEnumerable_1<::GOFFDNPBHIK*>* a1)
		{
			return ((::System::Collections::Generic::List_1<::CNAICCGGDOH*>*(*)(::System::Collections::Generic::IEnumerable_1<::GOFFDNPBHIK*>*))((::PBYTE)hIl2Cpp + CNAICCGGDOH_MMFIOKJJMJO_OFFSET))(a1);
		}

		static ::CNAICCGGDOH* BPLPBPMEODA(::GOFFDNPBHIK* a1)
		{
			return ((::CNAICCGGDOH*(*)(::GOFFDNPBHIK*))((::PBYTE)hIl2Cpp + CNAICCGGDOH_BPLPBPMEODA_OFFSET))(a1);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAICCGGDOH_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CNAICCGGDOH_SET_AVATARID_OFFSET))(this, a1);
		}

		::System::UInt32 get_AvatarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAICCGGDOH_GET_AVATARLEVEL_OFFSET))(this);
		}

		::System::Void set_AvatarLevel(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CNAICCGGDOH_SET_AVATARLEVEL_OFFSET))(this, a1);
		}

	};
