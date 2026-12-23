#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PIPFNPKAMJL_JEPPIIOJJGL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE5D8B0)
#define PIPFNPKAMJL_JEPPIIOJJGL_CPMJGCJEINF_OFFSET UNITYSDK_OFFSET(0x1FE5CF50)
#define PIPFNPKAMJL_JEPPIIOJJGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE5CF00)
#define PIPFNPKAMJL_JEPPIIOJJGL_DEOEBPKJGAF_OFFSET UNITYSDK_OFFSET(0x1FE5D090)
#define PIPFNPKAMJL_JEPPIIOJJGL_EIAGPHLDPGP_OFFSET UNITYSDK_OFFSET(0x1FE5D3D0)
#define PIPFNPKAMJL_JEPPIIOJJGL_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0x1FE5D710)
#define PIPFNPKAMJL_JEPPIIOJJGL_PEFJPMNIOEC_OFFSET UNITYSDK_OFFSET(0x1FE5D730)

inline static constexpr unsigned int PIPFNPKAMJL_JEPPIIOJJGL_TypeDefinitionIndex = 45754;

	class PIPFNPKAMJL_JEPPIIOJJGL : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt64>* HEEDMBFGNCL; // 0x10
		::System::Int32 LAPDCPGELLC; // 0x18
		static ::System::Int32* StaticGet_JAMPBDCLPIA()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JEPPIIOJJGL")->GetStaticField(0xCFD0);
		}

		static ::System::Int32* StaticGet_AMPNIGHHBJK()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JEPPIIOJJGL")->GetStaticField(0xCFD4);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_JEPPIIOJJGL_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIPFNPKAMJL_JEPPIIOJJGL_CCTOR_OFFSET))();
		}

		::System::Void EIAGPHLDPGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_JEPPIIOJJGL_EIAGPHLDPGP_OFFSET))(this);
		}

		::System::Void PEFJPMNIOEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_JEPPIIOJJGL_PEFJPMNIOEC_OFFSET))(this);
		}

		::System::UInt64 JJNFOPNOPBF(::System::UInt64 a1)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_JEPPIIOJJGL_JJNFOPNOPBF_OFFSET))(this, a1);
		}

		::System::Void CPMJGCJEINF(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_JEPPIIOJJGL_CPMJGCJEINF_OFFSET))(this, a1);
		}

		::System::UInt64 DEOEBPKJGAF()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_JEPPIIOJJGL_DEOEBPKJGAF_OFFSET))(this);
		}

	};
