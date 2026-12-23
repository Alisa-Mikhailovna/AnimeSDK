#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ODGPPIHLOFF;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MAJKFOCKHOH_ABBDPNGJPMG_OFFSET UNITYSDK_OFFSET(0xC86EF20)
#define MAJKFOCKHOH_BDEEKDMIDJF_OFFSET UNITYSDK_OFFSET(0xC86E2A0)
#define MAJKFOCKHOH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC86F120)
#define MAJKFOCKHOH_ILGJPLFKGEG_1_OFFSET UNITYSDK_OFFSET(0xC86EB10)
#define MAJKFOCKHOH_ILGJPLFKGEG_OFFSET UNITYSDK_OFFSET(0xC86E5F0)
#define MAJKFOCKHOH_LJIHFCICHOP_1_OFFSET UNITYSDK_OFFSET(0xC86E900)
#define MAJKFOCKHOH_LJIHFCICHOP_OFFSET UNITYSDK_OFFSET(0xC86E2E0)
#define MAJKFOCKHOH_PHIOPIOPMPF_OFFSET UNITYSDK_OFFSET(0xC86ED20)

inline static constexpr unsigned int MAJKFOCKHOH_TypeDefinitionIndex = 51144;

	class MAJKFOCKHOH : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Object*>** StaticGet_DDMIGFCDDEC()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Object*>**)UnitySDK::FromName("", "MAJKFOCKHOH")->GetStaticField(0x77660);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAJKFOCKHOH_CCTOR_OFFSET))();
		}

		static ::System::String* BDEEKDMIDJF(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MAJKFOCKHOH_BDEEKDMIDJF_OFFSET))(a1);
		}

		static ::System::Void LJIHFCICHOP(::ODGPPIHLOFF* a1, ::ODGPPIHLOFF* a2)
		{
			return ((::System::Void(*)(::ODGPPIHLOFF*, ::ODGPPIHLOFF*))((::PBYTE)hIl2Cpp + MAJKFOCKHOH_LJIHFCICHOP_OFFSET))(a1, a2);
		}

		static ::System::Void ILGJPLFKGEG(::ODGPPIHLOFF* a1, ::ODGPPIHLOFF* a2)
		{
			return ((::System::Void(*)(::ODGPPIHLOFF*, ::ODGPPIHLOFF*))((::PBYTE)hIl2Cpp + MAJKFOCKHOH_ILGJPLFKGEG_OFFSET))(a1, a2);
		}

		static ::System::Void LJIHFCICHOP_1(::System::String* a1, ::ODGPPIHLOFF* a2)
		{
			return ((::System::Void(*)(::System::String*, ::ODGPPIHLOFF*))((::PBYTE)hIl2Cpp + MAJKFOCKHOH_LJIHFCICHOP_1_OFFSET))(a1, a2);
		}

		static ::System::Void ILGJPLFKGEG_1(::System::String* a1, ::ODGPPIHLOFF* a2)
		{
			return ((::System::Void(*)(::System::String*, ::ODGPPIHLOFF*))((::PBYTE)hIl2Cpp + MAJKFOCKHOH_ILGJPLFKGEG_1_OFFSET))(a1, a2);
		}

		static ::System::Void PHIOPIOPMPF(::ODGPPIHLOFF* a1)
		{
			return ((::System::Void(*)(::ODGPPIHLOFF*))((::PBYTE)hIl2Cpp + MAJKFOCKHOH_PHIOPIOPMPF_OFFSET))(a1);
		}

		static ::System::Void ABBDPNGJPMG(::ODGPPIHLOFF* a1)
		{
			return ((::System::Void(*)(::ODGPPIHLOFF*))((::PBYTE)hIl2Cpp + MAJKFOCKHOH_ABBDPNGJPMG_OFFSET))(a1);
		}

	};
