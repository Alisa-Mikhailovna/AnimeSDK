#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEOCDNBFEBF.h"
#include "unitysdk/RPG/Client/MechCraft/MechCraftRotationType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class CKKMKFFFCAA_IIKJDJAHHFG;
class HFCHPMGNMOM;
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define CKKMKFFFCAA_AGIMGKGCLJP_OFFSET UNITYSDK_OFFSET(0xEAAA670)
#define CKKMKFFFCAA_ANNGAHLCEHP_OFFSET UNITYSDK_OFFSET(0xEAAB2F0)
#define CKKMKFFFCAA_BEMLFFNHAKN_OFFSET UNITYSDK_OFFSET(0xEAAC050)
#define CKKMKFFFCAA_BMABAFKKDHC_OFFSET UNITYSDK_OFFSET(0xEAAB6C0)
#define CKKMKFFFCAA_CNFNNOFKAIO_OFFSET UNITYSDK_OFFSET(0xEAAC720)
#define CKKMKFFFCAA_CTOR_OFFSET UNITYSDK_OFFSET(0xEAACAC0)
#define CKKMKFFFCAA_DJJLDHACPOM_OFFSET UNITYSDK_OFFSET(0xEAAB9D0)
#define CKKMKFFFCAA_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xEAA9CA0)
#define CKKMKFFFCAA_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xEAA9CC0)
#define CKKMKFFFCAA_GHPJKODCGLD_OFFSET UNITYSDK_OFFSET(0xEAAB7A0)
#define CKKMKFFFCAA_IOHCMBHGPDC_OFFSET UNITYSDK_OFFSET(0xEAAB620)
#define CKKMKFFFCAA_JFMACNPOGEF_OFFSET UNITYSDK_OFFSET(0xEAAC930)
#define CKKMKFFFCAA_KCIHGNBKCAA_OFFSET UNITYSDK_OFFSET(0xEAAC7A0)
#define CKKMKFFFCAA_LBBLNALEPMN_OFFSET UNITYSDK_OFFSET(0xEAA9CE0)
#define CKKMKFFFCAA_MMKCLHOPKCB_OFFSET UNITYSDK_OFFSET(0xEAAA990)
#define CKKMKFFFCAA_NCPEIKHAMOC_OFFSET UNITYSDK_OFFSET(0xEAAAE60)
#define CKKMKFFFCAA_NGELBBBOMLI_OFFSET UNITYSDK_OFFSET(0xEAAC840)
#define CKKMKFFFCAA_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xEAA9CB0)
#define CKKMKFFFCAA_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0xEAA9CD0)

inline static constexpr unsigned int CKKMKFFFCAA_TypeDefinitionIndex = 84199;

	class CKKMKFFFCAA : public ::JEOCDNBFEBF
	{
	public:
		::CKKMKFFFCAA_IIKJDJAHHFG* _Context_k__BackingField; // 0x10
		::HFCHPMGNMOM* _Source_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_CTOR_OFFSET))(this);
		}

		::CKKMKFFFCAA_IIKJDJAHHFG* get_Context()
		{
			return ((::CKKMKFFFCAA_IIKJDJAHHFG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::CKKMKFFFCAA_IIKJDJAHHFG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CKKMKFFFCAA_IIKJDJAHHFG*))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_SET_CONTEXT_OFFSET))(this, a1);
		}

		::HFCHPMGNMOM* get_Source()
		{
			return ((::HFCHPMGNMOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_GET_SOURCE_OFFSET))(this);
		}

		::System::Void set_Source(::HFCHPMGNMOM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFCHPMGNMOM*))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_SET_SOURCE_OFFSET))(this, a1);
		}

		::System::Void LBBLNALEPMN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_LBBLNALEPMN_OFFSET))(this, a1);
		}

		::System::Void AGIMGKGCLJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_AGIMGKGCLJP_OFFSET))(this);
		}

		::System::Void MMKCLHOPKCB(::System::Nullable_1<::UnityEngine::Vector2Int> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2Int>))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_MMKCLHOPKCB_OFFSET))(this, a1);
		}

		::System::Void ANNGAHLCEHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_ANNGAHLCEHP_OFFSET))(this);
		}

		::System::Boolean IOHCMBHGPDC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_IOHCMBHGPDC_OFFSET))(this);
		}

		::System::Void BMABAFKKDHC(::System::Action* a1, ::System::Action_1<::HFCHPMGNMOM*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action_1<::HFCHPMGNMOM*>*))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_BMABAFKKDHC_OFFSET))(this, a1, a2);
		}

		::System::Void KCIHGNBKCAA(::System::Action* a1, ::System::Action_1<::HFCHPMGNMOM*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action_1<::HFCHPMGNMOM*>*))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_KCIHGNBKCAA_OFFSET))(this, a1, a2);
		}

		::System::Boolean NGELBBBOMLI(::System::Action* a1, ::System::Action_1<::HFCHPMGNMOM*>* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action*, ::System::Action_1<::HFCHPMGNMOM*>*))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_NGELBBBOMLI_OFFSET))(this, a1, a2);
		}

		::System::Void JFMACNPOGEF(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_JFMACNPOGEF_OFFSET))(this, a1);
		}

		::System::Boolean GHPJKODCGLD(::System::Action* a1, ::System::Action_1<::HFCHPMGNMOM*>* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action*, ::System::Action_1<::HFCHPMGNMOM*>*))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_GHPJKODCGLD_OFFSET))(this, a1, a2);
		}

		::System::Boolean DJJLDHACPOM(::System::Action* a1, ::System::Action_1<::HFCHPMGNMOM*>* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action*, ::System::Action_1<::HFCHPMGNMOM*>*))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_DJJLDHACPOM_OFFSET))(this, a1, a2);
		}

		::System::Boolean BEMLFFNHAKN(::System::Action* a1, ::System::Action_1<::HFCHPMGNMOM*>* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action*, ::System::Action_1<::HFCHPMGNMOM*>*))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_BEMLFFNHAKN_OFFSET))(this, a1, a2);
		}

		::System::Void CNFNNOFKAIO(::System::Action* a1, ::System::Action_1<::HFCHPMGNMOM*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action_1<::HFCHPMGNMOM*>*))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_CNFNNOFKAIO_OFFSET))(this, a1, a2);
		}

		::System::Nullable_1<::UnityEngine::Vector2Int> NCPEIKHAMOC(::UnityEngine::Vector2Int a1, ::RPG::Client::MechCraft::MechCraftRotationType a2)
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2Int>(*)(::PVOID, ::UnityEngine::Vector2Int, ::RPG::Client::MechCraft::MechCraftRotationType))((::PBYTE)hIl2Cpp + CKKMKFFFCAA_NCPEIKHAMOC_OFFSET))(this, a1, a2);
		}

	};
