#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ABDBBKOLMJI;
namespace RPG::GameCore { class BangbooVsChenlingCutinConfig; }
namespace RPG::GameCore { class BangbooVsChenlingWaveConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JCNLBAHNKHM_CDBOLNJCFMP_OFFSET UNITYSDK_OFFSET(0xBFCB880)
#define JCNLBAHNKHM_CMBMIKLBGHJ_OFFSET UNITYSDK_OFFSET(0xBFCB710)
#define JCNLBAHNKHM_FIJLJMGBGPD_OFFSET UNITYSDK_OFFSET(0xBFCB360)
#define JCNLBAHNKHM_HNMEACLOKIA_OFFSET UNITYSDK_OFFSET(0xBFCB610)
#define JCNLBAHNKHM_KOMHJKOKEHO_OFFSET UNITYSDK_OFFSET(0xBFCBDE0)
#define JCNLBAHNKHM_LMDGCMKDPOC_OFFSET UNITYSDK_OFFSET(0xBFCAE90)
#define JCNLBAHNKHM_MIDFMCJADHB_OFFSET UNITYSDK_OFFSET(0xBFCBB10)

inline static constexpr unsigned int JCNLBAHNKHM_TypeDefinitionIndex = 82649;

	class JCNLBAHNKHM : public ::System::Object
	{
	public:
		static ::System::Boolean LMDGCMKDPOC(::ABDBBKOLMJI* a1, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::ABDBBKOLMJI*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingWaveConfig*>*, ::System::Int32))((::PBYTE)hIl2Cpp + JCNLBAHNKHM_LMDGCMKDPOC_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean FIJLJMGBGPD(::ABDBBKOLMJI* a1, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingCutinConfig*>* a2)
		{
			return ((::System::Boolean(*)(::ABDBBKOLMJI*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingCutinConfig*>*))((::PBYTE)hIl2Cpp + JCNLBAHNKHM_FIJLJMGBGPD_OFFSET))(a1, a2);
		}

		static ::System::Boolean CMBMIKLBGHJ(::ABDBBKOLMJI* a1, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingCutinConfig*>* a2)
		{
			return ((::System::Boolean(*)(::ABDBBKOLMJI*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingCutinConfig*>*))((::PBYTE)hIl2Cpp + JCNLBAHNKHM_CMBMIKLBGHJ_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::BangbooVsChenlingWaveConfig* CDBOLNJCFMP(::ABDBBKOLMJI* a1, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* a2)
		{
			return ((::RPG::GameCore::BangbooVsChenlingWaveConfig*(*)(::ABDBBKOLMJI*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingWaveConfig*>*))((::PBYTE)hIl2Cpp + JCNLBAHNKHM_CDBOLNJCFMP_OFFSET))(a1, a2);
		}

		static ::System::Void MIDFMCJADHB(::ABDBBKOLMJI* a1, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* a2)
		{
			return ((::System::Void(*)(::ABDBBKOLMJI*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingWaveConfig*>*))((::PBYTE)hIl2Cpp + JCNLBAHNKHM_MIDFMCJADHB_OFFSET))(a1, a2);
		}

		static ::System::Void KOMHJKOKEHO(::ABDBBKOLMJI* a1, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingCutinConfig*>* a2)
		{
			return ((::System::Void(*)(::ABDBBKOLMJI*, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingCutinConfig*>*))((::PBYTE)hIl2Cpp + JCNLBAHNKHM_KOMHJKOKEHO_OFFSET))(a1, a2);
		}

		static ::System::Single HNMEACLOKIA(::RPG::GameCore::BangbooVsChenlingCutinConfig* a1)
		{
			return ((::System::Single(*)(::RPG::GameCore::BangbooVsChenlingCutinConfig*))((::PBYTE)hIl2Cpp + JCNLBAHNKHM_HNMEACLOKIA_OFFSET))(a1);
		}

	};
