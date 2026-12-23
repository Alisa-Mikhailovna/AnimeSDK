#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }

#define MEIDOGGDELE_CTOR_OFFSET UNITYSDK_OFFSET(0xC904750)
#define MEIDOGGDELE_HLJEBPABFAD_OFFSET UNITYSDK_OFFSET(0xC9046B0)
#define MEIDOGGDELE__ONBIND_OFFSET UNITYSDK_OFFSET(0xC9044D0)
#define MEIDOGGDELE__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC904650)

inline static constexpr unsigned int MEIDOGGDELE_TypeDefinitionIndex = 75594;

	class MEIDOGGDELE : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* AOKHJDHAAKP; // 0x68
		::UnityEngine::ParticleSystem* MBJJHPKBCCC; // 0x70
		::UnityEngine::Transform* DCCOIAKMMEE; // 0x78
		::System::Boolean DAKHCIHNGBK; // 0x80
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* PCANCCCAJHL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIDOGGDELE_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIDOGGDELE__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIDOGGDELE__SETUPVIEW_OFFSET))(this);
		}

		::System::Void HLJEBPABFAD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MEIDOGGDELE_HLJEBPABFAD_OFFSET))(this, a1);
		}

	};
