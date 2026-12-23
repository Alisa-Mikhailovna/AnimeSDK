#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FateRinCardCasterSource.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
class JLMEHCIFHDH;
class NGGLPLKJKMM;
namespace RPG::GameCore { class TaskConfig; }
namespace System { class String; }

#define JLMEHCIFHDH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0C1EB0)
#define JLMEHCIFHDH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0C1A90)

inline static constexpr unsigned int JLMEHCIFHDH_TypeDefinitionIndex = 18937;

	class JLMEHCIFHDH : public ::RPG::GameCore::JsonConfig
	{
	public:
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* FCGKIDGCMEN; // 0x10
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* KNFAIEMEFAI; // 0x18
		::NGGLPLKJKMM* FIENHNJBCBH; // 0x20
		::System::String* MBLKGJMPGKC; // 0x28
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* IHGPLICHDLA; // 0x30
		::NGGLPLKJKMM* CIDPKCICEBG; // 0x38
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* GFDOFDMBDAB; // 0x40
		::NGGLPLKJKMM* DPHAELOEHBM; // 0x48
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* MFHALOHAMNO; // 0x50
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* BDDGJOHPLFB; // 0x58
		::NGGLPLKJKMM* PNMCPEEAOMK; // 0x60
		::System::String* DJGEFBEJKHL; // 0x68
		::RPG::GameCore::FateRinCardCasterSource JHBCCLOFBEN; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMEHCIFHDH_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JLMEHCIFHDH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JLMEHCIFHDH*))((::PBYTE)hIl2Cpp + JLMEHCIFHDH_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
