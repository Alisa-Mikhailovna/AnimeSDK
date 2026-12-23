#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMKNOKFMPKG;
class CEOCAFCLENL;
class EAEAHAEBJCH;
namespace RPG::GameCore { class BangbooVsChenlingLevelConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KNLCDDMKGEG_BLCIDKOFOMD_OFFSET UNITYSDK_OFFSET(0xC4E3D80)
#define KNLCDDMKGEG_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E3850)
#define KNLCDDMKGEG_ECBOHCKLDEE_OFFSET UNITYSDK_OFFSET(0xC4E38D0)
#define KNLCDDMKGEG_KIHOOOKCMHN_OFFSET UNITYSDK_OFFSET(0xC4E43D0)

inline static constexpr unsigned int KNLCDDMKGEG_TypeDefinitionIndex = 87731;

	class KNLCDDMKGEG : public ::System::Object
	{
	public:
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x10
		::System::Void _ctor(::AMKNOKFMPKG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AMKNOKFMPKG*))((::PBYTE)hIl2Cpp + KNLCDDMKGEG_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean ECBOHCKLDEE(::System::UInt32 a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2, ::System::Int32 a3, ::CEOCAFCLENL* a4, ::System::String* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Int32, ::CEOCAFCLENL*, ::System::String*))((::PBYTE)hIl2Cpp + KNLCDDMKGEG_ECBOHCKLDEE_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::System::Boolean BLCIDKOFOMD(::System::UInt32 a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2, ::System::Int32 a3, ::System::UInt32 a4, ::System::String* a5)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Int32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + KNLCDDMKGEG_BLCIDKOFOMD_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::System::Boolean KIHOOOKCMHN(::EAEAHAEBJCH* a1, ::RPG::GameCore::BangbooVsChenlingLevelConfig* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::EAEAHAEBJCH*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::System::String*))((::PBYTE)hIl2Cpp + KNLCDDMKGEG_KIHOOOKCMHN_OFFSET))(a1, a2, a3);
		}

	};
