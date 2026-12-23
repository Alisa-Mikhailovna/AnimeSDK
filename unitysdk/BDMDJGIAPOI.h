#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/RuntimeTypeHandle.h"
namespace System { class String; }

#define BDMDJGIAPOI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E886B60)

inline static constexpr unsigned int BDMDJGIAPOI_TypeDefinitionIndex = 44412;

	class BDMDJGIAPOI : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::RuntimeTypeHandle>** StaticGet_FJFMMIIMAGL()
		{
			return (::Il2CppArray<::System::RuntimeTypeHandle>**)UnitySDK::FromName("", "BDMDJGIAPOI")->GetStaticField(0x5A8E0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_MLFGMEBDJLD()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "BDMDJGIAPOI")->GetStaticField(0x5A8E8);
		}

		// static const ::System::Object GJLHEDFCLEG; // 0x0
		// static const ::System::Object FJBHIOBHLLB; // 0x0
		// static const ::System::Object IJHOPBOPBLO; // 0x0
		// static const ::System::Object BNJBNIHKIBD; // 0x0
		// static const ::System::Object ADMIDHFEMOI; // 0x0
		// static const ::System::Object NFPKAHNACEA; // 0x0
		// static const ::System::Object APOGPGMCLAO; // 0x0
		// static const ::System::Object EGLLKFBIKJB; // 0x0
		// static const ::System::Object CPDGAJEEPII; // 0x0
		// static const ::System::Object PDFOHABOHPD; // 0x0
		// static const ::System::Object IOCAPMAFBEJ; // 0x0
		// static const ::System::Object IFHCIIFJNCN; // 0x0
		// static const ::System::Object MCJGHIFGKMD; // 0x0
		// static const ::System::Object FKLCKMKCDCH; // 0x0
		// static const ::System::Object IFJOAOAOBEB; // 0x0
		// static const ::System::Object LLGKGJPHBKC; // 0x0
		// static const ::System::Object BMDGOBBDEMM; // 0x0
		// static const ::System::Object NIOJMANDKML; // 0x0
		// static const ::System::Object AAFFJOLPJLP; // 0x0
		// static const ::System::Object OINDPPOAHKE; // 0x0
		// static const ::System::Object OLCBCHDCOFB; // 0x0
		// static const ::System::Object BIKKGDDMNNF; // 0x0
		// static const ::System::Object DHFEBPAFDIF; // 0x0
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDMDJGIAPOI_CCTOR_OFFSET))();
		}

	};
