#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PONMNLAJMFA.h"
#include "unitysdk/RPG/Client/TextID.h"
class EAEAHAEBJCH;
class FIILAHHAMJO;
class LACEAOFMMDF;
class LDLALMBMBIE;
class NMLJHPMJNGN;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OEOKJAHHFOJ_CNMHDHOFBGJ_OFFSET UNITYSDK_OFFSET(0xCF11150)
#define OEOKJAHHFOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF10540)
#define OEOKJAHHFOJ_DOPJIAMFNDH_OFFSET UNITYSDK_OFFSET(0xCF10970)
#define OEOKJAHHFOJ_ENJKKAPBLAP_OFFSET UNITYSDK_OFFSET(0xCF10A10)
#define OEOKJAHHFOJ_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xCF11340)
#define OEOKJAHHFOJ_KDALEHKHHNA_OFFSET UNITYSDK_OFFSET(0xCF10B40)
#define OEOKJAHHFOJ_MNGNCPHLOOK_OFFSET UNITYSDK_OFFSET(0xCF116F0)
#define OEOKJAHHFOJ_OHLMOCMPOGE_OFFSET UNITYSDK_OFFSET(0xCF10830)
#define OEOKJAHHFOJ_OIGDABFJCHJ_OFFSET UNITYSDK_OFFSET(0xCF10C10)
#define OEOKJAHHFOJ_ONPBDELPJBA_OFFSET UNITYSDK_OFFSET(0xCF108D0)

inline static constexpr unsigned int OEOKJAHHFOJ_TypeDefinitionIndex = 87692;

	class OEOKJAHHFOJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FIILAHHAMJO*>* PCDHIHJAPJO; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LDLALMBMBIE*>* HCIBBLPDAGG; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EAEAHAEBJCH*>* LBFKNBPDMDG; // 0x20
		::NMLJHPMJNGN* CEFLLELKFOP; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LACEAOFMMDF*>* JCEINIIFIME; // 0x30
		::System::Void _ctor(::NMLJHPMJNGN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NMLJHPMJNGN*))((::PBYTE)hIl2Cpp + OEOKJAHHFOJ_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean OHLMOCMPOGE(::System::UInt32 a1, ::LDLALMBMBIE* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::LDLALMBMBIE*))((::PBYTE)hIl2Cpp + OEOKJAHHFOJ_OHLMOCMPOGE_OFFSET))(this, a1, a2);
		}

		::System::Boolean ONPBDELPJBA(::System::UInt32 a1, ::EAEAHAEBJCH* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::EAEAHAEBJCH*))((::PBYTE)hIl2Cpp + OEOKJAHHFOJ_ONPBDELPJBA_OFFSET))(this, a1, a2);
		}

		::System::Boolean DOPJIAMFNDH(::System::UInt32 a1, ::LACEAOFMMDF* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::LACEAOFMMDF*))((::PBYTE)hIl2Cpp + OEOKJAHHFOJ_DOPJIAMFNDH_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::LACEAOFMMDF*>* ENJKKAPBLAP()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::LACEAOFMMDF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOKJAHHFOJ_ENJKKAPBLAP_OFFSET))(this);
		}

		::System::Boolean KDALEHKHHNA(::System::UInt32 a1, ::FIILAHHAMJO* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::FIILAHHAMJO*))((::PBYTE)hIl2Cpp + OEOKJAHHFOJ_KDALEHKHHNA_OFFSET))(this, a1, a2);
		}

		::System::Void OIGDABFJCHJ(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a1, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + OEOKJAHHFOJ_OIGDABFJCHJ_OFFSET))(this, a1, a2);
		}

		::System::Void CNMHDHOFBGJ(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OEOKJAHHFOJ_CNMHDHOFBGJ_OFFSET))(this, a1);
		}

		::System::Void ICKFDCLGKBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOKJAHHFOJ_ICKFDCLGKBM_OFFSET))(this);
		}

		::PONMNLAJMFA MNGNCPHLOOK(::RPG::Client::TextID a1, ::System::Int32 a2)
		{
			return ((::PONMNLAJMFA(*)(::PVOID, ::RPG::Client::TextID, ::System::Int32))((::PBYTE)hIl2Cpp + OEOKJAHHFOJ_MNGNCPHLOOK_OFFSET))(this, a1, a2);
		}

	};
