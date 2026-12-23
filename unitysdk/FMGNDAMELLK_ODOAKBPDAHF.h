#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FLBIGOCMGBG.h"
namespace RPG::Client { class MonoPlayerAttachmentController; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define FMGNDAMELLK_ODOAKBPDAHF_ALNAEEDEENP_OFFSET UNITYSDK_OFFSET(0x172BD550)
#define FMGNDAMELLK_ODOAKBPDAHF_BJHBKFHPFLN_OFFSET UNITYSDK_OFFSET(0x172BCDE0)
#define FMGNDAMELLK_ODOAKBPDAHF_CTOR_OFFSET UNITYSDK_OFFSET(0x172BD1D0)
#define FMGNDAMELLK_ODOAKBPDAHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172BCA60)
#define FMGNDAMELLK_ODOAKBPDAHF_EGNMAGMPEDK_OFFSET UNITYSDK_OFFSET(0x172BD620)
#define FMGNDAMELLK_ODOAKBPDAHF_NKMPPIDGFJF_OFFSET UNITYSDK_OFFSET(0x172BD480)

inline static constexpr unsigned int FMGNDAMELLK_ODOAKBPDAHF_TypeDefinitionIndex = 62588;

	class FMGNDAMELLK_ODOAKBPDAHF : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* PAGLLPFNJED; // 0x10
		::System::String* GFNAPNFFGPJ; // 0x18
		::UnityEngine::Transform* DHIPFJBEJPI; // 0x20
		::System::String* HFLDHJHJNCF; // 0x28
		::RPG::Client::MonoPlayerAttachmentController* JIIKAEMELPJ; // 0x30
		::UnityEngine::Vector3 CGLNAJDDGJH; // 0x38
		::System::Void _ctor(::FLBIGOCMGBG a1)
		{
			return ((::System::Void(*)(::PVOID, ::FLBIGOCMGBG))((::PBYTE)hIl2Cpp + FMGNDAMELLK_ODOAKBPDAHF_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGNDAMELLK_ODOAKBPDAHF_DISPOSE_OFFSET))(this);
		}

		::System::Void NKMPPIDGFJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGNDAMELLK_ODOAKBPDAHF_NKMPPIDGFJF_OFFSET))(this);
		}

		::System::Void ALNAEEDEENP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGNDAMELLK_ODOAKBPDAHF_ALNAEEDEENP_OFFSET))(this);
		}

		::System::Boolean BJHBKFHPFLN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGNDAMELLK_ODOAKBPDAHF_BJHBKFHPFLN_OFFSET))(this);
		}

		::System::Void EGNMAGMPEDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGNDAMELLK_ODOAKBPDAHF_EGNMAGMPEDK_OFFSET))(this);
		}

	};
