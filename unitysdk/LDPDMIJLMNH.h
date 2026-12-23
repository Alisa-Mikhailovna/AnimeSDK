#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/DHBDNODNCPP.h"
class CBMMPGOFJCJ;
class DJBMGDMEDCN;
class EFLLGIHDMHH;
class FHNCFLJJCAA;
class HBEHIOFCFEJ;
class HCNGEPDMPNK;
class IEPOJDMCIDC;
class IMPIEEHBDPL;
class LMJKDOMIBEF;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define LDPDMIJLMNH_BBADNPAADAO_OFFSET UNITYSDK_OFFSET(0xC628FA0)
#define LDPDMIJLMNH_BBCELEMFEKN_OFFSET UNITYSDK_OFFSET(0xC628F60)
#define LDPDMIJLMNH_CTOR_OFFSET UNITYSDK_OFFSET(0xC627D80)
#define LDPDMIJLMNH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6286F0)
#define LDPDMIJLMNH_JINFCJLLKAG_OFFSET UNITYSDK_OFFSET(0xC6289C0)
#define LDPDMIJLMNH_JLHONAMKFDA_OFFSET UNITYSDK_OFFSET(0xC628EE0)
#define LDPDMIJLMNH_KEIOIMHGKHH_OFFSET UNITYSDK_OFFSET(0xC628950)
#define LDPDMIJLMNH_KHLLDJJOCHL_OFFSET UNITYSDK_OFFSET(0xC628D40)
#define LDPDMIJLMNH_LMPCIFBLIJC_OFFSET UNITYSDK_OFFSET(0xC629480)
#define LDPDMIJLMNH_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC628260)
#define LDPDMIJLMNH_PEEDACAMCLJ_OFFSET UNITYSDK_OFFSET(0xC628E30)

inline static constexpr unsigned int LDPDMIJLMNH_TypeDefinitionIndex = 86144;

	class LDPDMIJLMNH : public ::System::Object
	{
	public:
		::System::Threading::CancellationTokenSource* DNMFPGFBOOB; // 0x10
		::CBMMPGOFJCJ* FDDFBEJCGJJ; // 0x18
		::System::Threading::CancellationTokenSource* KCFEHFNBKFG; // 0x20
		::System::Threading::CancellationToken MHJHLJFMIEL; // 0x28
		::IEPOJDMCIDC* EMNGAIJPOKO; // 0x30
		::DJBMGDMEDCN* IKINNMGIJDG; // 0x38
		::LMJKDOMIBEF* GGKBDCJHEJJ; // 0x40
		::IMPIEEHBDPL* PDENFEFCAGN; // 0x48
		::HCNGEPDMPNK* PMGLJBCNEPL; // 0x50
		::EFLLGIHDMHH* AJPLBMLBMHH; // 0x58
		::System::Boolean HKOPHLNFBIO; // 0x60
		::System::Boolean GFAMGLFOMGI; // 0x61
		::System::Byte _padding0[0x2];
		::System::Int32 OGPMGFCCMKM; // 0x64
		::System::Int32 BCMLMBLMCBP; // 0x68
		::System::Void _ctor(::DHBDNODNCPP a1)
		{
			return ((::System::Void(*)(::PVOID, ::DHBDNODNCPP))((::PBYTE)hIl2Cpp + LDPDMIJLMNH_CTOR_OFFSET))(this, a1);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPDMIJLMNH_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPDMIJLMNH_DISPOSE_OFFSET))(this);
		}

		::System::Void JINFCJLLKAG(::System::Int32 a1, ::System::UInt32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + LDPDMIJLMNH_JINFCJLLKAG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PEEDACAMCLJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDPDMIJLMNH_PEEDACAMCLJ_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask KHLLDJJOCHL(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LDPDMIJLMNH_KHLLDJJOCHL_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Int32 BBCELEMFEKN(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + LDPDMIJLMNH_BBCELEMFEKN_OFFSET))(a1);
		}

		static ::System::Collections::Generic::List_1<::HBEHIOFCFEJ*>* BBADNPAADAO(::FHNCFLJJCAA* a1)
		{
			return ((::System::Collections::Generic::List_1<::HBEHIOFCFEJ*>*(*)(::FHNCFLJJCAA*))((::PBYTE)hIl2Cpp + LDPDMIJLMNH_BBADNPAADAO_OFFSET))(a1);
		}

		::System::Void LMPCIFBLIJC(::FHNCFLJJCAA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FHNCFLJJCAA*))((::PBYTE)hIl2Cpp + LDPDMIJLMNH_LMPCIFBLIJC_OFFSET))(this, a1);
		}

		::System::Void KEIOIMHGKHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPDMIJLMNH_KEIOIMHGKHH_OFFSET))(this);
		}

		::System::Void JLHONAMKFDA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDPDMIJLMNH_JLHONAMKFDA_OFFSET))(this, a1);
		}

	};
