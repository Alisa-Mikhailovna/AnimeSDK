#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LBJLBMOOJGM;

#define ECLKMOHPCFG_BECDIFFCNPC_OFFSET UNITYSDK_OFFSET(0x152310B0)
#define ECLKMOHPCFG_CTOR_OFFSET UNITYSDK_OFFSET(0x15232140)
#define ECLKMOHPCFG_FLHFLGEJEDG_OFFSET UNITYSDK_OFFSET(0x15230E60)
#define ECLKMOHPCFG_JFNDBMOCMLN_OFFSET UNITYSDK_OFFSET(0x15230B10)
#define ECLKMOHPCFG_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0x15230550)
#define ECLKMOHPCFG_NDACGLLAJMB_OFFSET UNITYSDK_OFFSET(0x152305D0)
#define ECLKMOHPCFG_NODLNKDLMBE_OFFSET UNITYSDK_OFFSET(0x15231A50)
#define ECLKMOHPCFG_PIOPEMFJNHL_OFFSET UNITYSDK_OFFSET(0x15231450)

inline static constexpr unsigned int ECLKMOHPCFG_TypeDefinitionIndex = 87657;

	class ECLKMOHPCFG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLKMOHPCFG_CTOR_OFFSET))(this);
		}

		::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + ECLKMOHPCFG_KDPCHKAGJMK_OFFSET))(this, a1);
		}

		static ::System::Void PIOPEMFJNHL(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + ECLKMOHPCFG_PIOPEMFJNHL_OFFSET))(a1);
		}

		static ::System::Void NODLNKDLMBE(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + ECLKMOHPCFG_NODLNKDLMBE_OFFSET))(a1);
		}

		static ::System::Void NDACGLLAJMB(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + ECLKMOHPCFG_NDACGLLAJMB_OFFSET))(a1);
		}

		static ::System::Void JFNDBMOCMLN(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + ECLKMOHPCFG_JFNDBMOCMLN_OFFSET))(a1);
		}

		static ::System::Void FLHFLGEJEDG(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + ECLKMOHPCFG_FLHFLGEJEDG_OFFSET))(a1);
		}

		static ::System::Void BECDIFFCNPC(::LBJLBMOOJGM* a1)
		{
			return ((::System::Void(*)(::LBJLBMOOJGM*))((::PBYTE)hIl2Cpp + ECLKMOHPCFG_BECDIFFCNPC_OFFSET))(a1);
		}

	};
