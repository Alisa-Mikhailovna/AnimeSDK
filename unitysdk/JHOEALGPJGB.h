#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MDKJNMJFNAD;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Object; }

#define JHOEALGPJGB_CMMLLEFOFFK_OFFSET UNITYSDK_OFFSET(0x20E01D40)
#define JHOEALGPJGB_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF8F70)
#define JHOEALGPJGB_DKFELPAJIOB_OFFSET UNITYSDK_OFFSET(0x20E17F10)
#define JHOEALGPJGB_IAOBNBCAAIB_OFFSET UNITYSDK_OFFSET(0x20E17120)
#define JHOEALGPJGB_MLBGFFFPADN_OFFSET UNITYSDK_OFFSET(0x20E18230)
#define JHOEALGPJGB_OIGBGHMDMLL_OFFSET UNITYSDK_OFFSET(0x20E17870)

inline static constexpr unsigned int JHOEALGPJGB_TypeDefinitionIndex = 45912;

	class JHOEALGPJGB : public ::System::Object
	{
	public:
		::MDKJNMJFNAD* JLDPIPDHIOG; // 0x10
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Object*, ::System::Int32>* OCKKNLJGPII; // 0x18
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Object*, ::System::Int32>* ELNOBFNMJOB; // 0x20
		::System::Void _ctor(::MDKJNMJFNAD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MDKJNMJFNAD*))((::PBYTE)hIl2Cpp + JHOEALGPJGB_CTOR_OFFSET))(this, a1);
		}

		::System::Void IAOBNBCAAIB(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + JHOEALGPJGB_IAOBNBCAAIB_OFFSET))(this, a1);
		}

		::System::Void OIGBGHMDMLL(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + JHOEALGPJGB_OIGBGHMDMLL_OFFSET))(this, a1);
		}

		::System::Void DKFELPAJIOB(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JHOEALGPJGB_DKFELPAJIOB_OFFSET))(this, a1);
		}

		::System::Void MLBGFFFPADN(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JHOEALGPJGB_MLBGFFFPADN_OFFSET))(this, a1);
		}

		::System::Void CMMLLEFOFFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHOEALGPJGB_CMMLLEFOFFK_OFFSET))(this);
		}

	};
