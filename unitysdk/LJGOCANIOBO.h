#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EOKKIKPGOOF;
class JPMBBGHLKGK;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJGOCANIOBO_CTOR_OFFSET UNITYSDK_OFFSET(0xC716330)
#define LJGOCANIOBO_JOIGBOFMOII_OFFSET UNITYSDK_OFFSET(0xC7158B0)
#define LJGOCANIOBO_LCFIJKHBBFP_OFFSET UNITYSDK_OFFSET(0xC715EE0)
#define LJGOCANIOBO_PLNINKEDIMP_OFFSET UNITYSDK_OFFSET(0xC7160E0)

inline static constexpr unsigned int LJGOCANIOBO_TypeDefinitionIndex = 87707;

	class LJGOCANIOBO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGOCANIOBO_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::JPMBBGHLKGK*>* JOIGBOFMOII(::System::Object* a1)
		{
			return ((::System::Collections::Generic::List_1<::JPMBBGHLKGK*>*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LJGOCANIOBO_JOIGBOFMOII_OFFSET))(this, a1);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* LCFIJKHBBFP()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + LJGOCANIOBO_LCFIJKHBBFP_OFFSET))();
		}

		static ::EOKKIKPGOOF* PLNINKEDIMP(::System::UInt32 a1, ::System::Collections::Generic::List_1<::EOKKIKPGOOF*>* a2, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EOKKIKPGOOF*>* a3, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* a4)
		{
			return ((::EOKKIKPGOOF*(*)(::System::UInt32, ::System::Collections::Generic::List_1<::EOKKIKPGOOF*>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EOKKIKPGOOF*>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + LJGOCANIOBO_PLNINKEDIMP_OFFSET))(a1, a2, a3, a4);
		}

	};
