#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBGAECGPEFF_IterState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OBGAECGPEFF_FIACOPJKGLF.h"
#include "unitysdk/System/Nullable_1.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define OBGAECGPEFF_HMNLNCHNJMA_ANJGFHEMIAK_OFFSET UNITYSDK_OFFSET(0xCE59690)
#define OBGAECGPEFF_HMNLNCHNJMA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE59B40)
#define OBGAECGPEFF_HMNLNCHNJMA_FJJOBECCOPN_OFFSET UNITYSDK_OFFSET(0xCE591D0)
#define OBGAECGPEFF_HMNLNCHNJMA_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xCE58B40)
#define OBGAECGPEFF_HMNLNCHNJMA_GOMGNDCDHIN_OFFSET UNITYSDK_OFFSET(0xCE59280)
#define OBGAECGPEFF_HMNLNCHNJMA_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xCE59320)

inline static constexpr unsigned int OBGAECGPEFF_HMNLNCHNJMA_TypeDefinitionIndex = 57296;

	class OBGAECGPEFF_HMNLNCHNJMA : public ::System::Object
	{
	public:
		::System::Text::StringBuilder* NINEIMIEFHM; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* LCAPAJEHGAI; // 0x18
		::OBGAECGPEFF_IterState DLNIGFGLPLJ; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGAECGPEFF_HMNLNCHNJMA_CTOR_OFFSET))(this);
		}

		::System::Void FPKLDCGAJGP(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OBGAECGPEFF_HMNLNCHNJMA_FPKLDCGAJGP_OFFSET))(this, a1);
		}

		::System::Void KHNCMBEFIKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGAECGPEFF_HMNLNCHNJMA_KHNCMBEFIKI_OFFSET))(this);
		}

		::System::Boolean ANJGFHEMIAK(::System::String* a1, ::OBGAECGPEFF_FIACOPJKGLF a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::OBGAECGPEFF_FIACOPJKGLF))((::PBYTE)hIl2Cpp + OBGAECGPEFF_HMNLNCHNJMA_ANJGFHEMIAK_OFFSET))(this, a1, a2);
		}

		::System::Nullable_1<::System::Char> GOMGNDCDHIN(::System::String* a1, ::System::Int32 a2)
		{
			return ((::System::Nullable_1<::System::Char>(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + OBGAECGPEFF_HMNLNCHNJMA_GOMGNDCDHIN_OFFSET))(this, a1, a2);
		}

		::System::Nullable_1<::System::Char> FJJOBECCOPN(::System::String* a1, ::System::Int32 a2)
		{
			return ((::System::Nullable_1<::System::Char>(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + OBGAECGPEFF_HMNLNCHNJMA_FJJOBECCOPN_OFFSET))(this, a1, a2);
		}

	};
