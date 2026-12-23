#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EOKKIKPGOOF;
class JPMBBGHLKGK;
class LJGOCANIOBO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BDPNKGJPIPK_ADFFOCBJIII_OFFSET UNITYSDK_OFFSET(0xBED9BF0)
#define BDPNKGJPIPK_CTOR_OFFSET UNITYSDK_OFFSET(0xBED9AD0)
#define BDPNKGJPIPK_DCPBLIOJPLK_OFFSET UNITYSDK_OFFSET(0xBED9B50)
#define BDPNKGJPIPK_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xBED9E90)
#define BDPNKGJPIPK_JEKDFLAMJON_OFFSET UNITYSDK_OFFSET(0xBED9B10)

inline static constexpr unsigned int BDPNKGJPIPK_TypeDefinitionIndex = 87710;

	class BDPNKGJPIPK : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EOKKIKPGOOF*>* ENCFBDENEIG; // 0x10
		::System::Collections::Generic::List_1<::JPMBBGHLKGK*>* IMLJBOJOIPP; // 0x18
		::System::Void _ctor(::LJGOCANIOBO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LJGOCANIOBO*))((::PBYTE)hIl2Cpp + BDPNKGJPIPK_CTOR_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::JPMBBGHLKGK*>* JEKDFLAMJON()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::JPMBBGHLKGK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPNKGJPIPK_JEKDFLAMJON_OFFSET))(this);
		}

		::System::Boolean DCPBLIOJPLK(::System::UInt32 a1, ::EOKKIKPGOOF* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::EOKKIKPGOOF*))((::PBYTE)hIl2Cpp + BDPNKGJPIPK_DCPBLIOJPLK_OFFSET))(this, a1, a2);
		}

		::System::Void ADFFOCBJIII(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BDPNKGJPIPK_ADFFOCBJIII_OFFSET))(this, a1);
		}

		::System::Void ICKFDCLGKBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPNKGJPIPK_ICKFDCLGKBM_OFFSET))(this);
		}

	};
