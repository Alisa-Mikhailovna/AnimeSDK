#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FLJGOMIEFDG;
class IJLMBNBECDI;
class LBMMLEBACJL;
class MIAELNEJDNJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HNFFEOKBPKH_AAFLLIKAIJK_OFFSET UNITYSDK_OFFSET(0x17872010)
#define HNFFEOKBPKH_AEPOELAPIEJ_OFFSET UNITYSDK_OFFSET(0x17872050)
#define HNFFEOKBPKH_CDLKCAFJPAL_OFFSET UNITYSDK_OFFSET(0x17871D90)
#define HNFFEOKBPKH_CTOR_OFFSET UNITYSDK_OFFSET(0x17871A50)
#define HNFFEOKBPKH_GANAAJJNFHC_OFFSET UNITYSDK_OFFSET(0x17871F70)
#define HNFFEOKBPKH_ICJLBAKFJBN_OFFSET UNITYSDK_OFFSET(0x17871E30)
#define HNFFEOKBPKH_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0x17872120)
#define HNFFEOKBPKH_KMKIKHHPIBI_OFFSET UNITYSDK_OFFSET(0x17872300)
#define HNFFEOKBPKH_MJHIJNDECEI_OFFSET UNITYSDK_OFFSET(0x17871B20)

inline static constexpr unsigned int HNFFEOKBPKH_TypeDefinitionIndex = 87669;

	class HNFFEOKBPKH : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::LBMMLEBACJL*>* HGJILDBDFNJ; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LBMMLEBACJL*>* CONGCGJBFBE; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MIAELNEJDNJ*>* OIMADKDGPEJ; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FLJGOMIEFDG*>* IEHKMMAEDMH; // 0x28
		::System::Void _ctor(::IJLMBNBECDI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IJLMBNBECDI*))((::PBYTE)hIl2Cpp + HNFFEOKBPKH_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean CDLKCAFJPAL(::System::UInt32 a1, ::MIAELNEJDNJ* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::MIAELNEJDNJ*))((::PBYTE)hIl2Cpp + HNFFEOKBPKH_CDLKCAFJPAL_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::MIAELNEJDNJ*>* ICJLBAKFJBN()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::MIAELNEJDNJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFFEOKBPKH_ICJLBAKFJBN_OFFSET))(this);
		}

		::System::Boolean GANAAJJNFHC(::System::UInt32 a1, ::FLJGOMIEFDG* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::FLJGOMIEFDG*))((::PBYTE)hIl2Cpp + HNFFEOKBPKH_GANAAJJNFHC_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::LBMMLEBACJL*>* AAFLLIKAIJK()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::LBMMLEBACJL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFFEOKBPKH_AAFLLIKAIJK_OFFSET))(this);
		}

		::System::Boolean AEPOELAPIEJ(::System::UInt32 a1, ::LBMMLEBACJL* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::LBMMLEBACJL*))((::PBYTE)hIl2Cpp + HNFFEOKBPKH_AEPOELAPIEJ_OFFSET))(this, a1, a2);
		}

		::System::Void ICKFDCLGKBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFFEOKBPKH_ICKFDCLGKBM_OFFSET))(this);
		}

		::System::Void MJHIJNDECEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFFEOKBPKH_MJHIJNDECEI_OFFSET))(this);
		}

		::System::Void KMKIKHHPIBI(::System::UInt32 a1, ::LBMMLEBACJL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::LBMMLEBACJL*))((::PBYTE)hIl2Cpp + HNFFEOKBPKH_KMKIKHHPIBI_OFFSET))(this, a1, a2);
		}

	};
