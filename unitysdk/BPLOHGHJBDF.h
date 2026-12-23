#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BPLOHGHJBDF_BEDJKGJOKOE_OFFSET UNITYSDK_OFFSET(0xD162D70)
#define BPLOHGHJBDF_CTOR_OFFSET UNITYSDK_OFFSET(0xD162E30)
#define BPLOHGHJBDF_IMHONPLDBJG_OFFSET UNITYSDK_OFFSET(0xD162DD0)
#define BPLOHGHJBDF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD162CE0)

inline static constexpr unsigned int BPLOHGHJBDF_TypeDefinitionIndex = 82797;

	class BPLOHGHJBDF : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::Int32>* LIDOBFBNBKC; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPLOHGHJBDF_CTOR_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPLOHGHJBDF_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void BEDJKGJOKOE(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPLOHGHJBDF_BEDJKGJOKOE_OFFSET))(this, a1);
		}

		::System::Boolean IMHONPLDBJG(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPLOHGHJBDF_IMHONPLDBJG_OFFSET))(this, a1);
		}

	};
