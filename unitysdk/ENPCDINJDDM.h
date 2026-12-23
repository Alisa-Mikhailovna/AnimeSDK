#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GCEBGLLMGPE;
class LIAIOEBDNEE;
class PAPOPANPGIJ;
namespace Entitas { class IEntity; }
namespace RPG::GameCore { class AIConfig; }
namespace RPG::GameCore { class AIVariable; }
namespace System { class String; }

#define ENPCDINJDDM_CFLIMPAIIGJ_OFFSET UNITYSDK_OFFSET(0x1E59FCD0)
#define ENPCDINJDDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5CB610)
#define ENPCDINJDDM_DCADIANHPFD_OFFSET UNITYSDK_OFFSET(0x1E5CB550)
#define ENPCDINJDDM_DMKNFMMPEMA_OFFSET UNITYSDK_OFFSET(0x1E5CB210)
#define ENPCDINJDDM_HFODDGLNJGJ_OFFSET UNITYSDK_OFFSET(0x1E5CB060)
#define ENPCDINJDDM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5CAEA0)
#define ENPCDINJDDM_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0x1E5CAF40)
#define ENPCDINJDDM_KPJGDHLENIP_1_OFFSET UNITYSDK_OFFSET(0x1E5CB400)
#define ENPCDINJDDM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E5CB290)
#define ENPCDINJDDM_KPOBDDBABJG_OFFSET UNITYSDK_OFFSET(0x1E5CB250)
#define ENPCDINJDDM_LNDJJFIKDKH_OFFSET UNITYSDK_OFFSET(0x1E5CB130)
#define ENPCDINJDDM_LNKFDPNJMBC_OFFSET UNITYSDK_OFFSET(0x1E5CB1B0)
#define ENPCDINJDDM_ONIPLEMHAME_OFFSET UNITYSDK_OFFSET(0x1E5CB0C0)
#define ENPCDINJDDM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1E5CAFD0)

inline static constexpr unsigned int ENPCDINJDDM_TypeDefinitionIndex = 38786;

	class ENPCDINJDDM : public ::System::Object
	{
	public:
		::System::String* FOMHLLCANPB; // 0x10
		::GCEBGLLMGPE* HDMEPPFFIDK; // 0x18
		::PAPOPANPGIJ* DDDNLILNMKA; // 0x20
		::Entitas::IEntity* KAKEIDJDNHJ; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPCDINJDDM_CTOR_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENPCDINJDDM_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Boolean KAGICIAJEEA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPCDINJDDM_KAGICIAJEEA_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPCDINJDDM_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void HFODDGLNJGJ(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ENPCDINJDDM_HFODDGLNJGJ_OFFSET))(this, a1);
		}

		::System::Void CFLIMPAIIGJ(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ENPCDINJDDM_CFLIMPAIIGJ_OFFSET))(this, a1);
		}

		::System::Void ONIPLEMHAME(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ENPCDINJDDM_ONIPLEMHAME_OFFSET))(this, a1, a2);
		}

		::System::Void LNDJJFIKDKH(::System::String* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + ENPCDINJDDM_LNDJJFIKDKH_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::AIVariable* LNKFDPNJMBC(::System::String* a1)
		{
			return ((::RPG::GameCore::AIVariable*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ENPCDINJDDM_LNKFDPNJMBC_OFFSET))(this, a1);
		}

		::GCEBGLLMGPE* DMKNFMMPEMA()
		{
			return ((::GCEBGLLMGPE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPCDINJDDM_DMKNFMMPEMA_OFFSET))(this);
		}

		::System::String* KPOBDDBABJG()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENPCDINJDDM_KPOBDDBABJG_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::LIAIOEBDNEE* a1, ::Entitas::IEntity* a2, ::System::String* a3, ::Il2CppArray<::RPG::GameCore::AIVariable*>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::LIAIOEBDNEE*, ::Entitas::IEntity*, ::System::String*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*))((::PBYTE)hIl2Cpp + ENPCDINJDDM_KPJGDHLENIP_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void KPJGDHLENIP_1(::LIAIOEBDNEE* a1, ::Entitas::IEntity* a2, ::System::String* a3, ::RPG::GameCore::AIConfig* a4, ::Il2CppArray<::RPG::GameCore::AIVariable*>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::LIAIOEBDNEE*, ::Entitas::IEntity*, ::System::String*, ::RPG::GameCore::AIConfig*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*))((::PBYTE)hIl2Cpp + ENPCDINJDDM_KPJGDHLENIP_1_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::System::Void DCADIANHPFD(::PAPOPANPGIJ* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PAPOPANPGIJ*, ::System::String*))((::PBYTE)hIl2Cpp + ENPCDINJDDM_DCADIANHPFD_OFFSET))(a1, a2);
		}

	};
