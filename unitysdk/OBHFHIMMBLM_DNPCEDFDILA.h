#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
class DEBEAKKOHLN;
class OBHFHIMMBLM;
namespace System { class String; }
namespace UnityEngine { class Material; }

#define OBHFHIMMBLM_DNPCEDFDILA_BCAOPBJBDMB_OFFSET UNITYSDK_OFFSET(0xCE62330)
#define OBHFHIMMBLM_DNPCEDFDILA_BENNOFCJKPH_OFFSET UNITYSDK_OFFSET(0xCE62120)
#define OBHFHIMMBLM_DNPCEDFDILA_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE62820)
#define OBHFHIMMBLM_DNPCEDFDILA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE626D0)
#define OBHFHIMMBLM_DNPCEDFDILA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE626F0)
#define OBHFHIMMBLM_DNPCEDFDILA_EGLKDKFFLBN_OFFSET UNITYSDK_OFFSET(0xCE61D00)
#define OBHFHIMMBLM_DNPCEDFDILA_FAPBFOGHOEG_OFFSET UNITYSDK_OFFSET(0xCE62470)
#define OBHFHIMMBLM_DNPCEDFDILA_FNAKHGBPHLE_OFFSET UNITYSDK_OFFSET(0xCE62210)
#define OBHFHIMMBLM_DNPCEDFDILA_FPAFHCDOEAG_OFFSET UNITYSDK_OFFSET(0xCE62740)
#define OBHFHIMMBLM_DNPCEDFDILA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCE61E90)
#define OBHFHIMMBLM_DNPCEDFDILA_PLNCKDADELF_OFFSET UNITYSDK_OFFSET(0xCE61A00)

inline static constexpr unsigned int OBHFHIMMBLM_DNPCEDFDILA_TypeDefinitionIndex = 59827;

	class OBHFHIMMBLM_DNPCEDFDILA : public ::System::Object
	{
	public:
		::System::String* JLMMOLCLMHK; // 0x10
		::OBHFHIMMBLM* CFKHNPGEAJA; // 0x18
		::DEBEAKKOHLN* OIDAGBPPNBJ; // 0x20
		::UnityEngine::Material* BLLINICNOJF; // 0x28
		::System::Single HBDJCFFDGDD; // 0x30
		::System::Single NDFEPODIHOH; // 0x34
		::UnityEngine::Color NHFPGLCLOMO; // 0x38
		::System::Single PGMIOKKLHIE; // 0x48
		::System::Single NPNELIJFMLK; // 0x4C
		::System::Boolean HCDEGNCGOML; // 0x50
		::System::Byte _padding0[0x3];
		::System::Single HCEILGGKHDK; // 0x54
		static ::System::Int32* StaticGet_KMLBIOAMCOH()
		{
			return (::System::Int32*)UnitySDK::FromName("", "DNPCEDFDILA")->GetStaticField(0x12620);
		}

		::System::Void _ctor(::OBHFHIMMBLM* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::OBHFHIMMBLM*, ::System::String*))((::PBYTE)hIl2Cpp + OBHFHIMMBLM_DNPCEDFDILA_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBHFHIMMBLM_DNPCEDFDILA_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHFHIMMBLM_DNPCEDFDILA_DISPOSE_OFFSET))(this);
		}

		::System::Void PLNCKDADELF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHFHIMMBLM_DNPCEDFDILA_PLNCKDADELF_OFFSET))(this);
		}

		::System::Void EGLKDKFFLBN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHFHIMMBLM_DNPCEDFDILA_EGLKDKFFLBN_OFFSET))(this);
		}

		::System::Void BENNOFCJKPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHFHIMMBLM_DNPCEDFDILA_BENNOFCJKPH_OFFSET))(this);
		}

		::System::Void FNAKHGBPHLE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHFHIMMBLM_DNPCEDFDILA_FNAKHGBPHLE_OFFSET))(this);
		}

		::System::Void BCAOPBJBDMB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBHFHIMMBLM_DNPCEDFDILA_BCAOPBJBDMB_OFFSET))(this, a1);
		}

		::System::Void FAPBFOGHOEG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBHFHIMMBLM_DNPCEDFDILA_FAPBFOGHOEG_OFFSET))(this, a1);
		}

		::System::Boolean JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBHFHIMMBLM_DNPCEDFDILA_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void FPAFHCDOEAG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OBHFHIMMBLM_DNPCEDFDILA_FPAFHCDOEAG_OFFSET))(this, a1);
		}

	};
