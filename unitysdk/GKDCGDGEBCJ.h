#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class BICOIIAPJKC;
class CNBNDIABOEF;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define GKDCGDGEBCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1752DFB0)
#define GKDCGDGEBCJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1752E1E0)
#define GKDCGDGEBCJ_GET_SKILLVIDEOID_OFFSET UNITYSDK_OFFSET(0x1752DFA0)
#define GKDCGDGEBCJ_OGCMJPCBEMG_OFFSET UNITYSDK_OFFSET(0x1752E0E0)
#define GKDCGDGEBCJ_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0x1752E050)
#define GKDCGDGEBCJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGPREVIEWVIDEOVIEWMODEL_GET_CLOSE_B__9_0_OFFSET UNITYSDK_OFFSET(0x1752E2D0)

inline static constexpr unsigned int GKDCGDGEBCJ_TypeDefinitionIndex = 87947;

	class GKDCGDGEBCJ : public ::System::Object
	{
	public:
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x10
		::R3::Observable_1<::System::UInt32>* _SkillVideoID_k__BackingField; // 0x18
		::CNBNDIABOEF* GDFKILNCNBC; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor(::System::UInt32 a1, ::BICOIIAPJKC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::BICOIIAPJKC*))((::PBYTE)hIl2Cpp + GKDCGDGEBCJ_CTOR_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::System::UInt32>* get_SkillVideoID()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDCGDGEBCJ_GET_SKILLVIDEOID_OFFSET))(this);
		}

		::System::Void OLMHNPNMACN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDCGDGEBCJ_OLMHNPNMACN_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* OGCMJPCBEMG()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDCGDGEBCJ_OGCMJPCBEMG_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDCGDGEBCJ_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogPreviewVideoViewModel_get_Close_b__9_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + GKDCGDGEBCJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGPREVIEWVIDEOVIEWMODEL_GET_CLOSE_B__9_0_OFFSET))(this, a1);
		}

	};
