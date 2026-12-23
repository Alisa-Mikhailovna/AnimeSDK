#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CDFAAHIAACD;
class KPLKBOJIIGP;
class NCCNMHCDLMH;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAENJEBJDHP_AEPHPMBKAMI_OFFSET UNITYSDK_OFFSET(0xD0D56C0)
#define PAENJEBJDHP_BMONOFIOBBB_OFFSET UNITYSDK_OFFSET(0xD0D5450)
#define PAENJEBJDHP_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D6690)
#define PAENJEBJDHP_DKFDHCPFNEM_OFFSET UNITYSDK_OFFSET(0xD0D50E0)
#define PAENJEBJDHP_NJHOBHEFDAD_OFFSET UNITYSDK_OFFSET(0xD0D5D50)

inline static constexpr unsigned int PAENJEBJDHP_TypeDefinitionIndex = 87698;

	class PAENJEBJDHP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAENJEBJDHP_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::KPLKBOJIIGP*>* DKFDHCPFNEM()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::KPLKBOJIIGP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAENJEBJDHP_DKFDHCPFNEM_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::NCCNMHCDLMH*>* BMONOFIOBBB()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::NCCNMHCDLMH*>*(*)())((::PBYTE)hIl2Cpp + PAENJEBJDHP_BMONOFIOBBB_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::CDFAAHIAACD*>* AEPHPMBKAMI(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::NCCNMHCDLMH*>* a2)
		{
			return ((::System::Collections::Generic::List_1<::CDFAAHIAACD*>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::NCCNMHCDLMH*>*))((::PBYTE)hIl2Cpp + PAENJEBJDHP_AEPHPMBKAMI_OFFSET))(a1, a2);
		}

		static ::System::Void NJHOBHEFDAD(::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>* a1, ::System::Object* a2, ::System::Object* a3)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyList_1<::CDFAAHIAACD*>*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + PAENJEBJDHP_NJHOBHEFDAD_OFFSET))(a1, a2, a3);
		}

	};
