#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TABehaviorBase.h"
class WaveFloating;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define GCHIHOOOADE_APMAIJGCNNL_OFFSET UNITYSDK_OFFSET(0x173EDC40)
#define GCHIHOOOADE_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0x173ECB90)
#define GCHIHOOOADE_CTOR_OFFSET UNITYSDK_OFFSET(0x173EDFE0)
#define GCHIHOOOADE_ELIMAHFKAMP_OFFSET UNITYSDK_OFFSET(0x173ED8B0)
#define GCHIHOOOADE_FCOFMLLIJCB_OFFSET UNITYSDK_OFFSET(0x173ECD40)
#define GCHIHOOOADE_FMPGJJCFIKB_OFFSET UNITYSDK_OFFSET(0x173EDBE0)
#define GCHIHOOOADE_GFDKNIPGIDO_OFFSET UNITYSDK_OFFSET(0x173EDDC0)
#define GCHIHOOOADE_GJHNNMEOEAM_OFFSET UNITYSDK_OFFSET(0x173EDEE0)
#define GCHIHOOOADE_JHFFPLPKOBO_OFFSET UNITYSDK_OFFSET(0x173ECFA0)
#define GCHIHOOOADE_KANBKKBGLFF_OFFSET UNITYSDK_OFFSET(0x173ED6A0)
#define GCHIHOOOADE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x173ECF50)
#define GCHIHOOOADE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x173EC9A0)
#define GCHIHOOOADE_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0x173ECB50)
#define GCHIHOOOADE_MIICGLGNBNL_OFFSET UNITYSDK_OFFSET(0x173EDA10)
#define GCHIHOOOADE_MNGOOLNMHGJ_OFFSET UNITYSDK_OFFSET(0x173ECAC0)
#define GCHIHOOOADE_MPBEJOBDAME_OFFSET UNITYSDK_OFFSET(0x173ECBE0)
#define GCHIHOOOADE_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0x173ECB10)
#define GCHIHOOOADE_TICK_OFFSET UNITYSDK_OFFSET(0x173ECCE0)

inline static constexpr unsigned int GCHIHOOOADE_TypeDefinitionIndex = 49363;

	class GCHIHOOOADE : public ::RPG::Client::TABehaviorBase
	{
	public:
		::WaveFloating* DILGJEAEKGL; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* IGIKHHKHBKD; // 0x40
		static ::System::Int32* StaticGet_DCGFLBMJPCA()
		{
			return (::System::Int32*)UnitySDK::FromName("", "GCHIHOOOADE")->GetStaticField(0x12780);
		}

		static ::System::Int32* StaticGet_HMNBBKFJDNM()
		{
			return (::System::Int32*)UnitySDK::FromName("", "GCHIHOOOADE")->GetStaticField(0x12784);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void CGEJMGFOLMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_CGEJMGFOLMP_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GCHIHOOOADE_TICK_OFFSET))(this, a1);
		}

		::System::Void FCOFMLLIJCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_FCOFMLLIJCB_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void JHFFPLPKOBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_JHFFPLPKOBO_OFFSET))(this);
		}

		::System::Void MNGOOLNMHGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_MNGOOLNMHGJ_OFFSET))(this);
		}

		::System::Void FMPGJJCFIKB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCHIHOOOADE_FMPGJJCFIKB_OFFSET))(this, a1);
		}

		::System::Void MPBEJOBDAME()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_MPBEJOBDAME_OFFSET))(this);
		}

		::System::Void MIICGLGNBNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_MIICGLGNBNL_OFFSET))(this);
		}

		::System::Void APMAIJGCNNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_APMAIJGCNNL_OFFSET))(this);
		}

		::System::Void ELIMAHFKAMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_ELIMAHFKAMP_OFFSET))(this);
		}

		::System::Void KANBKKBGLFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_KANBKKBGLFF_OFFSET))(this);
		}

		::System::Void GFDKNIPGIDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_GFDKNIPGIDO_OFFSET))(this);
		}

		::System::Void GJHNNMEOEAM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHIHOOOADE_GJHNNMEOEAM_OFFSET))(this);
		}

	};
