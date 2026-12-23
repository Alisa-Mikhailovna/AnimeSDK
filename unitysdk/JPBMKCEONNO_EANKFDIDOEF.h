#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"

#define JPBMKCEONNO_EANKFDIDOEF_CTOR_OFFSET UNITYSDK_OFFSET(0xC1CFF20)
#define JPBMKCEONNO_EANKFDIDOEF_DCOMLHJNOML_OFFSET UNITYSDK_OFFSET(0xC1CFC90)
#define JPBMKCEONNO_EANKFDIDOEF_GECHHOANKHM_OFFSET UNITYSDK_OFFSET(0xC1CFEC0)
#define JPBMKCEONNO_EANKFDIDOEF_GET_DEFAULTFULLHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFBB0)
#define JPBMKCEONNO_EANKFDIDOEF_GET_DEFAULTFULLKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFBD0)
#define JPBMKCEONNO_EANKFDIDOEF_GET_FORCEFULLHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFB70)
#define JPBMKCEONNO_EANKFDIDOEF_GET_FORCEFULLKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFB90)
#define JPBMKCEONNO_EANKFDIDOEF_INJFACJMOJE_OFFSET UNITYSDK_OFFSET(0xC1CFBE0)
#define JPBMKCEONNO_EANKFDIDOEF_LFGKBMIFGHM_OFFSET UNITYSDK_OFFSET(0xC1CFC40)
#define JPBMKCEONNO_EANKFDIDOEF_OIAKKMGGJBI_OFFSET UNITYSDK_OFFSET(0xC1CFDA0)
#define JPBMKCEONNO_EANKFDIDOEF_SET_DEFAULTFULLHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFBA0)
#define JPBMKCEONNO_EANKFDIDOEF_SET_DEFAULTFULLKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFBC0)
#define JPBMKCEONNO_EANKFDIDOEF_SET_FORCEFULLHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFB60)
#define JPBMKCEONNO_EANKFDIDOEF_SET_FORCEFULLKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFB80)

inline static constexpr unsigned int JPBMKCEONNO_EANKFDIDOEF_TypeDefinitionIndex = 59978;

	class JPBMKCEONNO_EANKFDIDOEF : public ::System::Object
	{
	public:
		::System::Boolean DBGPMFAAJGD; // 0x10
		::System::Boolean MCKHLMBBMDF; // 0x11
		::System::Byte _padding0[0x6];
		::RPG::GameCore::FixPoint _ForceFullKillProgress_k__BackingField; // 0x18
		::RPG::GameCore::FixPoint _DefaultFullHPProgress_k__BackingField; // 0x20
		::RPG::GameCore::FixPoint _ForceFullHPProgress_k__BackingField; // 0x28
		::RPG::GameCore::FixPoint OJPEMACGBBG; // 0x30
		::RPG::GameCore::FixPoint _DefaultFullKillProgress_k__BackingField; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_CTOR_OFFSET))(this);
		}

		::System::Void set_ForceFullHPProgress(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_SET_FORCEFULLHPPROGRESS_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_ForceFullHPProgress()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_GET_FORCEFULLHPPROGRESS_OFFSET))(this);
		}

		::System::Void set_ForceFullKillProgress(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_SET_FORCEFULLKILLPROGRESS_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_ForceFullKillProgress()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_GET_FORCEFULLKILLPROGRESS_OFFSET))(this);
		}

		::System::Void set_DefaultFullHPProgress(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_SET_DEFAULTFULLHPPROGRESS_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_DefaultFullHPProgress()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_GET_DEFAULTFULLHPPROGRESS_OFFSET))(this);
		}

		::System::Void set_DefaultFullKillProgress(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_SET_DEFAULTFULLKILLPROGRESS_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_DefaultFullKillProgress()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_GET_DEFAULTFULLKILLPROGRESS_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint INJFACJMOJE()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_INJFACJMOJE_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint LFGKBMIFGHM()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_LFGKBMIFGHM_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint DCOMLHJNOML()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_DCOMLHJNOML_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint OIAKKMGGJBI()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_OIAKKMGGJBI_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint GECHHOANKHM()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBMKCEONNO_EANKFDIDOEF_GECHHOANKHM_OFFSET))(this);
		}

	};
