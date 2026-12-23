#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLDAMFHLMPM_UIElementType.h"
#include "unitysdk/RPG/Client/CloudUIBattlePosRegion.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DFFPKLFKGAO;
class GLDAMFHLMPM_EOOPBLIIPGP;
class MADHNHEMBOJ;
namespace RPG::Client { class CloudUIPosReporterMono; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define MEFINFPODAB_AEDKLEBHLCG_OFFSET UNITYSDK_OFFSET(0xC8F6700)
#define MEFINFPODAB_CDAGCKHFKBO_OFFSET UNITYSDK_OFFSET(0xC8F68A0)
#define MEFINFPODAB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8F76C0)
#define MEFINFPODAB_DNLHBKDMIHI_OFFSET UNITYSDK_OFFSET(0xC8F6370)
#define MEFINFPODAB_GNPKMOLBNMI_OFFSET UNITYSDK_OFFSET(0xC8F6C20)
#define MEFINFPODAB_HLLAJNELHPL_OFFSET UNITYSDK_OFFSET(0xC8F73F0)
#define MEFINFPODAB_IAOPPMMMOII_OFFSET UNITYSDK_OFFSET(0xC8F7560)
#define MEFINFPODAB_IOBFPODCOFL_OFFSET UNITYSDK_OFFSET(0xC8F65C0)
#define MEFINFPODAB_OFDKPMPKAIA_OFFSET UNITYSDK_OFFSET(0xC8F7690)
#define MEFINFPODAB_OJPLJKMHFPE_OFFSET UNITYSDK_OFFSET(0xC8F7160)

inline static constexpr unsigned int MEFINFPODAB_TypeDefinitionIndex = 62267;

	class MEFINFPODAB : public ::System::Object
	{
	public:
		::RPG::Client::CloudUIBattlePosRegion LOJFDBJKOEB; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFINFPODAB_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* DNLHBKDMIHI(::RPG::Client::CloudUIPosReporterMono* a1)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::RPG::Client::CloudUIPosReporterMono*))((::PBYTE)hIl2Cpp + MEFINFPODAB_DNLHBKDMIHI_OFFSET))(this, a1);
		}

		::System::Boolean IOBFPODCOFL(::UnityEngine::RectTransform* a1, ::GLDAMFHLMPM_EOOPBLIIPGP* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RectTransform*, ::GLDAMFHLMPM_EOOPBLIIPGP*))((::PBYTE)hIl2Cpp + MEFINFPODAB_IOBFPODCOFL_OFFSET))(this, a1, a2);
		}

		::System::Boolean AEDKLEBHLCG(::UnityEngine::RectTransform* a1, ::GLDAMFHLMPM_EOOPBLIIPGP* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RectTransform*, ::GLDAMFHLMPM_EOOPBLIIPGP*))((::PBYTE)hIl2Cpp + MEFINFPODAB_AEDKLEBHLCG_OFFSET))(this, a1, a2);
		}

		::GLDAMFHLMPM_EOOPBLIIPGP* GNPKMOLBNMI(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::GLDAMFHLMPM_UIElementType a4)
		{
			return ((::GLDAMFHLMPM_EOOPBLIIPGP*(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::GLDAMFHLMPM_UIElementType))((::PBYTE)hIl2Cpp + MEFINFPODAB_GNPKMOLBNMI_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Nullable_1<::UnityEngine::Vector2> CDAGCKHFKBO()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFINFPODAB_CDAGCKHFKBO_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector2> OJPLJKMHFPE()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFINFPODAB_OJPLJKMHFPE_OFFSET))(this);
		}

		::MADHNHEMBOJ* HLLAJNELHPL()
		{
			return ((::MADHNHEMBOJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFINFPODAB_HLLAJNELHPL_OFFSET))(this);
		}

		::DFFPKLFKGAO* IAOPPMMMOII()
		{
			return ((::DFFPKLFKGAO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFINFPODAB_IAOPPMMMOII_OFFSET))(this);
		}

		::System::Single OFDKPMPKAIA()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFINFPODAB_OFDKPMPKAIA_OFFSET))(this);
		}

	};
