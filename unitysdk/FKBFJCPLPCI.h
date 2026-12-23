#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/SimpRTX/SimpRTXDiagnosticKind.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FKBFJCPLPCI_AAJAMICCKJC_OFFSET UNITYSDK_OFFSET(0x17240260)
#define FKBFJCPLPCI_CCTOR_OFFSET UNITYSDK_OFFSET(0x17240700)
#define FKBFJCPLPCI_CNDGOAAODLF_OFFSET UNITYSDK_OFFSET(0x172405E0)
#define FKBFJCPLPCI_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0x17240460)
#define FKBFJCPLPCI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17240330)

inline static constexpr unsigned int FKBFJCPLPCI_TypeDefinitionIndex = 53963;

	class FKBFJCPLPCI : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Collections::Generic::HashSet_1<::System::Int64>*>** StaticGet_ONANKDBEFFM()
		{
			return (::Il2CppArray<::System::Collections::Generic::HashSet_1<::System::Int64>*>**)UnitySDK::FromName("", "FKBFJCPLPCI")->GetStaticField(0x39F10);
		}

		// static const ::System::Object BAHPDOGENFK; // 0x0
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKBFJCPLPCI_CCTOR_OFFSET))();
		}

		static ::System::Boolean AAJAMICCKJC(::RPG::SimpRTX::SimpRTXDiagnosticKind a1, ::System::Int64 a2)
		{
			return ((::System::Boolean(*)(::RPG::SimpRTX::SimpRTXDiagnosticKind, ::System::Int64))((::PBYTE)hIl2Cpp + FKBFJCPLPCI_AAJAMICCKJC_OFFSET))(a1, a2);
		}

		static ::System::Void PJPFIHFAHGO(::RPG::SimpRTX::SimpRTXDiagnosticKind a1)
		{
			return ((::System::Void(*)(::RPG::SimpRTX::SimpRTXDiagnosticKind))((::PBYTE)hIl2Cpp + FKBFJCPLPCI_PJPFIHFAHGO_OFFSET))(a1);
		}

		static ::System::Void FMPAOKGPMNG()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKBFJCPLPCI_FMPAOKGPMNG_OFFSET))();
		}

		static ::Il2CppArray<::System::Collections::Generic::HashSet_1<::System::Int64>*>* CNDGOAAODLF()
		{
			return ((::Il2CppArray<::System::Collections::Generic::HashSet_1<::System::Int64>*>*(*)())((::PBYTE)hIl2Cpp + FKBFJCPLPCI_CNDGOAAODLF_OFFSET))();
		}

	};
