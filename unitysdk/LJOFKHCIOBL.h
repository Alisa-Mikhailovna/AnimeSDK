#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOIDAFNLOHH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJOFKHCIOBL_CTOR_OFFSET UNITYSDK_OFFSET(0xC723BD0)
#define LJOFKHCIOBL_GET_UNITS_OFFSET UNITYSDK_OFFSET(0xC723BB0)
#define LJOFKHCIOBL_SET_UNITS_OFFSET UNITYSDK_OFFSET(0xC723BC0)

inline static constexpr unsigned int LJOFKHCIOBL_TypeDefinitionIndex = 82511;

	class LJOFKHCIOBL : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::AOIDAFNLOHH*>* _Units_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOFKHCIOBL_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::AOIDAFNLOHH*>* get_Units()
		{
			return ((::System::Collections::Generic::List_1<::AOIDAFNLOHH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJOFKHCIOBL_GET_UNITS_OFFSET))(this);
		}

		::System::Void set_Units(::System::Collections::Generic::List_1<::AOIDAFNLOHH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AOIDAFNLOHH*>*))((::PBYTE)hIl2Cpp + LJOFKHCIOBL_SET_UNITS_OFFSET))(this, a1);
		}

	};
