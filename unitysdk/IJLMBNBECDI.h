#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EAPHGNODPCO;
class FLJGOMIEFDG;
class MIAELNEJDNJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IJLMBNBECDI_BIHKGMBHNLM_OFFSET UNITYSDK_OFFSET(0xBE0B630)
#define IJLMBNBECDI_BOJDELJCMLN_OFFSET UNITYSDK_OFFSET(0xBE0AAB0)
#define IJLMBNBECDI_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0BD20)
#define IJLMBNBECDI_MKCNHNLNKHO_OFFSET UNITYSDK_OFFSET(0xBE0BAA0)
#define IJLMBNBECDI_OBLLHAPCGCF_OFFSET UNITYSDK_OFFSET(0xBE0B870)

inline static constexpr unsigned int IJLMBNBECDI_TypeDefinitionIndex = 87666;

	class IJLMBNBECDI : public ::System::Object
	{
	public:
		// static const ::System::String* OMEEGCJGBPA; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJLMBNBECDI_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MIAELNEJDNJ*>* BOJDELJCMLN()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MIAELNEJDNJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJLMBNBECDI_BOJDELJCMLN_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FLJGOMIEFDG*>* MKCNHNLNKHO()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FLJGOMIEFDG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJLMBNBECDI_MKCNHNLNKHO_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EAPHGNODPCO*>* BIHKGMBHNLM()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EAPHGNODPCO*>*(*)())((::PBYTE)hIl2Cpp + IJLMBNBECDI_BIHKGMBHNLM_OFFSET))();
		}

		static ::System::Collections::Generic::HashSet_1<::System::UInt32>* OBLLHAPCGCF()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + IJLMBNBECDI_OBLLHAPCGCF_OFFSET))();
		}

	};
