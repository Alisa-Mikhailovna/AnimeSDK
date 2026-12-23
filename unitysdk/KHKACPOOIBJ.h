#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GFJLJCGAJLA;
namespace RPG::Client { class QuestData; }
namespace RPG::GameCore { class DynamicValue; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KHKACPOOIBJ_AMBHLNOGHNG_OFFSET UNITYSDK_OFFSET(0xC392EA0)
#define KHKACPOOIBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC392BE0)
#define KHKACPOOIBJ_DCAJLMEEAEK_OFFSET UNITYSDK_OFFSET(0xC392FC0)
#define KHKACPOOIBJ_DIHNGNAEKNE_OFFSET UNITYSDK_OFFSET(0xC3932F0)
#define KHKACPOOIBJ_GEPFILDFPFP_OFFSET UNITYSDK_OFFSET(0xC392DE0)
#define KHKACPOOIBJ_IKJHHHIHEHN_OFFSET UNITYSDK_OFFSET(0xC392C60)

inline static constexpr unsigned int KHKACPOOIBJ_TypeDefinitionIndex = 87805;

	class KHKACPOOIBJ : public ::System::Object
	{
	public:
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x10
		// static const ::System::String* FNABAOPJLII; // 0x0
		// static const ::System::String* FJGEAKFGJME; // 0x0
		// static const ::System::String* IDHMHIKAPKD; // 0x0
		// static const ::System::String* LPFOFIALBLJ; // 0x0
		::System::Void _ctor(::GFJLJCGAJLA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GFJLJCGAJLA*))((::PBYTE)hIl2Cpp + KHKACPOOIBJ_CTOR_OFFSET))(this, a1);
		}

		::System::Void IKJHHHIHEHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKACPOOIBJ_IKJHHHIHEHN_OFFSET))(this);
		}

		::System::Void AMBHLNOGHNG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKACPOOIBJ_AMBHLNOGHNG_OFFSET))(this);
		}

		static ::System::UInt32 GEPFILDFPFP()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + KHKACPOOIBJ_GEPFILDFPFP_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::RPG::Client::QuestData*>* DCAJLMEEAEK()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::QuestData*>*(*)())((::PBYTE)hIl2Cpp + KHKACPOOIBJ_DCAJLMEEAEK_OFFSET))();
		}

		static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* DIHNGNAEKNE()
		{
			return ((::Il2CppArray<::RPG::GameCore::DynamicValue*>*(*)())((::PBYTE)hIl2Cpp + KHKACPOOIBJ_DIHNGNAEKNE_OFFSET))();
		}

	};
