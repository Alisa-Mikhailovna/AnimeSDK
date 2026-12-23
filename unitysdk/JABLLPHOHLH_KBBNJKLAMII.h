#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JABLLPHOHLH_KBBNJKLAMII_CTOR_OFFSET UNITYSDK_OFFSET(0xBF46AC0)
#define JABLLPHOHLH_KBBNJKLAMII_RENT_OFFSET UNITYSDK_OFFSET(0xBF46B20)
#define JABLLPHOHLH_KBBNJKLAMII_RETURN_OFFSET UNITYSDK_OFFSET(0xBF46CF0)

inline static constexpr unsigned int JABLLPHOHLH_KBBNJKLAMII_TypeDefinitionIndex = 63767;

	class JABLLPHOHLH_KBBNJKLAMII : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Il2CppArray<::System::Char>*>* PGAKHAKKGAN; // 0x10
		::System::Collections::Generic::List_1<::Il2CppArray<::System::Char>*>* CHJJCIMIFJJ; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABLLPHOHLH_KBBNJKLAMII_CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Char>* Rent(::System::Int32 a1)
		{
			return ((::Il2CppArray<::System::Char>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JABLLPHOHLH_KBBNJKLAMII_RENT_OFFSET))(this, a1);
		}

		::System::Void Return(::Il2CppArray<::System::Char>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + JABLLPHOHLH_KBBNJKLAMII_RETURN_OFFSET))(this, a1);
		}

	};
