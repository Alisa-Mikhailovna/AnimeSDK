#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAOIIOIGCOJ.h"
#include "unitysdk/UnityEngine/Vector3.h"
class LJFHKAJPFNE;
class NIBCAANJHIL;
namespace RPG::GameCore { class AnchorInfo; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KMGLFLJPEHF_ALABCLEEMNB_OFFSET UNITYSDK_OFFSET(0xC4A5990)
#define KMGLFLJPEHF_AOEHEEFDGNL_OFFSET UNITYSDK_OFFSET(0xC4A5820)
#define KMGLFLJPEHF_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A5210)
#define KMGLFLJPEHF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC4A6040)
#define KMGLFLJPEHF_KDKCCHDHFAG_OFFSET UNITYSDK_OFFSET(0xC4A52B0)
#define KMGLFLJPEHF_KKBGKLHFFAA_OFFSET UNITYSDK_OFFSET(0xC4A5BD0)
#define KMGLFLJPEHF_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC4A5D50)

inline static constexpr unsigned int KMGLFLJPEHF_TypeDefinitionIndex = 77346;

	class KMGLFLJPEHF : public ::PAOIIOIGCOJ
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::NIBCAANJHIL*>* IMJDHFOLBNM; // 0x18
		::System::Void _ctor(::LJFHKAJPFNE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LJFHKAJPFNE*))((::PBYTE)hIl2Cpp + KMGLFLJPEHF_CTOR_OFFSET))(this, a1);
		}

		::System::Void KDKCCHDHFAG(::System::String* a1, ::RPG::GameCore::AnchorInfo* a2, ::System::Collections::Generic::List_1<::System::String*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::RPG::GameCore::AnchorInfo*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + KMGLFLJPEHF_KDKCCHDHFAG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void AOEHEEFDGNL(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KMGLFLJPEHF_AOEHEEFDGNL_OFFSET))(this, a1, a2);
		}

		::System::Void ALABCLEEMNB(::System::String* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Action* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + KMGLFLJPEHF_ALABCLEEMNB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void KKBGKLHFFAA(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KMGLFLJPEHF_KKBGKLHFFAA_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KMGLFLJPEHF_PAGKOAEOLKA_OFFSET))(this, a1);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMGLFLJPEHF_HADOHLNHHGB_OFFSET))(this);
		}

	};
