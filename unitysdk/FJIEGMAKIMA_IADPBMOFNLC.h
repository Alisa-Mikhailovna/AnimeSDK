#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AdvNavigationFailReason.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class GameWorld; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine::AI { class NavMeshObstacle; }

#define FJIEGMAKIMA_IADPBMOFNLC_APNJKBFACFF_OFFSET UNITYSDK_OFFSET(0x17225870)
#define FJIEGMAKIMA_IADPBMOFNLC_CTOR_OFFSET UNITYSDK_OFFSET(0x17221610)
#define FJIEGMAKIMA_IADPBMOFNLC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1721E700)
#define FJIEGMAKIMA_IADPBMOFNLC_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0x172215A0)
#define FJIEGMAKIMA_IADPBMOFNLC_DNNCDDEPICC_OFFSET UNITYSDK_OFFSET(0x17224DA0)
#define FJIEGMAKIMA_IADPBMOFNLC_EJIHCCEDDGM_OFFSET UNITYSDK_OFFSET(0x17225020)
#define FJIEGMAKIMA_IADPBMOFNLC_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17225820)
#define FJIEGMAKIMA_IADPBMOFNLC_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0x17225830)
#define FJIEGMAKIMA_IADPBMOFNLC_HGKLAPJHGGL_OFFSET UNITYSDK_OFFSET(0x17225850)
#define FJIEGMAKIMA_IADPBMOFNLC_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0x1721F0A0)
#define FJIEGMAKIMA_IADPBMOFNLC_IIECMNAACJI_OFFSET UNITYSDK_OFFSET(0x172256E0)
#define FJIEGMAKIMA_IADPBMOFNLC_JDKCDJNJAOL_OFFSET UNITYSDK_OFFSET(0x17225840)
#define FJIEGMAKIMA_IADPBMOFNLC_KDEOGJLOMJF_OFFSET UNITYSDK_OFFSET(0x17225860)
#define FJIEGMAKIMA_IADPBMOFNLC_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0x17221530)
#define FJIEGMAKIMA_IADPBMOFNLC_LEGGMPIFJIL_OFFSET UNITYSDK_OFFSET(0x17225300)
#define FJIEGMAKIMA_IADPBMOFNLC_LLCDDOBNLBJ_OFFSET UNITYSDK_OFFSET(0x172257C0)
#define FJIEGMAKIMA_IADPBMOFNLC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x17220980)
#define FJIEGMAKIMA_IADPBMOFNLC_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x1721EC10)
#define FJIEGMAKIMA_IADPBMOFNLC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17224D50)

inline static constexpr unsigned int FJIEGMAKIMA_IADPBMOFNLC_TypeDefinitionIndex = 62665;

	class FJIEGMAKIMA_IADPBMOFNLC : public ::System::Object
	{
	public:
		::System::Action* MPKAFEJFNKN; // 0x10
		::System::String* _UniqueName_k__BackingField; // 0x18
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x20
		::UnityEngine::AI::NavMeshObstacle* PAJCOIGJJEN; // 0x28
		::System::String* _Name_k__BackingField; // 0x30
		::System::UInt32 EEGEKMNNFKI; // 0x38
		::System::Boolean IDEGDLDCMBE; // 0x3C
		::System::Boolean FPEAGEPKMMG; // 0x3D
		::System::Byte _padding0[0x2];
		::System::UInt32 AJLGGAIEJEI; // 0x40
		::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void NPAFMEBNFOB(::RPG::GameCore::GameWorld* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameWorld*))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_NPAFMEBNFOB_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_DISPOSE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_TOSTRING_OFFSET))(this);
		}

		::System::Void KGJAMKFPOAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_KGJAMKFPOAB_OFFSET))(this);
		}

		::System::Void DMKJAJLNEBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_DMKJAJLNEBK_OFFSET))(this);
		}

		::System::Void OHMHJFANEIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_OHMHJFANEIF_OFFSET))(this);
		}

		::System::Void IECIAPPANHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_IECIAPPANHI_OFFSET))(this);
		}

		::System::Void DNNCDDEPICC(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_DNNCDDEPICC_OFFSET))(this, a1, a2);
		}

		::System::Void EJIHCCEDDGM(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_EJIHCCEDDGM_OFFSET))(this, a1, a2);
		}

		::System::Void LEGGMPIFJIL(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_LEGGMPIFJIL_OFFSET))(this, a1);
		}

		::System::Void IIECMNAACJI(::RPG::GameCore::AdvNavigationFailReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AdvNavigationFailReason))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_IIECMNAACJI_OFFSET))(this, a1);
		}

		::System::Void LLCDDOBNLBJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_LLCDDOBNLBJ_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_GET_NAME_OFFSET))(this);
		}

		::System::String* get_UniqueName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_GET_UNIQUENAME_OFFSET))(this);
		}

		::System::Boolean JDKCDJNJAOL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_JDKCDJNJAOL_OFFSET))(this);
		}

		::System::Boolean HGKLAPJHGGL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_HGKLAPJHGGL_OFFSET))(this);
		}

		::System::UInt32 KDEOGJLOMJF()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_KDEOGJLOMJF_OFFSET))(this);
		}

		::System::UInt32 APNJKBFACFF()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIEGMAKIMA_IADPBMOFNLC_APNJKBFACFF_OFFSET))(this);
		}

	};
