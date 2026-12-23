#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class SpritePreset; }
namespace System { class String; }

#define BCIIIJAPEMN_AEBDDMOIFEP_OFFSET UNITYSDK_OFFSET(0xBB0B630)
#define BCIIIJAPEMN_BOHCJKBCHFN_OFFSET UNITYSDK_OFFSET(0xBB0BAD0)
#define BCIIIJAPEMN_CTOR_OFFSET UNITYSDK_OFFSET(0xBB0BB40)
#define BCIIIJAPEMN_DDDDIHDJOBG_OFFSET UNITYSDK_OFFSET(0xBB0B910)
#define BCIIIJAPEMN_JEHDGCMDDBC_OFFSET UNITYSDK_OFFSET(0xBB0B360)
#define BCIIIJAPEMN_NDNOIBMCAAG_OFFSET UNITYSDK_OFFSET(0xBB0B730)
#define BCIIIJAPEMN_NIGMOFOLENC_OFFSET UNITYSDK_OFFSET(0xBB0B6C0)
#define BCIIIJAPEMN_PCPDEOEIMBM_OFFSET UNITYSDK_OFFSET(0xBB0B870)
#define BCIIIJAPEMN_POCPBOGGOFD_OFFSET UNITYSDK_OFFSET(0xBB0B520)

inline static constexpr unsigned int BCIIIJAPEMN_TypeDefinitionIndex = 72186;

	class BCIIIJAPEMN : public ::System::Object
	{
	public:
		// static const ::System::String* KAPDGCPIDJE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIIIJAPEMN_CTOR_OFFSET))(this);
		}

		static ::RPG::GameCore::SpritePreset* JEHDGCMDDBC(::System::String* a1)
		{
			return ((::RPG::GameCore::SpritePreset*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCIIIJAPEMN_JEHDGCMDDBC_OFFSET))(a1);
		}

		static ::System::String* AEBDDMOIFEP()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BCIIIJAPEMN_AEBDDMOIFEP_OFFSET))();
		}

		static ::System::String* NIGMOFOLENC()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BCIIIJAPEMN_NIGMOFOLENC_OFFSET))();
		}

		static ::System::String* NDNOIBMCAAG(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCIIIJAPEMN_NDNOIBMCAAG_OFFSET))(a1);
		}

		static ::System::String* POCPBOGGOFD(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCIIIJAPEMN_POCPBOGGOFD_OFFSET))(a1);
		}

		static ::System::String* PCPDEOEIMBM(::System::String* a1, ::System::String* a2)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BCIIIJAPEMN_PCPDEOEIMBM_OFFSET))(a1, a2);
		}

		static ::System::String* DDDDIHDJOBG(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCIIIJAPEMN_DDDDIHDJOBG_OFFSET))(a1);
		}

		static ::System::String* BOHCJKBCHFN(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BCIIIJAPEMN_BOHCJKBCHFN_OFFSET))(a1);
		}

	};
