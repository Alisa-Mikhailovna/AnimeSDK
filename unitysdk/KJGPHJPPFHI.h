#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDLHODCINBI_FKHOLFKANCL.h"
#include "unitysdk/KFAIFLHPEIE_OPGODCKFIBD.h"
#include "unitysdk/System/Object.h"
class HCPNKGMBBIP;
class JFKAOMCJIKK;
class KJGPHJPPFHI_ANCAKFDKBNL;
class KJGPHJPPFHI_KPPPLJNAAND;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KJGPHJPPFHI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3DBFA0)
#define KJGPHJPPFHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3DBEC0)
#define KJGPHJPPFHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3DB2A0)
#define KJGPHJPPFHI_IKAHNBNDHDL_1_OFFSET UNITYSDK_OFFSET(0xC3DBC70)
#define KJGPHJPPFHI_IKAHNBNDHDL_OFFSET UNITYSDK_OFFSET(0xC3DB6B0)
#define KJGPHJPPFHI_LNEMCMANEJE_1_OFFSET UNITYSDK_OFFSET(0xC3DB4F0)
#define KJGPHJPPFHI_LNEMCMANEJE_OFFSET UNITYSDK_OFFSET(0xC3DB330)

inline static constexpr unsigned int KJGPHJPPFHI_TypeDefinitionIndex = 66650;

	class KJGPHJPPFHI : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* GEELMEHMANA; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* AAOEPOECOAN; // 0x18
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>** StaticGet_DAAHPAOPPBD()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>**)UnitySDK::FromName("", "KJGPHJPPFHI")->GetStaticField(0x38930);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>** StaticGet_BKOMBJIONNM()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>**)UnitySDK::FromName("", "KJGPHJPPFHI")->GetStaticField(0x38938);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJGPHJPPFHI_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJGPHJPPFHI_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJGPHJPPFHI_DISPOSE_OFFSET))(this);
		}

		::System::Void LNEMCMANEJE(::DDLHODCINBI_FKHOLFKANCL a1, ::KJGPHJPPFHI_ANCAKFDKBNL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::DDLHODCINBI_FKHOLFKANCL, ::KJGPHJPPFHI_ANCAKFDKBNL*))((::PBYTE)hIl2Cpp + KJGPHJPPFHI_LNEMCMANEJE_OFFSET))(this, a1, a2);
		}

		::System::Void LNEMCMANEJE_1(::KFAIFLHPEIE_OPGODCKFIBD a1, ::KJGPHJPPFHI_KPPPLJNAAND* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KFAIFLHPEIE_OPGODCKFIBD, ::KJGPHJPPFHI_KPPPLJNAAND*))((::PBYTE)hIl2Cpp + KJGPHJPPFHI_LNEMCMANEJE_1_OFFSET))(this, a1, a2);
		}

		::System::Void IKAHNBNDHDL(::HCPNKGMBBIP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HCPNKGMBBIP*))((::PBYTE)hIl2Cpp + KJGPHJPPFHI_IKAHNBNDHDL_OFFSET))(this, a1);
		}

		::System::Void IKAHNBNDHDL_1(::JFKAOMCJIKK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JFKAOMCJIKK*))((::PBYTE)hIl2Cpp + KJGPHJPPFHI_IKAHNBNDHDL_1_OFFSET))(this, a1);
		}

	};
