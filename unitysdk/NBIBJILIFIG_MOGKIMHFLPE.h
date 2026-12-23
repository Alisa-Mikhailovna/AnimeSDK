#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGameShare/MsgRetcode.h"
#include "unitysdk/System/Object.h"
class ICKLANINJDB;
class MCKLINCMDKK;
class NBIBJILIFIG_AOOPCHKCBON;
class NBIBJILIFIG_GLJPPDABJGN;

#define NBIBJILIFIG_MOGKIMHFLPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E74AE20)
#define NBIBJILIFIG_MOGKIMHFLPE_GET_RSPMSGID_OFFSET UNITYSDK_OFFSET(0x1E74B560)
#define NBIBJILIFIG_MOGKIMHFLPE_HFCDEKNKNHB_OFFSET UNITYSDK_OFFSET(0x1E74B6E0)
#define NBIBJILIFIG_MOGKIMHFLPE_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0x1E74B570)

inline static constexpr unsigned int NBIBJILIFIG_MOGKIMHFLPE_TypeDefinitionIndex = 38550;

	class NBIBJILIFIG_MOGKIMHFLPE : public ::System::Object
	{
	public:
		::NBIBJILIFIG_AOOPCHKCBON* ADFOIPBBEHI; // 0x10
		::System::UInt32 _RspMsgID_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::NBIBJILIFIG_AOOPCHKCBON* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::NBIBJILIFIG_AOOPCHKCBON*))((::PBYTE)hIl2Cpp + NBIBJILIFIG_MOGKIMHFLPE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_RspMsgID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIBJILIFIG_MOGKIMHFLPE_GET_RSPMSGID_OFFSET))(this);
		}

		::RPG::Client::LittleGameShare::MsgRetcode JBGIFBGMLMF(::System::UInt32 a1, ::MCKLINCMDKK* a2, ::ICKLANINJDB* a3, ::NBIBJILIFIG_GLJPPDABJGN* a4)
		{
			return ((::RPG::Client::LittleGameShare::MsgRetcode(*)(::PVOID, ::System::UInt32, ::MCKLINCMDKK*, ::ICKLANINJDB*, ::NBIBJILIFIG_GLJPPDABJGN*))((::PBYTE)hIl2Cpp + NBIBJILIFIG_MOGKIMHFLPE_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::Client::LittleGameShare::MsgRetcode HFCDEKNKNHB(::System::UInt32 a1, ::MCKLINCMDKK* a2, ::ICKLANINJDB* a3, ::NBIBJILIFIG_GLJPPDABJGN* a4)
		{
			return ((::RPG::Client::LittleGameShare::MsgRetcode(*)(::PVOID, ::System::UInt32, ::MCKLINCMDKK*, ::ICKLANINJDB*, ::NBIBJILIFIG_GLJPPDABJGN*))((::PBYTE)hIl2Cpp + NBIBJILIFIG_MOGKIMHFLPE_HFCDEKNKNHB_OFFSET))(this, a1, a2, a3, a4);
		}

	};
