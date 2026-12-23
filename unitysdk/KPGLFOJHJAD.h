#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class KPGLFOJHJAD_CNCAGIFAFBP;
class LHHCPMMADKG;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::GameCore { class LevelUIComponent; }
namespace System { class Object; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define KPGLFOJHJAD_CTOR_OFFSET UNITYSDK_OFFSET(0xC57C150)
#define KPGLFOJHJAD_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xC57BA30)
#define KPGLFOJHJAD_EGDHNBDDLJJ_OFFSET UNITYSDK_OFFSET(0xC57BBD0)
#define KPGLFOJHJAD_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xC57B740)
#define KPGLFOJHJAD_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xC57B760)
#define KPGLFOJHJAD_MKHFOBCLIHH_OFFSET UNITYSDK_OFFSET(0xC57BE70)
#define KPGLFOJHJAD_NLIECACMJML_OFFSET UNITYSDK_OFFSET(0xC57B980)
#define KPGLFOJHJAD_PCEDKPEOMIM_OFFSET UNITYSDK_OFFSET(0xC57BCF0)
#define KPGLFOJHJAD_PIIIJNEACHE_OFFSET UNITYSDK_OFFSET(0xC57BF90)
#define KPGLFOJHJAD_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xC57B750)
#define KPGLFOJHJAD__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC57B7C0)
#define KPGLFOJHJAD__ONBIND_OFFSET UNITYSDK_OFFSET(0xC57B3F0)
#define KPGLFOJHJAD__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC57BB40)
#define KPGLFOJHJAD__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC57B930)

inline static constexpr unsigned int KPGLFOJHJAD_TypeDefinitionIndex = 75069;

	class KPGLFOJHJAD : public ::FMPCODLIOLG
	{
	public:
		::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x68
		::RPG::Client::AnimatorButton* KJIOINOOIHP; // 0x70
		::UnityEngine::Animation* KCOAILOHDND; // 0x78
		::KPGLFOJHJAD_CNCAGIFAFBP* MOFHGHGKAFP; // 0x80
		::RPG::Client::LocalizedText* GBFKFBCCLKK; // 0x88
		::System::UInt32 HLHEBKGANEM; // 0x90
		::System::Boolean DMBFJAEAGPL; // 0x94
		::System::Byte _padding0[0x3];
		::System::Int32 _Index_k__BackingField; // 0x98
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGLFOJHJAD_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGLFOJHJAD__ONBIND_OFFSET))(this);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGLFOJHJAD_GET_INDEX_OFFSET))(this);
		}

		::System::Void set_Index(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPGLFOJHJAD_SET_INDEX_OFFSET))(this, a1);
		}

		::UnityEngine::Transform* get_Trans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGLFOJHJAD_GET_TRANS_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGLFOJHJAD__INITVARONCE_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGLFOJHJAD__SETUPVIEW_OFFSET))(this);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGLFOJHJAD_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + KPGLFOJHJAD__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void EGDHNBDDLJJ(::LHHCPMMADKG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LHHCPMMADKG*))((::PBYTE)hIl2Cpp + KPGLFOJHJAD_EGDHNBDDLJJ_OFFSET))(this, a1);
		}

		::System::Void NLIECACMJML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGLFOJHJAD_NLIECACMJML_OFFSET))(this);
		}

		::System::Void PCEDKPEOMIM(::LHHCPMMADKG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LHHCPMMADKG*))((::PBYTE)hIl2Cpp + KPGLFOJHJAD_PCEDKPEOMIM_OFFSET))(this, a1);
		}

		::System::Void MKHFOBCLIHH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KPGLFOJHJAD_MKHFOBCLIHH_OFFSET))(this, a1);
		}

		::System::Void PIIIJNEACHE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KPGLFOJHJAD_PIIIJNEACHE_OFFSET))(this, a1);
		}

	};
