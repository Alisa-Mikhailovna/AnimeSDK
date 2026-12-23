#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class FNBGPBCDDEB;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BIIIEFAKFPF_CTOR_OFFSET UNITYSDK_OFFSET(0xC556D00)
#define BIIIEFAKFPF_GET_ASSISTRECOMMENDCHIPS_OFFSET UNITYSDK_OFFSET(0xC556CF0)
#define BIIIEFAKFPF_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xC556C20)
#define BIIIEFAKFPF_GET_DIYMECHATRONID_OFFSET UNITYSDK_OFFSET(0xC556CE0)
#define BIIIEFAKFPF_GET_ENDGAMEPLACECHIPSCHEMEID_OFFSET UNITYSDK_OFFSET(0xC556C70)
#define BIIIEFAKFPF_GET_EXAMCMT_OFFSET UNITYSDK_OFFSET(0xC556CC0)
#define BIIIEFAKFPF_GET_EXAMDESC_OFFSET UNITYSDK_OFFSET(0xC556CB0)
#define BIIIEFAKFPF_GET_EXAMINERACTORID_OFFSET UNITYSDK_OFFSET(0xC556C80)
#define BIIIEFAKFPF_GET_ID_OFFSET UNITYSDK_OFFSET(0xC556C30)
#define BIIIEFAKFPF_GET_ISRETURNTOMAZE_OFFSET UNITYSDK_OFFSET(0xC556CA0)
#define BIIIEFAKFPF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC556C90)
#define BIIIEFAKFPF_GET_OVERRIDEBOARDSIZE_OFFSET UNITYSDK_OFFSET(0xC556C50)
#define BIIIEFAKFPF_GET_REPORTID_OFFSET UNITYSDK_OFFSET(0xC556CD0)
#define BIIIEFAKFPF_GET_REQUIREMENTID_OFFSET UNITYSDK_OFFSET(0xC556C40)

inline static constexpr unsigned int BIIIEFAKFPF_TypeDefinitionIndex = 84793;

	class BIIIEFAKFPF : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>>* _AssistRecommendChips_k__BackingField; // 0x10
		::System::Nullable_1<::System::UInt32> _EndgamePlaceChipSchemeID_k__BackingField; // 0x18
		::System::Nullable_1<::UnityEngine::Vector2Int> _OverrideBoardSize_k__BackingField; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt32 _ReportID_k__BackingField; // 0x2C
		::System::UInt32 _DiyMechatronID_k__BackingField; // 0x30
		::System::UInt32 _RequirementID_k__BackingField; // 0x34
		::System::Boolean _IsReturnToMaze_k__BackingField; // 0x38
		::System::Byte _padding1[0x3];
		::System::UInt32 _ExaminerActorID_k__BackingField; // 0x3C
		::RPG::Client::TextID _ExamCmt_k__BackingField; // 0x40
		::System::UInt32 _ID_k__BackingField; // 0x50
		::System::Int32 _CacheKey_k__BackingField; // 0x54
		::RPG::Client::TextID _ExamDesc_k__BackingField; // 0x58
		::RPG::Client::TextID _Name_k__BackingField; // 0x68
		::System::Void _ctor(::FNBGPBCDDEB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNBGPBCDDEB*))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_CacheKey()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_CACHEKEY_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_RequirementID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_REQUIREMENTID_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector2Int> get_OverrideBoardSize()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2Int>(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_OVERRIDEBOARDSIZE_OFFSET))(this);
		}

		::System::Nullable_1<::System::UInt32> get_EndgamePlaceChipSchemeID()
		{
			return ((::System::Nullable_1<::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_ENDGAMEPLACECHIPSCHEMEID_OFFSET))(this);
		}

		::System::UInt32 get_ExaminerActorID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_EXAMINERACTORID_OFFSET))(this);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get_IsReturnToMaze()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_ISRETURNTOMAZE_OFFSET))(this);
		}

		::RPG::Client::TextID get_ExamDesc()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_EXAMDESC_OFFSET))(this);
		}

		::RPG::Client::TextID get_ExamCmt()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_EXAMCMT_OFFSET))(this);
		}

		::System::UInt32 get_ReportID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_REPORTID_OFFSET))(this);
		}

		::System::UInt32 get_DiyMechatronID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_DIYMECHATRONID_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>>* get_AssistRecommendChips()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIIEFAKFPF_GET_ASSISTRECOMMENDCHIPS_OFFSET))(this);
		}

	};
