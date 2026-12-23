#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/PassTagID.h"
class APCCFELCPKH_KPCHOGECJIC;
class APCCFELCPKH_MCMCHLJCKDF;
namespace RPG::Client { class Stage; }
namespace RPG::Client::OpenWorld { class StreamingItemData; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define APCCFELCPKH_POMNMLEBJJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1767A700)
#define APCCFELCPKH_POMNMLEBJJB_DDCBDPBGNCB_OFFSET UNITYSDK_OFFSET(0x1767AF90)
#define APCCFELCPKH_POMNMLEBJJB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1767ABC0)
#define APCCFELCPKH_POMNMLEBJJB_NJAJMEMGLGH_OFFSET UNITYSDK_OFFSET(0x1767B2A0)

inline static constexpr unsigned int APCCFELCPKH_POMNMLEBJJB_TypeDefinitionIndex = 62678;

	class APCCFELCPKH_POMNMLEBJJB : public ::System::Object
	{
	public:
		::RPG::Client::Stage* PPANBKDPFFK; // 0x10
		::UnityEngine::PassTagID NMJHGJGNJEH; // 0x18
		::RPG::Client::OpenWorld::StreamingItemData* BGFPGNDIOII; // 0x28
		::UnityEngine::Material* IMOHCDHKBAJ; // 0x30
		::System::String* BDACPPLKLGL; // 0x38
		::APCCFELCPKH_MCMCHLJCKDF* POOGHHFHIAN; // 0x40
		::APCCFELCPKH_KPCHOGECJIC* MIPCILCJBMP; // 0x48
		::System::UInt32 FMLGGKAFMKC; // 0x50
		::System::Boolean ALDHKBIELOG; // 0x54
		::System::Byte _padding0[0x3];
		::System::UInt32 CMNOEFFFNPE; // 0x58
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::APCCFELCPKH_KPCHOGECJIC* a3, ::System::String* a4, ::RPG::Client::Stage* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::APCCFELCPKH_KPCHOGECJIC*, ::System::String*, ::RPG::Client::Stage*))((::PBYTE)hIl2Cpp + APCCFELCPKH_POMNMLEBJJB_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_POMNMLEBJJB_DISPOSE_OFFSET))(this);
		}

		::System::Void DDCBDPBGNCB(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*))((::PBYTE)hIl2Cpp + APCCFELCPKH_POMNMLEBJJB_DDCBDPBGNCB_OFFSET))(this, a1, a2);
		}

		::System::Void NJAJMEMGLGH(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*))((::PBYTE)hIl2Cpp + APCCFELCPKH_POMNMLEBJJB_NJAJMEMGLGH_OFFSET))(this, a1, a2);
		}

	};
