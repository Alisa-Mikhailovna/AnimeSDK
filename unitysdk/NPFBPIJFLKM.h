#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/IGKFNIEJGLM.h"
class EHLKMDOAFOB;
class IMOAFBKNDGG;
namespace RPG::Client { class SPProgress; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define NPFBPIJFLKM_BMHFHBNDHJB_OFFSET UNITYSDK_OFFSET(0xCDAC500)
#define NPFBPIJFLKM_CTOR_OFFSET UNITYSDK_OFFSET(0xCDAC5F0)
#define NPFBPIJFLKM_DGAILJAOCEL_OFFSET UNITYSDK_OFFSET(0xCDAC450)
#define NPFBPIJFLKM_DLACHOIGDHG_OFFSET UNITYSDK_OFFSET(0xCDAC270)
#define NPFBPIJFLKM_DOCGCMJPCKN_OFFSET UNITYSDK_OFFSET(0xCDAC5A0)
#define NPFBPIJFLKM_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xCDAC080)
#define NPFBPIJFLKM_MAPCLPHECGP_OFFSET UNITYSDK_OFFSET(0xCDAC130)
#define NPFBPIJFLKM__ONBIND_OFFSET UNITYSDK_OFFSET(0xCDABCA0)
#define NPFBPIJFLKM__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCDABFF0)

inline static constexpr unsigned int NPFBPIJFLKM_TypeDefinitionIndex = 75103;

	class NPFBPIJFLKM : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* DILJKKIJCCL; // 0x68
		::RPG::Client::SPProgress* NIFIIGPEMJA; // 0x70
		::UnityEngine::Transform* EHCGMIMEPCI; // 0x78
		::System::Collections::Generic::List_1<::IMOAFBKNDGG*>* HICJMOPEGCA; // 0x80
		::EHLKMDOAFOB* APPIHABBCGK; // 0x88
		::UnityEngine::Transform* JHOHLNJDJCE; // 0x90
		::System::Nullable_1<::System::Int32> IOBINHIJKEJ; // 0x98
		::System::Boolean AKBPNMEFGAO; // 0xA0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFBPIJFLKM_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFBPIJFLKM__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + NPFBPIJFLKM__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void LJBCDJNNBJH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFBPIJFLKM_LJBCDJNNBJH_OFFSET))(this);
		}

		::System::Void DOCGCMJPCKN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPFBPIJFLKM_DOCGCMJPCKN_OFFSET))(this, a1);
		}

		::System::Void MAPCLPHECGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFBPIJFLKM_MAPCLPHECGP_OFFSET))(this);
		}

		::System::Void DLACHOIGDHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFBPIJFLKM_DLACHOIGDHG_OFFSET))(this);
		}

		::System::Void DGAILJAOCEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFBPIJFLKM_DGAILJAOCEL_OFFSET))(this);
		}

		::System::Void BMHFHBNDHJB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFBPIJFLKM_BMHFHBNDHJB_OFFSET))(this);
		}

	};
