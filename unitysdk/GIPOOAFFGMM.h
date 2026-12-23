#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/StageType.h"
#include "unitysdk/IGKFNIEJGLM.h"
class AFOPMEOBPCM;
class DFLJJBDNMCJ;
class FMPCODLIOLG;
class GIPOOAFFGMM;
class KOAOAKKCCPK;
namespace RPG::GameCore { class BattleInstance; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GIPOOAFFGMM_BILDNHAOGBA_OFFSET UNITYSDK_OFFSET(0x174E9A90)
#define GIPOOAFFGMM_BOPCPAJLFDL_OFFSET UNITYSDK_OFFSET(0x174EA1A0)
#define GIPOOAFFGMM_CTOR_OFFSET UNITYSDK_OFFSET(0x174EA450)
#define GIPOOAFFGMM_KGDIPFNECJH_OFFSET UNITYSDK_OFFSET(0x174E9BC0)
#define GIPOOAFFGMM_LEOBKLCBGLL_OFFSET UNITYSDK_OFFSET(0x174EA360)
#define GIPOOAFFGMM_NFPHAJMIOIE_OFFSET UNITYSDK_OFFSET(0x174EA0D0)
#define GIPOOAFFGMM_PGIJAGHKJLN_OFFSET UNITYSDK_OFFSET(0x174EA110)
#define GIPOOAFFGMM__INITVARONCE_OFFSET UNITYSDK_OFFSET(0x174E9E90)
#define GIPOOAFFGMM__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x174EA050)
#define GIPOOAFFGMM__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x174E9CD0)

inline static constexpr unsigned int GIPOOAFFGMM_TypeDefinitionIndex = 75302;

	class GIPOOAFFGMM : public ::FMPCODLIOLG
	{
	public:
		::KOAOAKKCCPK* CDMFHPLLFEC; // 0x68
		::System::Collections::Generic::List_1<::DFLJJBDNMCJ*>* PKNCJCNIICJ; // 0x70
		::AFOPMEOBPCM* EMEAEHDCJAF; // 0x78
		::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x80
		::Il2CppArray<::System::Object*>* DNJLAHPLLFB; // 0x88
		::RPG::GameCore::StageType LFJEGJMCEBD; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPOOAFFGMM_CTOR_OFFSET))(this);
		}

		::System::Boolean BILDNHAOGBA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPOOAFFGMM_BILDNHAOGBA_OFFSET))(this);
		}

		::System::Void KGDIPFNECJH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GIPOOAFFGMM_KGDIPFNECJH_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPOOAFFGMM__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPOOAFFGMM__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + GIPOOAFFGMM__ONINITPARAMS_OFFSET))(this, a1);
		}

		static ::System::Boolean NFPHAJMIOIE()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GIPOOAFFGMM_NFPHAJMIOIE_OFFSET))();
		}

		static ::FMPCODLIOLG* PGIJAGHKJLN(::GIPOOAFFGMM* a1)
		{
			return ((::FMPCODLIOLG*(*)(::GIPOOAFFGMM*))((::PBYTE)hIl2Cpp + GIPOOAFFGMM_PGIJAGHKJLN_OFFSET))(a1);
		}

		static ::System::Boolean BOPCPAJLFDL()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GIPOOAFFGMM_BOPCPAJLFDL_OFFSET))();
		}

		static ::FMPCODLIOLG* LEOBKLCBGLL(::GIPOOAFFGMM* a1)
		{
			return ((::FMPCODLIOLG*(*)(::GIPOOAFFGMM*))((::PBYTE)hIl2Cpp + GIPOOAFFGMM_LEOBKLCBGLL_OFFSET))(a1);
		}

	};
