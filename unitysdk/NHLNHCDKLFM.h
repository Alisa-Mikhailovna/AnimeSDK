#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonHitImpactKind.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/MFPBFJAMJGE.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Nullable_1.h"
class CCPMBMBJFIB;
class DCHMIMANDOP;
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }

#define NHLNHCDKLFM_ANJEEPLLDAK_OFFSET UNITYSDK_OFFSET(0xCC5DD70)
#define NHLNHCDKLFM_CTOR_OFFSET UNITYSDK_OFFSET(0xCC5E590)
#define NHLNHCDKLFM_GCKMIIODLAE_OFFSET UNITYSDK_OFFSET(0xCC5E1D0)
#define NHLNHCDKLFM_GET_ASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xCC5E570)
#define NHLNHCDKLFM_JFNBBBIOGAK_OFFSET UNITYSDK_OFFSET(0xCC5E280)
#define NHLNHCDKLFM_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0xCC5E3B0)
#define NHLNHCDKLFM_LBEKIIEMILD_OFFSET UNITYSDK_OFFSET(0xCC5E4E0)
#define NHLNHCDKLFM_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xCC5D190)
#define NHLNHCDKLFM_NGOPDFFDENF_OFFSET UNITYSDK_OFFSET(0xCC5DEF0)
#define NHLNHCDKLFM_OAFDHJEIHCC_OFFSET UNITYSDK_OFFSET(0xCC5E120)
#define NHLNHCDKLFM_PKCAFKKKFJN_OFFSET UNITYSDK_OFFSET(0xCC5E330)
#define NHLNHCDKLFM_PLFECMKPHDH_OFFSET UNITYSDK_OFFSET(0xCC5DAE0)
#define NHLNHCDKLFM_SET_ASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xCC5E580)

inline static constexpr unsigned int NHLNHCDKLFM_TypeDefinitionIndex = 86230;

	class NHLNHCDKLFM : public ::System::Object
	{
	public:
		::RPG::Client::LocalizedText* AMOMMHKNCHD; // 0x10
		::RPG::Client::LocalizedText* LMLMMDPGIKN; // 0x18
		::UnityEngine::Transform* BMADKGFKOKE; // 0x20
		::RPG::Client::LocalizedText* OPHHNLLCELM; // 0x28
		::CCPMBMBJFIB* _AssignmentPresentation_k__BackingField; // 0x30
		::RPG::Client::LocalizedText* IAKNEIDIFKH; // 0x38
		::UnityEngine::Transform* IHLFJOHEIME; // 0x40
		::RPG::Client::LocalizedText* GBMHJOIBMHO; // 0x48
		::UnityEngine::Transform* MJGFIJJLGHK; // 0x50
		::RPG::Client::LocalizedText* JMMAEIKLBLP; // 0x58
		::RPG::Client::LocalizedText* MELIOOOHFLK; // 0x60
		::UnityEngine::Transform* DHIPFJBEJPI; // 0x68
		::RPG::Client::LocalizedText* MOLHLFAAEGH; // 0x70
		::UnityEngine::Transform* BOHKGMLGGEG; // 0x78
		::UnityEngine::Transform* AOENAAANEHP; // 0x80
		::RPG::Client::UIStateCtrl* MEPFOEEGBEA; // 0x88
		::UnityEngine::Transform* BDNKHELMLKE; // 0x90
		::UnityEngine::Transform* HNNFFCAANAC; // 0x98
		::UnityEngine::Transform* APJLACPCIFL; // 0xA0
		::UnityEngine::Animation* IJPHJEDPHGN; // 0xA8
		::UnityEngine::CanvasGroup* JHADBMNIFOL; // 0xB0
		::System::String* NEOGKILELNP; // 0xB8
		::System::Boolean JEOHGFPHHDI; // 0xC0
		::System::Byte _padding0[0x3];
		::System::Int32 KOKEMNFEKHD; // 0xC4
		::System::Single NBJEPPPHNID; // 0xC8
		::System::Int32 FFFFJCOACPK; // 0xCC
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_CTOR_OFFSET))(this);
		}

		::System::Void LJBCDJNNBJH(::System::Int32 a1, ::System::Collections::Generic::IReadOnlyList_1<::MFPBFJAMJGE>* a2, ::System::Nullable_1<::System::Int32> a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::MFPBFJAMJGE>*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_LJBCDJNNBJH_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask PLFECMKPHDH(::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_PLFECMKPHDH_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask GCKMIIODLAE(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_GCKMIIODLAE_OFFSET))(this, a1);
		}

		::System::Void JFNBBBIOGAK(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_JFNBBBIOGAK_OFFSET))(this, a1);
		}

		::System::Void PKCAFKKKFJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_PKCAFKKKFJN_OFFSET))(this);
		}

		::System::Void KGJAMKFPOAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_KGJAMKFPOAB_OFFSET))(this);
		}

		::System::Single ANJEEPLLDAK(::System::String* a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_ANJEEPLLDAK_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask NGOPDFFDENF(::System::Single a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Single, ::System::Threading::CancellationToken, ::System::Boolean))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_NGOPDFFDENF_OFFSET))(this, a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTaskVoid LBEKIIEMILD(::DCHMIMANDOP* a1, ::System::Single a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::DCHMIMANDOP*, ::System::Single, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_LBEKIIEMILD_OFFSET))(a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTask OAFDHJEIHCC(::System::Single a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Single, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_OAFDHJEIHCC_OFFSET))(a1, a2);
		}

		::CCPMBMBJFIB* get_AssignmentPresentation()
		{
			return ((::CCPMBMBJFIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_GET_ASSIGNMENTPRESENTATION_OFFSET))(this);
		}

		::System::Void set_AssignmentPresentation(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + NHLNHCDKLFM_SET_ASSIGNMENTPRESENTATION_OFFSET))(this, a1);
		}

	};
