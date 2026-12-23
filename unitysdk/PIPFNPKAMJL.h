#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::IO { class MemoryStream; }
namespace System::Net { class IPAddress; }
namespace System::Threading { template <typename T> class ThreadLocal_1; }

#define PIPFNPKAMJL_BLLAAFNKHCM_1_OFFSET UNITYSDK_OFFSET(0x1FE5BA50)
#define PIPFNPKAMJL_BLLAAFNKHCM_2_OFFSET UNITYSDK_OFFSET(0x1FE5BA80)
#define PIPFNPKAMJL_BLLAAFNKHCM_OFFSET UNITYSDK_OFFSET(0x1FE5BA20)
#define PIPFNPKAMJL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE5D250)
#define PIPFNPKAMJL_CGAGAMEFGBC_1_OFFSET UNITYSDK_OFFSET(0x1FE5CD80)
#define PIPFNPKAMJL_CGAGAMEFGBC_OFFSET UNITYSDK_OFFSET(0x1FE5CD50)
#define PIPFNPKAMJL_CPDKDEOCNOA_1_OFFSET UNITYSDK_OFFSET(0x1FE5CB70)
#define PIPFNPKAMJL_CPDKDEOCNOA_2_OFFSET UNITYSDK_OFFSET(0x1FE5CC90)
#define PIPFNPKAMJL_CPDKDEOCNOA_OFFSET UNITYSDK_OFFSET(0x1FE5CA40)
#define PIPFNPKAMJL_CPFFDLIIFGP_1_OFFSET UNITYSDK_OFFSET(0x1FE5C820)
#define PIPFNPKAMJL_CPFFDLIIFGP_2_OFFSET UNITYSDK_OFFSET(0x1FE5C8E0)
#define PIPFNPKAMJL_CPFFDLIIFGP_3_OFFSET UNITYSDK_OFFSET(0x1FE5C6E0)
#define PIPFNPKAMJL_CPFFDLIIFGP_OFFSET UNITYSDK_OFFSET(0x1FE5C5D0)
#define PIPFNPKAMJL_DFDLFOHFGBI_OFFSET UNITYSDK_OFFSET(0x1FE5D200)
#define PIPFNPKAMJL_EDLMJAENJNM_OFFSET UNITYSDK_OFFSET(0x1FE44E60)
#define PIPFNPKAMJL_GDGGKDHHFFE_1_OFFSET UNITYSDK_OFFSET(0x1FE5BB00)
#define PIPFNPKAMJL_GDGGKDHHFFE_2_OFFSET UNITYSDK_OFFSET(0x1FE5BB30)
#define PIPFNPKAMJL_GDGGKDHHFFE_3_OFFSET UNITYSDK_OFFSET(0x1FE577F0)
#define PIPFNPKAMJL_GDGGKDHHFFE_4_OFFSET UNITYSDK_OFFSET(0x1FE5BB60)
#define PIPFNPKAMJL_GDGGKDHHFFE_5_OFFSET UNITYSDK_OFFSET(0x1FE57870)
#define PIPFNPKAMJL_GDGGKDHHFFE_OFFSET UNITYSDK_OFFSET(0x1FE5BAD0)
#define PIPFNPKAMJL_GET_ISIPV6_OFFSET UNITYSDK_OFFSET(0x1FE5D190)
#define PIPFNPKAMJL_JBFJGPKIKJL_1_OFFSET UNITYSDK_OFFSET(0x1FE577C0)
#define PIPFNPKAMJL_JBFJGPKIKJL_2_OFFSET UNITYSDK_OFFSET(0x1FE57820)
#define PIPFNPKAMJL_JBFJGPKIKJL_OFFSET UNITYSDK_OFFSET(0x1FE5B9F0)
#define PIPFNPKAMJL_LCAHGKMNDGM_OFFSET UNITYSDK_OFFSET(0x1FE4ECC0)
#define PIPFNPKAMJL_LKIPBFPOBDO_OFFSET UNITYSDK_OFFSET(0x1FE5BDA0)
#define PIPFNPKAMJL_NADFLLPODIP_OFFSET UNITYSDK_OFFSET(0x1FE5B9A0)
#define PIPFNPKAMJL_OPDHPJPHDDP_1_OFFSET UNITYSDK_OFFSET(0x1FE5BE00)
#define PIPFNPKAMJL_OPDHPJPHDDP_2_OFFSET UNITYSDK_OFFSET(0x1FE5BF90)
#define PIPFNPKAMJL_OPDHPJPHDDP_3_OFFSET UNITYSDK_OFFSET(0x1FE5C120)
#define PIPFNPKAMJL_OPDHPJPHDDP_4_OFFSET UNITYSDK_OFFSET(0x1FE5C2B0)
#define PIPFNPKAMJL_OPDHPJPHDDP_5_OFFSET UNITYSDK_OFFSET(0x1FE5C440)
#define PIPFNPKAMJL_OPDHPJPHDDP_OFFSET UNITYSDK_OFFSET(0x1FE5BC10)
#define PIPFNPKAMJL_OPMHCBMGCLA_1_OFFSET UNITYSDK_OFFSET(0x1FE5BBA0)
#define PIPFNPKAMJL_OPMHCBMGCLA_2_OFFSET UNITYSDK_OFFSET(0x1FE5BBB0)
#define PIPFNPKAMJL_OPMHCBMGCLA_3_OFFSET UNITYSDK_OFFSET(0x1FE5BBC0)
#define PIPFNPKAMJL_OPMHCBMGCLA_4_OFFSET UNITYSDK_OFFSET(0x1FE5BBD0)
#define PIPFNPKAMJL_OPMHCBMGCLA_5_OFFSET UNITYSDK_OFFSET(0x1FE5BBE0)
#define PIPFNPKAMJL_OPMHCBMGCLA_6_OFFSET UNITYSDK_OFFSET(0x1FE5BBF0)
#define PIPFNPKAMJL_OPMHCBMGCLA_7_OFFSET UNITYSDK_OFFSET(0x1FE5BC00)
#define PIPFNPKAMJL_OPMHCBMGCLA_OFFSET UNITYSDK_OFFSET(0x1FE5BB90)
#define PIPFNPKAMJL_SET_ISIPV6_OFFSET UNITYSDK_OFFSET(0x1FE5D1D0)

inline static constexpr unsigned int PIPFNPKAMJL_TypeDefinitionIndex = 45753;

	class PIPFNPKAMJL : public ::System::Object
	{
	public:
		static ::System::Threading::ThreadLocal_1<::Il2CppArray<::System::Byte>*>** StaticGet_JKODDDIHJNF()
		{
			return (::System::Threading::ThreadLocal_1<::Il2CppArray<::System::Byte>*>**)UnitySDK::FromName("", "PIPFNPKAMJL")->GetStaticField(0x37A40);
		}

		static ::Il2CppArray<::System::UInt32>** StaticGet_CBNPNLIBAPN()
		{
			return (::Il2CppArray<::System::UInt32>**)UnitySDK::FromName("", "PIPFNPKAMJL")->GetStaticField(0x37A48);
		}

		static ::System::Boolean* StaticGet__isIPv6_k__BackingField()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "PIPFNPKAMJL")->GetStaticField(0xCFA0);
		}

		// static const ::System::Object AOKFLLICIGN; // 0x0
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIPFNPKAMJL_CCTOR_OFFSET))();
		}

		static ::System::UInt32 NADFLLPODIP(::System::Net::IPAddress* a1)
		{
			return ((::System::UInt32(*)(::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_NADFLLPODIP_OFFSET))(a1);
		}

		static ::System::UInt16 JBFJGPKIKJL(::System::UInt16 a1)
		{
			return ((::System::UInt16(*)(::System::UInt16))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_JBFJGPKIKJL_OFFSET))(a1);
		}

		static ::System::UInt32 JBFJGPKIKJL_1(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_JBFJGPKIKJL_1_OFFSET))(a1);
		}

		static ::System::UInt64 JBFJGPKIKJL_2(::System::UInt64 a1)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_JBFJGPKIKJL_2_OFFSET))(a1);
		}

		static ::System::UInt16 BLLAAFNKHCM(::System::UInt16 a1)
		{
			return ((::System::UInt16(*)(::System::UInt16))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_BLLAAFNKHCM_OFFSET))(a1);
		}

		static ::System::UInt32 BLLAAFNKHCM_1(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_BLLAAFNKHCM_1_OFFSET))(a1);
		}

		static ::System::UInt64 BLLAAFNKHCM_2(::System::UInt64 a1)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_BLLAAFNKHCM_2_OFFSET))(a1);
		}

		static ::System::Int32 GDGGKDHHFFE(::System::Int16 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::System::Int16, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_GDGGKDHHFFE_OFFSET))(a1, a2, a3);
		}

		static ::System::Int32 GDGGKDHHFFE_1(::System::UInt16 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::System::UInt16, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_GDGGKDHHFFE_1_OFFSET))(a1, a2, a3);
		}

		static ::System::Int32 GDGGKDHHFFE_2(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_GDGGKDHHFFE_2_OFFSET))(a1, a2, a3);
		}

		static ::System::Int32 GDGGKDHHFFE_3(::System::UInt32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::System::UInt32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_GDGGKDHHFFE_3_OFFSET))(a1, a2, a3);
		}

		static ::System::Int32 GDGGKDHHFFE_4(::System::Int64 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_GDGGKDHHFFE_4_OFFSET))(a1, a2, a3);
		}

		static ::System::Int32 GDGGKDHHFFE_5(::System::UInt64 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::System::UInt64, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_GDGGKDHHFFE_5_OFFSET))(a1, a2, a3);
		}

		static ::System::Int32 OPMHCBMGCLA(::System::Byte a1)
		{
			return ((::System::Int32(*)(::System::Byte))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPMHCBMGCLA_OFFSET))(a1);
		}

		static ::System::Int32 OPMHCBMGCLA_1(::System::SByte a1)
		{
			return ((::System::Int32(*)(::System::SByte))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPMHCBMGCLA_1_OFFSET))(a1);
		}

		static ::System::Int32 OPMHCBMGCLA_2(::System::Int16 a1)
		{
			return ((::System::Int32(*)(::System::Int16))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPMHCBMGCLA_2_OFFSET))(a1);
		}

		static ::System::Int32 OPMHCBMGCLA_3(::System::UInt16 a1)
		{
			return ((::System::Int32(*)(::System::UInt16))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPMHCBMGCLA_3_OFFSET))(a1);
		}

		static ::System::Int32 OPMHCBMGCLA_4(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPMHCBMGCLA_4_OFFSET))(a1);
		}

		static ::System::Int32 OPMHCBMGCLA_5(::System::UInt32 a1)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPMHCBMGCLA_5_OFFSET))(a1);
		}

		static ::System::Int32 OPMHCBMGCLA_6(::System::Int64 a1)
		{
			return ((::System::Int32(*)(::System::Int64))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPMHCBMGCLA_6_OFFSET))(a1);
		}

		static ::System::Int32 OPMHCBMGCLA_7(::System::UInt64 a1)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPMHCBMGCLA_7_OFFSET))(a1);
		}

		static ::System::Int32 OPDHPJPHDDP(::System::IO::MemoryStream* a1, ::System::Int16 a2)
		{
			return ((::System::Int32(*)(::System::IO::MemoryStream*, ::System::Int16))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPDHPJPHDDP_OFFSET))(a1, a2);
		}

		static ::System::Int32 OPDHPJPHDDP_1(::System::IO::MemoryStream* a1, ::System::UInt16 a2)
		{
			return ((::System::Int32(*)(::System::IO::MemoryStream*, ::System::UInt16))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPDHPJPHDDP_1_OFFSET))(a1, a2);
		}

		static ::System::Int32 OPDHPJPHDDP_2(::System::IO::MemoryStream* a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::System::IO::MemoryStream*, ::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPDHPJPHDDP_2_OFFSET))(a1, a2);
		}

		static ::System::Int32 OPDHPJPHDDP_3(::System::IO::MemoryStream* a1, ::System::UInt32 a2)
		{
			return ((::System::Int32(*)(::System::IO::MemoryStream*, ::System::UInt32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPDHPJPHDDP_3_OFFSET))(a1, a2);
		}

		static ::System::Int32 OPDHPJPHDDP_4(::System::IO::MemoryStream* a1, ::System::Int64 a2)
		{
			return ((::System::Int32(*)(::System::IO::MemoryStream*, ::System::Int64))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPDHPJPHDDP_4_OFFSET))(a1, a2);
		}

		static ::System::Int32 OPDHPJPHDDP_5(::System::IO::MemoryStream* a1, ::System::UInt64 a2)
		{
			return ((::System::Int32(*)(::System::IO::MemoryStream*, ::System::UInt64))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_OPDHPJPHDDP_5_OFFSET))(a1, a2);
		}

		static ::System::Int32 LCAHGKMNDGM(::System::IO::MemoryStream* a1, ::System::UInt32 a2)
		{
			return ((::System::Int32(*)(::System::IO::MemoryStream*, ::System::UInt32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_LCAHGKMNDGM_OFFSET))(a1, a2);
		}

		static ::Il2CppArray<::System::Byte>* LKIPBFPOBDO()
		{
			return ((::Il2CppArray<::System::Byte>*(*)())((::PBYTE)hIl2Cpp + PIPFNPKAMJL_LKIPBFPOBDO_OFFSET))();
		}

		static ::System::UInt32 CPFFDLIIFGP(::System::IO::MemoryStream* a1)
		{
			return ((::System::UInt32(*)(::System::IO::MemoryStream*))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_CPFFDLIIFGP_OFFSET))(a1);
		}

		static ::System::UInt32 CPFFDLIIFGP_1(::System::IO::MemoryStream* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::UInt32(*)(::System::IO::MemoryStream*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_CPFFDLIIFGP_1_OFFSET))(a1, a2, a3);
		}

		static ::System::UInt32 CPFFDLIIFGP_2(::System::UInt32 a1, ::System::String* a2)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_CPFFDLIIFGP_2_OFFSET))(a1, a2);
		}

		static ::System::UInt32 CPFFDLIIFGP_3(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_CPFFDLIIFGP_3_OFFSET))(a1, a2, a3);
		}

		static ::System::UInt32 CPDKDEOCNOA(::System::UInt32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_CPDKDEOCNOA_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::UInt32 CPDKDEOCNOA_1(::System::UInt32 a1, ::System::IO::MemoryStream* a2)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::IO::MemoryStream*))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_CPDKDEOCNOA_1_OFFSET))(a1, a2);
		}

		static ::System::UInt32 CPDKDEOCNOA_2(::System::UInt32 a1, ::System::IO::MemoryStream* a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::IO::MemoryStream*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_CPDKDEOCNOA_2_OFFSET))(a1, a2, a3, a4);
		}

		static ::Il2CppArray<::System::Byte>* CGAGAMEFGBC(::System::String* a1)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_CGAGAMEFGBC_OFFSET))(a1);
		}

		static ::Il2CppArray<::System::Byte>* CGAGAMEFGBC_1(::System::UInt64 a1)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_CGAGAMEFGBC_1_OFFSET))(a1);
		}

		static ::System::Boolean get_isIPv6()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PIPFNPKAMJL_GET_ISIPV6_OFFSET))();
		}

		static ::System::Void set_isIPv6(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_SET_ISIPV6_OFFSET))(a1);
		}

		static ::System::Boolean DFDLFOHFGBI()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PIPFNPKAMJL_DFDLFOHFGBI_OFFSET))();
		}

		static ::System::Net::IPAddress* EDLMJAENJNM(::System::Net::IPAddress* a1)
		{
			return ((::System::Net::IPAddress*(*)(::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + PIPFNPKAMJL_EDLMJAENJNM_OFFSET))(a1);
		}

	};
