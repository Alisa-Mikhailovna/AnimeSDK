#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/OpenWorld/StreamingItemData.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DGPKLNNFELK;
class IDCOKMGFCGJ;
class OFBCFGNNDJP;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define DIFMKJMFKOK_CTOR_OFFSET UNITYSDK_OFFSET(0x109DCEA0)
#define DIFMKJMFKOK_DIHAAPDEIDA_OFFSET UNITYSDK_OFFSET(0x109DD880)
#define DIFMKJMFKOK_DNFGFHMNDEF_OFFSET UNITYSDK_OFFSET(0x109DD690)
#define DIFMKJMFKOK_EAHKNDDKILF_OFFSET UNITYSDK_OFFSET(0x109DD7D0)
#define DIFMKJMFKOK_GETAPPLYSTREAMINGLAYER_OFFSET UNITYSDK_OFFSET(0x109DD550)
#define DIFMKJMFKOK_GETBOUNDCENTER_OFFSET UNITYSDK_OFFSET(0x109DD1F0)
#define DIFMKJMFKOK_GETBOUNDSIZE_OFFSET UNITYSDK_OFFSET(0x109DD280)
#define DIFMKJMFKOK_GETRECT_OFFSET UNITYSDK_OFFSET(0x109DD320)
#define DIFMKJMFKOK_GET_TRANSFORMDIRTY_OFFSET UNITYSDK_OFFSET(0x109DD860)
#define DIFMKJMFKOK_HHHBOFNGHCK_OFFSET UNITYSDK_OFFSET(0x109DD610)
#define DIFMKJMFKOK_JBBPGEJLGHC_OFFSET UNITYSDK_OFFSET(0x109DD5B0)
#define DIFMKJMFKOK_NGEMCJIGKAA_OFFSET UNITYSDK_OFFSET(0x109DD8E0)
#define DIFMKJMFKOK_ONTRANSFORMCHANGE_OFFSET UNITYSDK_OFFSET(0x109DD1B0)
#define DIFMKJMFKOK_POOAEGHOGPH_OFFSET UNITYSDK_OFFSET(0x109DD110)
#define DIFMKJMFKOK_SET_TRANSFORMDIRTY_OFFSET UNITYSDK_OFFSET(0x109DD870)

inline static constexpr unsigned int DIFMKJMFKOK_TypeDefinitionIndex = 77142;

	class DIFMKJMFKOK : public ::RPG::Client::OpenWorld::StreamingItemData
	{
	public:
		::OFBCFGNNDJP* CJIDIOHCOAG; // 0xB8
		::IDCOKMGFCGJ* PLIPKBAJHAB; // 0xC0
		::UnityEngine::Bounds JNNHPMIKLKI; // 0xC8
		::System::Single GFODIIKONLG; // 0xE0
		::UnityEngine::Rect CJHPOKFPFIO; // 0xE4
		::System::Boolean _TransformDirty_k__BackingField; // 0xF4
		::System::Boolean AOCKKNBBKPB; // 0xF5
		::System::Boolean NLMEONOHLML; // 0xF6
		::System::Byte _padding0[0x1];
		::System::Single FBGLPEJHODM; // 0xF8
		::UnityEngine::Rect MCCMJGBJBKD; // 0xFC
		::System::Single KDHOCBKHAJF; // 0x10C
		::UnityEngine::Vector3 DIKOCDCMDON; // 0x110
		::System::Void _ctor(::IDCOKMGFCGJ* a1, ::DGPKLNNFELK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::IDCOKMGFCGJ*, ::DGPKLNNFELK*))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void POOAEGHOGPH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_POOAEGHOGPH_OFFSET))(this, a1);
		}

		::System::Void OnTransformChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_ONTRANSFORMCHANGE_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetBoundCenter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_GETBOUNDCENTER_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetBoundSize()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_GETBOUNDSIZE_OFFSET))(this);
		}

		::UnityEngine::Rect GetRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_GETRECT_OFFSET))(this);
		}

		::System::String* GetApplyStreamingLayer()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_GETAPPLYSTREAMINGLAYER_OFFSET))(this);
		}

		::System::Void JBBPGEJLGHC(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_JBBPGEJLGHC_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 HHHBOFNGHCK(::UnityEngine::GameObject* a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_HHHBOFNGHCK_OFFSET))(this, a1);
		}

		::System::Single DNFGFHMNDEF(::UnityEngine::Vector3 a1)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_DNFGFHMNDEF_OFFSET))(this, a1);
		}

		::System::Boolean EAHKNDDKILF(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_EAHKNDDKILF_OFFSET))(this, a1, a2);
		}

		::System::Boolean get_TransformDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_GET_TRANSFORMDIRTY_OFFSET))(this);
		}

		::System::Void set_TransformDirty(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_SET_TRANSFORMDIRTY_OFFSET))(this, a1);
		}

		::UnityEngine::Rect DIHAAPDEIDA()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_DIHAAPDEIDA_OFFSET))(this);
		}

		::System::Void NGEMCJIGKAA(::UnityEngine::Rect a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + DIFMKJMFKOK_NGEMCJIGKAA_OFFSET))(this, a1);
		}

	};
