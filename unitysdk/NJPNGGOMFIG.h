#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BangbooLevelReturnTarget.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class NJPNGGOMFIG;
namespace System { class String; }

#define NJPNGGOMFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2CA230)
#define NJPNGGOMFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2C9B50)

inline static constexpr unsigned int NJPNGGOMFIG_TypeDefinitionIndex = 11304;

	class NJPNGGOMFIG : public ::System::Object
	{
	public:
		::System::String* KENOPKIJJIG; // 0x10
		::Il2CppArray<::RPG::Client::TextID>* JFMGHPIEAEM; // 0x18
		::System::String* PLHLDOKIKKH; // 0x20
		::Il2CppArray<::System::UInt32>* ANKIMCODPOE; // 0x28
		::Il2CppArray<::System::UInt32>* FGOBNIEICGF; // 0x30
		::Il2CppArray<::System::UInt32>* PLDMJFJLABD; // 0x38
		::Il2CppArray<::System::UInt32>* CALBPAIIKHO; // 0x40
		::System::String* FBKAMIHGLFK; // 0x48
		::System::String* GINFOPOAKHK; // 0x50
		::Il2CppArray<::System::UInt32>* FIIKOBLGNID; // 0x58
		::Il2CppArray<::System::UInt32>* MHBEHHMJHOM; // 0x60
		::Il2CppArray<::System::UInt32>* PGFAPDAPENF; // 0x68
		::RPG::GameCore::BangbooLevelReturnTarget EJBCPOEAKHH; // 0x70
		::System::UInt32 ENGHMIAMPLG; // 0x74
		::System::Boolean FABOPAPALFB; // 0x78
		::System::Byte _padding0[0x3];
		::System::UInt32 PHFMCACHFIJ; // 0x7C
		::System::UInt32 AMFEFIDDMDA; // 0x80
		::System::Byte _padding1[0x4];
		::RPG::Client::TextID NMAHGFAPENI; // 0x88
		::RPG::Client::TextID OENAMINOLLF; // 0x98
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPNGGOMFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NJPNGGOMFIG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NJPNGGOMFIG*))((::PBYTE)hIl2Cpp + NJPNGGOMFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
