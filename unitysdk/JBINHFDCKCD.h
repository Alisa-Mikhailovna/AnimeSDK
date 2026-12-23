#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JBINHFDCKCD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7FB90)
#define JBINHFDCKCD_GET_BUFFRUNTIMEIDS_OFFSET UNITYSDK_OFFSET(0xBF7FF90)
#define JBINHFDCKCD_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xBF7FF80)
#define JBINHFDCKCD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBF7FE90)

inline static constexpr unsigned int JBINHFDCKCD_TypeDefinitionIndex = 80896;

	class JBINHFDCKCD : public ::CDBMFHNMJAE
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* _BuffRuntimeIDs_k__BackingField; // 0x10
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + JBINHFDCKCD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBINHFDCKCD_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBINHFDCKCD_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* get_BuffRuntimeIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBINHFDCKCD_GET_BUFFRUNTIMEIDS_OFFSET))(this);
		}

	};
