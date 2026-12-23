#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APCCFELCPKH_CKKPPDFKIAN;
class KLEFGGIHGMI;
namespace RPG::GameCore { class TrainPartyBuildItemSlot; }
namespace RPG::GameCore { class TrainPartyBuildStaticItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define APCCFELCPKH_EFNHMODEGHL_CTOR_OFFSET UNITYSDK_OFFSET(0x173C1180)

inline static constexpr unsigned int APCCFELCPKH_EFNHMODEGHL_TypeDefinitionIndex = 62673;

	class APCCFELCPKH_EFNHMODEGHL : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Boolean>* BPODOHJJOLA; // 0x10
		::System::String* EALNBEBALJM; // 0x18
		::KLEFGGIHGMI* OKPMJOCEKBC; // 0x20
		::UnityEngine::Transform* NOAKFGCHOOA; // 0x28
		::System::String* DAHENCMPLOD; // 0x30
		::APCCFELCPKH_CKKPPDFKIAN* POOGHHFHIAN; // 0x38
		::System::Collections::Generic::List_1<::RPG::GameCore::TrainPartyBuildStaticItem*>* JDPIEDNMGBP; // 0x40
		::System::Collections::Generic::List_1<::RPG::GameCore::TrainPartyBuildItemSlot*>* JJJNPLOLJGE; // 0x48
		::System::Boolean HOEKDHBPGAI; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_EFNHMODEGHL_CTOR_OFFSET))(this);
		}

	};
