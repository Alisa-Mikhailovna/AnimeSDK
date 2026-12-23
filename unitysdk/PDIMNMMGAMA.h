#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICOHAPENNHF.h"
#include "unitysdk/JOGBIBJLPJB.h"
#include "unitysdk/RPG/Client/EPedestrianV2MotionState.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DIBNMFGJFEH;
class LAJCPEFEOPN;
class MHHBDDMJOII;
namespace RPG::GameCore { class LevelPedestrianV2IntersectionMechaWarehouseInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define PDIMNMMGAMA_CTOR_OFFSET UNITYSDK_OFFSET(0xD165AF0)
#define PDIMNMMGAMA_FCLAMHGAAAC_OFFSET UNITYSDK_OFFSET(0xD166970)
#define PDIMNMMGAMA_FCMKHIPNDPG_OFFSET UNITYSDK_OFFSET(0xD165AE0)
#define PDIMNMMGAMA_FDBCBEBLBPF_OFFSET UNITYSDK_OFFSET(0xD166480)
#define PDIMNMMGAMA_FLCNIHINHCK_OFFSET UNITYSDK_OFFSET(0xD165F60)
#define PDIMNMMGAMA_GET_INMECHAWAREHOUSEROADENTRY_OFFSET UNITYSDK_OFFSET(0xD165A60)
#define PDIMNMMGAMA_GET_MECHAWAREHOUSECONTROLLER_OFFSET UNITYSDK_OFFSET(0xD165AC0)
#define PDIMNMMGAMA_GET_OTHERROADENTRY_OFFSET UNITYSDK_OFFSET(0xD165AA0)
#define PDIMNMMGAMA_GET_OUTMECHAWAREHOUSEROADENTRY_OFFSET UNITYSDK_OFFSET(0xD165A80)
#define PDIMNMMGAMA_HFJONIGFLKL_OFFSET UNITYSDK_OFFSET(0xD165E60)
#define PDIMNMMGAMA_HPGBGGAGCFM_OFFSET UNITYSDK_OFFSET(0xD165E00)
#define PDIMNMMGAMA_IACNPENFBMJ_OFFSET UNITYSDK_OFFSET(0xD1666A0)
#define PDIMNMMGAMA_IHCHKLECODA_OFFSET UNITYSDK_OFFSET(0xD166400)
#define PDIMNMMGAMA_IIBMGPMMDOC_OFFSET UNITYSDK_OFFSET(0xD165BC0)
#define PDIMNMMGAMA_JLEFCOKBJDO_OFFSET UNITYSDK_OFFSET(0xD166730)
#define PDIMNMMGAMA_LOLJLKPAGEN_OFFSET UNITYSDK_OFFSET(0xD165ED0)
#define PDIMNMMGAMA_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xD165D10)
#define PDIMNMMGAMA_NKJJNFGGIIA_OFFSET UNITYSDK_OFFSET(0xD166630)
#define PDIMNMMGAMA_OELCGEJKKLC_OFFSET UNITYSDK_OFFSET(0xD165E50)
#define PDIMNMMGAMA_SET_INMECHAWAREHOUSEROADENTRY_OFFSET UNITYSDK_OFFSET(0xD165A70)
#define PDIMNMMGAMA_SET_MECHAWAREHOUSECONTROLLER_OFFSET UNITYSDK_OFFSET(0xD165AD0)
#define PDIMNMMGAMA_SET_OTHERROADENTRY_OFFSET UNITYSDK_OFFSET(0xD165AB0)
#define PDIMNMMGAMA_SET_OUTMECHAWAREHOUSEROADENTRY_OFFSET UNITYSDK_OFFSET(0xD165A90)

inline static constexpr unsigned int PDIMNMMGAMA_TypeDefinitionIndex = 72347;

	class PDIMNMMGAMA : public ::ICOHAPENNHF
	{
	public:
		::DIBNMFGJFEH* _MechaWarehouseController_k__BackingField; // 0x80
		::UnityEngine::Transform* OFEPOFHLJOA; // 0x88
		::RPG::GameCore::LevelPedestrianV2IntersectionMechaWarehouseInfo* BABNEBFDLBC; // 0x90
		::System::Collections::Generic::List_1<::LAJCPEFEOPN*>* IEAILLFIFLF; // 0x98
		::JOGBIBJLPJB _OutMechaWarehouseRoadEntry_k__BackingField; // 0xA0
		::JOGBIBJLPJB _OtherRoadEntry_k__BackingField; // 0xA8
		::JOGBIBJLPJB _InMechaWarehouseRoadEntry_k__BackingField; // 0xB0
		::System::Void _ctor(::MHHBDDMJOII* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionMechaWarehouseInfo* a2, ::System::Int32 a3, ::UnityEngine::Transform* a4)
		{
			return ((::System::Void(*)(::PVOID, ::MHHBDDMJOII*, ::RPG::GameCore::LevelPedestrianV2IntersectionMechaWarehouseInfo*, ::System::Int32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::JOGBIBJLPJB get_InMechaWarehouseRoadEntry()
		{
			return ((::JOGBIBJLPJB(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_GET_INMECHAWAREHOUSEROADENTRY_OFFSET))(this);
		}

		::System::Void set_InMechaWarehouseRoadEntry(::JOGBIBJLPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::JOGBIBJLPJB))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_SET_INMECHAWAREHOUSEROADENTRY_OFFSET))(this, a1);
		}

		::JOGBIBJLPJB get_OutMechaWarehouseRoadEntry()
		{
			return ((::JOGBIBJLPJB(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_GET_OUTMECHAWAREHOUSEROADENTRY_OFFSET))(this);
		}

		::System::Void set_OutMechaWarehouseRoadEntry(::JOGBIBJLPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::JOGBIBJLPJB))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_SET_OUTMECHAWAREHOUSEROADENTRY_OFFSET))(this, a1);
		}

		::JOGBIBJLPJB get_OtherRoadEntry()
		{
			return ((::JOGBIBJLPJB(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_GET_OTHERROADENTRY_OFFSET))(this);
		}

		::System::Void set_OtherRoadEntry(::JOGBIBJLPJB a1)
		{
			return ((::System::Void(*)(::PVOID, ::JOGBIBJLPJB))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_SET_OTHERROADENTRY_OFFSET))(this, a1);
		}

		::DIBNMFGJFEH* get_MechaWarehouseController()
		{
			return ((::DIBNMFGJFEH*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_GET_MECHAWAREHOUSECONTROLLER_OFFSET))(this);
		}

		::System::Void set_MechaWarehouseController(::DIBNMFGJFEH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNMFGJFEH*))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_SET_MECHAWAREHOUSECONTROLLER_OFFSET))(this, a1);
		}

		::RPG::Client::EPedestrianV2MotionState FCMKHIPNDPG()
		{
			return ((::RPG::Client::EPedestrianV2MotionState(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_FCMKHIPNDPG_OFFSET))(this);
		}

		::System::Void MHFNJCLKNMG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_MHFNJCLKNMG_OFFSET))(this);
		}

		::JOGBIBJLPJB HPGBGGAGCFM(::JOGBIBJLPJB a1)
		{
			return ((::JOGBIBJLPJB(*)(::PVOID, ::JOGBIBJLPJB))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_HPGBGGAGCFM_OFFSET))(this, a1);
		}

		::System::Void IIBMGPMMDOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_IIBMGPMMDOC_OFFSET))(this);
		}

		::System::Boolean OELCGEJKKLC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_OELCGEJKKLC_OFFSET))(this);
		}

		::System::Boolean HFJONIGFLKL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_HFJONIGFLKL_OFFSET))(this);
		}

		::System::Boolean LOLJLKPAGEN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_LOLJLKPAGEN_OFFSET))(this);
		}

		::LAJCPEFEOPN* FLCNIHINHCK(::System::Single a1)
		{
			return ((::LAJCPEFEOPN*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_FLCNIHINHCK_OFFSET))(this, a1);
		}

		::System::Single FDBCBEBLBPF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_FDBCBEBLBPF_OFFSET))(this);
		}

		::System::Single NKJJNFGGIIA()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_NKJJNFGGIIA_OFFSET))(this);
		}

		::System::Void IHCHKLECODA(::LAJCPEFEOPN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LAJCPEFEOPN*))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_IHCHKLECODA_OFFSET))(this, a1);
		}

		::System::Void IACNPENFBMJ(::LAJCPEFEOPN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LAJCPEFEOPN*))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_IACNPENFBMJ_OFFSET))(this, a1);
		}

		::System::Void JLEFCOKBJDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_JLEFCOKBJDO_OFFSET))(this);
		}

		::System::Boolean FCLAMHGAAAC(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PDIMNMMGAMA_FCLAMHGAAAC_OFFSET))(this, a1, a2);
		}

	};
