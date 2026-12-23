#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class CHJBLLBKLBA;
class CNBNDIABOEF;
class JJNGEEHAOMB;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class String; }

#define KPPMPADGAJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC59ADC0)
#define KPPMPADGAJE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC59B600)
#define KPPMPADGAJE_DJHCPIKJKFL_OFFSET UNITYSDK_OFFSET(0xC59AD80)
#define KPPMPADGAJE_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xC59AD00)
#define KPPMPADGAJE_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xC59ACE0)
#define KPPMPADGAJE_GET_CANOPENDETAIL_OFFSET UNITYSDK_OFFSET(0xC59AD60)
#define KPPMPADGAJE_GET_CLICKREQUESTED_OFFSET UNITYSDK_OFFSET(0xC59AD70)
#define KPPMPADGAJE_GET_HASSKILL_OFFSET UNITYSDK_OFFSET(0xC59AD30)
#define KPPMPADGAJE_GET_HASSTAR_OFFSET UNITYSDK_OFFSET(0xC59AD50)
#define KPPMPADGAJE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC59ACF0)
#define KPPMPADGAJE_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xC59AD20)
#define KPPMPADGAJE_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xC59AD10)
#define KPPMPADGAJE_GET_STAR_OFFSET UNITYSDK_OFFSET(0xC59AD40)
#define KPPMPADGAJE_GFPAKLEOGHM_OFFSET UNITYSDK_OFFSET(0xC59B480)
#define KPPMPADGAJE_MKEODHEIIMA_OFFSET UNITYSDK_OFFSET(0xC59B500)
#define KPPMPADGAJE__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEDETAILCARDVIEWMODEL_GET_CLICK_B__39_0_OFFSET UNITYSDK_OFFSET(0xC59B710)

inline static constexpr unsigned int KPPMPADGAJE_TypeDefinitionIndex = 88051;

	class KPPMPADGAJE : public ::System::Object
	{
	public:
		::CHJBLLBKLBA* DEGFAODMGLO; // 0x10
		::R3::ReadOnlyReactiveProperty_1<::System::ValueTuple_2<::System::UInt32, ::System::Boolean>>* DAJMFANADCJ; // 0x18
		::R3::Observable_1<::System::Boolean>* _HasStar_k__BackingField; // 0x20
		::CNBNDIABOEF* EAGJDPFNCPF; // 0x28
		::R3::Observable_1<::System::String*>* _AvatarPath_k__BackingField; // 0x30
		::R3::Observable_1<::System::Boolean>* _HasSkill_k__BackingField; // 0x38
		::R3::Observable_1<::System::String*>* _SkillIconPath_k__BackingField; // 0x40
		::R3::Observer_1<::System::UInt32>* _ClickRequested_k__BackingField; // 0x48
		::R3::Observable_1<::System::UInt32>* _BangbooID_k__BackingField; // 0x50
		::R3::Observable_1<::System::Boolean>* _CanOpenDetail_k__BackingField; // 0x58
		::R3::Observable_1<::RPG::Client::TextID>* _SkillDesc_k__BackingField; // 0x60
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x68
		::R3::Observable_1<::System::UInt32>* _Star_k__BackingField; // 0x70
		::System::Boolean GFAMGLFOMGI; // 0x78
		::System::Void _ctor(::R3::Observable_1<::System::UInt32>* a1, ::R3::Observable_1<::RPG::Client::TextID>* a2, ::R3::Observable_1<::System::String*>* a3, ::R3::Observable_1<::System::String*>* a4, ::R3::Observable_1<::RPG::Client::TextID>* a5, ::R3::Observable_1<::System::Boolean>* a6, ::R3::Observable_1<::System::UInt32>* a7, ::R3::Observable_1<::System::Boolean>* a8, ::R3::Observable_1<::System::Boolean>* a9, ::R3::Observer_1<::System::UInt32>* a10)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::RPG::Client::TextID>*, ::R3::Observable_1<::System::String*>*, ::R3::Observable_1<::System::String*>*, ::R3::Observable_1<::RPG::Client::TextID>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KPPMPADGAJE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

		::R3::Observable_1<::System::UInt32>* get_BangbooID()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_GET_BANGBOOID_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_GET_NAME_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_AvatarPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_GET_AVATARPATH_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_SkillIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_GET_SKILLICONPATH_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_SkillDesc()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_GET_SKILLDESC_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HasSkill()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_GET_HASSKILL_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_Star()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_GET_STAR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HasStar()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_GET_HASSTAR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_CanOpenDetail()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_GET_CANOPENDETAIL_OFFSET))(this);
		}

		::R3::Observer_1<::System::UInt32>* get_ClickRequested()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_GET_CLICKREQUESTED_OFFSET))(this);
		}

		::JJNGEEHAOMB* DJHCPIKJKFL()
		{
			return ((::JJNGEEHAOMB*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_DJHCPIKJKFL_OFFSET))(this);
		}

		::System::Void GFPAKLEOGHM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_GFPAKLEOGHM_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* MKEODHEIIMA()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_MKEODHEIIMA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPMPADGAJE_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleDetailCardViewModel_get_Click_b__39_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KPPMPADGAJE__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEDETAILCARDVIEWMODEL_GET_CLICK_B__39_0_OFFSET))(this, a1);
		}

	};
