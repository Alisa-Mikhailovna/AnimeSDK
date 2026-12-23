#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/FourRotateVoxel/RoomTransitionBlockReason.h"
#include "unitysdk/RPG/Client/LittleGame/FourRotateVoxel/RoomTransitionPhase.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FILCLOOIFKF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA2510)

inline static constexpr unsigned int FILCLOOIFKF_TypeDefinitionIndex = 44844;

	class FILCLOOIFKF : public ::System::Object
	{
	public:
		::System::String* PAINPIBDEBK; // 0x10
		::System::String* OGFLPOOBLAA; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* PIFJCAJBHCM; // 0x20
		::System::Boolean PKFOGEALGII; // 0x28
		::System::Boolean CGGNMDDDFEC; // 0x29
		::System::Boolean HDPJEEMEHBB; // 0x2A
		::System::Byte _padding0[0x1];
		::System::Single CJCMLPBPGBO; // 0x2C
		::System::Int32 BMHEKPMMDGE; // 0x30
		::System::Boolean CDPFBPAHAGJ; // 0x34
		::System::Boolean CBAPEBGMIOK; // 0x35
		::System::Boolean ANLEJKPHIDL; // 0x36
		::System::Boolean JILFPJINNPM; // 0x37
		::RPG::Client::LittleGame::FourRotateVoxel::RoomTransitionPhase PPOIJHJIMLL; // 0x38
		::System::Single HLHBKPCPJDD; // 0x3C
		::System::Boolean JMECMFAEMKH; // 0x40
		::System::Boolean INBADAFCGPF; // 0x41
		::System::Byte _padding1[0x2];
		::System::Single JMJKMMLLKKF; // 0x44
		::System::Int32 PHEIAAEPDOJ; // 0x48
		::System::Single BFMFHGEEAKG; // 0x4C
		::System::Single EFNPPLNFNDK; // 0x50
		::System::Single OKMIHOFAJJJ; // 0x54
		::System::Single JAMIMBDPKAE; // 0x58
		::System::Boolean DJANLDACBOF; // 0x5C
		::System::Boolean OFODDPLIAMP; // 0x5D
		::System::Boolean HNENMINLBJC; // 0x5E
		::System::Boolean AKKEJGCGELO; // 0x5F
		::System::Single GALHGHOGBBE; // 0x60
		::System::Single NLAPHKJMIJL; // 0x64
		::RPG::Client::LittleGame::FourRotateVoxel::RoomTransitionBlockReason COAJDDENBIG; // 0x68
		::System::Int32 MOLABKINLGL; // 0x6C
		::System::Single MCBAMHDJBPF; // 0x70
		::System::Single BIGBJBOOBDP; // 0x74
		::System::Int32 JCNHEKMLLPG; // 0x78
		::System::Int32 MFKNNKNLDEE; // 0x7C
		::System::Single CCLFLJEPDLF; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FILCLOOIFKF_CTOR_OFFSET))(this);
		}

	};
