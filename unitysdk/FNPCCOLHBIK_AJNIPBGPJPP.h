#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/PropState.h"
#include "unitysdk/System/Object.h"
class FNPCCOLHBIK_POANHPFAPFD;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNPCCOLHBIK_AJNIPBGPJPP_COIEFOLMLFO_OFFSET UNITYSDK_OFFSET(0x17306000)
#define FNPCCOLHBIK_AJNIPBGPJPP_CTOR_OFFSET UNITYSDK_OFFSET(0x17306260)
#define FNPCCOLHBIK_AJNIPBGPJPP_HJAALFKJHIM_OFFSET UNITYSDK_OFFSET(0x17305EB0)
#define FNPCCOLHBIK_AJNIPBGPJPP_LHGDIIHCJOF_OFFSET UNITYSDK_OFFSET(0x17305E30)

inline static constexpr unsigned int FNPCCOLHBIK_AJNIPBGPJPP_TypeDefinitionIndex = 62705;

	class FNPCCOLHBIK_AJNIPBGPJPP : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::PropState>* FGFIJFAEIOB; // 0x10
		::System::UInt32 PCCCKLNCLHB; // 0x18
		::System::UInt32 IMNGBHHAKAN; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_AJNIPBGPJPP_CTOR_OFFSET))(this);
		}

		::System::Boolean LHGDIIHCJOF(::FNPCCOLHBIK_POANHPFAPFD* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FNPCCOLHBIK_POANHPFAPFD*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_AJNIPBGPJPP_LHGDIIHCJOF_OFFSET))(this, a1);
		}

		::System::Boolean HJAALFKJHIM(::FNPCCOLHBIK_POANHPFAPFD* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FNPCCOLHBIK_POANHPFAPFD*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_AJNIPBGPJPP_HJAALFKJHIM_OFFSET))(this, a1);
		}

		::System::Boolean COIEFOLMLFO(::System::Collections::Generic::List_1<::System::Object*>* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_AJNIPBGPJPP_COIEFOLMLFO_OFFSET))(this, a1);
		}

	};
