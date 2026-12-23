#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AHKCPHPIMHB;
class EAEAHAEBJCH;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BLOLBFMNNIL_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF1310)
#define BLOLBFMNNIL_DBBJOGLDNAF_OFFSET UNITYSDK_OFFSET(0xCAF1250)
#define BLOLBFMNNIL_GET_HOLEID_OFFSET UNITYSDK_OFFSET(0xCAF1240)
#define BLOLBFMNNIL_GET_INITIALLEVELINDEX_OFFSET UNITYSDK_OFFSET(0xCAF1290)
#define BLOLBFMNNIL_GET_INITIALLEVEL_OFFSET UNITYSDK_OFFSET(0xCAF12A0)
#define BLOLBFMNNIL_GET_RESTOREARCHIVE_OFFSET UNITYSDK_OFFSET(0xCAF12B0)
#define BLOLBFMNNIL_KNMEDHKCOLL_OFFSET UNITYSDK_OFFSET(0xCAF12C0)

inline static constexpr unsigned int BLOLBFMNNIL_TypeDefinitionIndex = 87733;

	class BLOLBFMNNIL : public ::System::Object
	{
	public:
		::AHKCPHPIMHB* _RestoreArchive_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* OMBGMJMJJNP; // 0x18
		::EAEAHAEBJCH* _InitialLevel_k__BackingField; // 0x20
		::System::UInt32 _HoleID_k__BackingField; // 0x28
		::System::Int32 _InitialLevelIndex_k__BackingField; // 0x2C
		::System::Void _ctor(::System::UInt32 a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2, ::System::Int32 a3, ::EAEAHAEBJCH* a4, ::AHKCPHPIMHB* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Int32, ::EAEAHAEBJCH*, ::AHKCPHPIMHB*))((::PBYTE)hIl2Cpp + BLOLBFMNNIL_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::UInt32 get_HoleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOLBFMNNIL_GET_HOLEID_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* DBBJOGLDNAF()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOLBFMNNIL_DBBJOGLDNAF_OFFSET))(this);
		}

		::System::Int32 get_InitialLevelIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOLBFMNNIL_GET_INITIALLEVELINDEX_OFFSET))(this);
		}

		::EAEAHAEBJCH* get_InitialLevel()
		{
			return ((::EAEAHAEBJCH*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOLBFMNNIL_GET_INITIALLEVEL_OFFSET))(this);
		}

		::AHKCPHPIMHB* get_RestoreArchive()
		{
			return ((::AHKCPHPIMHB*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOLBFMNNIL_GET_RESTOREARCHIVE_OFFSET))(this);
		}

		::System::Boolean KNMEDHKCOLL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOLBFMNNIL_KNMEDHKCOLL_OFFSET))(this);
		}

	};
