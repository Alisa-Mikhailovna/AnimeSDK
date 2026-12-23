#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ABOFEACHGAL;
class KJAHOGDJHIJ;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }

#define KJAHOGDJHIJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC3CC190)
#define KJAHOGDJHIJ_CDANMPGNPHN_OFFSET UNITYSDK_OFFSET(0xC3CC7F0)
#define KJAHOGDJHIJ_CNLKKGDGDCE_OFFSET UNITYSDK_OFFSET(0xC3CC140)
#define KJAHOGDJHIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3CC7D0)
#define KJAHOGDJHIJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3CC8B0)
#define KJAHOGDJHIJ_GET_TEXTENABLED_OFFSET UNITYSDK_OFFSET(0xC3CC180)

inline static constexpr unsigned int KJAHOGDJHIJ_TypeDefinitionIndex = 86523;

	class KJAHOGDJHIJ : public ::System::Object
	{
	public:
		::R3::ReadOnlyReactiveProperty_1<::System::UInt32>* HDHEJMDKLKL; // 0x10
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x18
		::R3::Observable_1<::System::Boolean>* _TextEnabled_k__BackingField; // 0x20
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* MCGHDGHBHFB; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor(::ABOFEACHGAL* a1, ::R3::ReadOnlyReactiveProperty_1<::System::UInt32>* a2, ::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* a3, ::R3::Observable_1<::System::Boolean>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::R3::ReadOnlyReactiveProperty_1<::System::UInt32>*, ::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KJAHOGDJHIJ_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::R3::Observable_1<::System::Boolean>* CNLKKGDGDCE()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAHOGDJHIJ_CNLKKGDGDCE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_TextEnabled()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAHOGDJHIJ_GET_TEXTENABLED_OFFSET))(this);
		}

		static ::KJAHOGDJHIJ* BPLPBPMEODA(::ABOFEACHGAL* a1, ::R3::Observable_1<::System::UInt32>* a2, ::R3::Observable_1<::System::Boolean>* a3, ::R3::Observable_1<::System::Boolean>* a4, ::System::Boolean a5)
		{
			return ((::KJAHOGDJHIJ*(*)(::ABOFEACHGAL*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KJAHOGDJHIJ_BPLPBPMEODA_OFFSET))(a1, a2, a3, a4, a5);
		}

		::System::Void CDANMPGNPHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAHOGDJHIJ_CDANMPGNPHN_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAHOGDJHIJ_DISPOSE_OFFSET))(this);
		}

	};
