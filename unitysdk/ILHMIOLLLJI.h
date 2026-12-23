#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/FloatMessageType.h"
#include "unitysdk/IGKFNIEJGLM.h"
class BNFKHGEEBGM;
class FOPJIACKHCC;
class GOJNGCCBOGI;
namespace RPG::Client { class UIFollow3DTarget; }
namespace RPG::GameCore { class GameEntity; }

#define ILHMIOLLLJI_BCAMNAGBDDC_OFFSET UNITYSDK_OFFSET(0xBE5ED00)
#define ILHMIOLLLJI_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5F590)
#define ILHMIOLLLJI_DBPBLBHLICO_OFFSET UNITYSDK_OFFSET(0xBE5ED60)
#define ILHMIOLLLJI_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xBE5EDB0)
#define ILHMIOLLLJI_GBOPFKBDMLI_OFFSET UNITYSDK_OFFSET(0xBE5F500)
#define ILHMIOLLLJI_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xBE5F550)
#define ILHMIOLLLJI_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0xBE5F090)
#define ILHMIOLLLJI_ILAFECOFNLE_OFFSET UNITYSDK_OFFSET(0xBE5F300)
#define ILHMIOLLLJI_JFNGFBKKBNF_OFFSET UNITYSDK_OFFSET(0xBE5EF00)
#define ILHMIOLLLJI_KBPMCFICODM_OFFSET UNITYSDK_OFFSET(0xBE5F030)
#define ILHMIOLLLJI_KGPANCMMECP_OFFSET UNITYSDK_OFFSET(0xBE5F480)
#define ILHMIOLLLJI_LCGCBEJPEAJ_OFFSET UNITYSDK_OFFSET(0xBE5EBB0)
#define ILHMIOLLLJI_LFMLAOPMMNA_OFFSET UNITYSDK_OFFSET(0xBE5F350)
#define ILHMIOLLLJI_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xBE5F0B0)
#define ILHMIOLLLJI_NLNDGOIKOJO_OFFSET UNITYSDK_OFFSET(0xBE5F430)
#define ILHMIOLLLJI_OCCIFHOEJMI_OFFSET UNITYSDK_OFFSET(0xBE5EEB0)
#define ILHMIOLLLJI_PABFOMOCMNA_OFFSET UNITYSDK_OFFSET(0xBE5EFA0)
#define ILHMIOLLLJI_SET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0xBE5F0A0)
#define ILHMIOLLLJI__ONBIND_OFFSET UNITYSDK_OFFSET(0xBE5EAB0)
#define ILHMIOLLLJI__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBE5F100)
#define ILHMIOLLLJI__ONTICK_OFFSET UNITYSDK_OFFSET(0xBE5F1E0)
#define ILHMIOLLLJI__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBE5F190)

inline static constexpr unsigned int ILHMIOLLLJI_TypeDefinitionIndex = 74591;

	class ILHMIOLLLJI : public ::FMPCODLIOLG
	{
	public:
		::BNFKHGEEBGM* JGBNJENLKLH; // 0x68
		::RPG::Client::UIFollow3DTarget* LLBJOCEMNPK; // 0x70
		::RPG::GameCore::FloatMessageType _MessageType_k__BackingField; // 0x78
		::System::Single MFIFOONNJPE; // 0x7C
		::System::Single IONFONLCDPF; // 0x80
		::System::Single HBDJCFFDGDD; // 0x84
		::System::Boolean HCGJMGFNFBL; // 0x88
		::System::Boolean MCAPIAKDMAA; // 0x89
		// static const ::System::String* DJCBDJMACFH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI__ONBIND_OFFSET))(this);
		}

		::System::Void LCGCBEJPEAJ(::RPG::GameCore::GameEntity* a1, ::FOPJIACKHCC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::FOPJIACKHCC*))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_LCGCBEJPEAJ_OFFSET))(this, a1, a2);
		}

		::System::Void BCAMNAGBDDC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_BCAMNAGBDDC_OFFSET))(this, a1);
		}

		::System::Void DBPBLBHLICO(::GOJNGCCBOGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GOJNGCCBOGI*))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_DBPBLBHLICO_OFFSET))(this, a1);
		}

		::System::Void DMKJAJLNEBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_DMKJAJLNEBK_OFFSET))(this);
		}

		::System::Void OCCIFHOEJMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_OCCIFHOEJMI_OFFSET))(this);
		}

		::System::Boolean JFNGFBKKBNF(::RPG::GameCore::FloatMessageType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::FloatMessageType))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_JFNGFBKKBNF_OFFSET))(this, a1);
		}

		::System::Void PABFOMOCMNA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_PABFOMOCMNA_OFFSET))(this);
		}

		::System::Void KBPMCFICODM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_KBPMCFICODM_OFFSET))(this, a1);
		}

		::RPG::GameCore::FloatMessageType get_MessageType()
		{
			return ((::RPG::GameCore::FloatMessageType(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_GET_MESSAGETYPE_OFFSET))(this);
		}

		::System::Void set_MessageType(::RPG::GameCore::FloatMessageType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FloatMessageType))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_SET_MESSAGETYPE_OFFSET))(this, a1);
		}

		::System::Void NHPDCPKMNAM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_NHPDCPKMNAM_OFFSET))(this, a1);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + ILHMIOLLLJI__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ILHMIOLLLJI__ONTICK_OFFSET))(this, a1);
		}

		::System::Void LFMLAOPMMNA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_LFMLAOPMMNA_OFFSET))(this);
		}

		::System::Boolean NLNDGOIKOJO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_NLNDGOIKOJO_OFFSET))(this);
		}

		::System::Void KGPANCMMECP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_KGPANCMMECP_OFFSET))(this, a1);
		}

		::System::Boolean ILAFECOFNLE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_ILAFECOFNLE_OFFSET))(this);
		}

		::System::Void GBOPFKBDMLI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_GBOPFKBDMLI_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMIOLLLJI_GET_HASTICK_OFFSET))(this);
		}

	};
