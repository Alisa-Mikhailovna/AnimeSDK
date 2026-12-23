#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BABNOKHOBCF;
class GIDMPPHIGIA;
class INMMPMDELKE;
class MNCOPNHONHO;
namespace RPG::GameCore { class FourRotateVoxelLevelEnvConfig; }

#define ABCEEGOBDCL_AJLEJDGNGGH_OFFSET UNITYSDK_OFFSET(0xBA9A7D0)
#define ABCEEGOBDCL_BFAMDMJLIJM_OFFSET UNITYSDK_OFFSET(0xBA993D0)
#define ABCEEGOBDCL_CTOR_OFFSET UNITYSDK_OFFSET(0xBA98DE0)
#define ABCEEGOBDCL_EFFNKJDBDIB_OFFSET UNITYSDK_OFFSET(0xBA9A3B0)
#define ABCEEGOBDCL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBA98E30)
#define ABCEEGOBDCL_IGGNPMPKBOD_OFFSET UNITYSDK_OFFSET(0xBA991F0)
#define ABCEEGOBDCL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA98DF0)
#define ABCEEGOBDCL_NAIMMCPHJGH_OFFSET UNITYSDK_OFFSET(0xBA9A6B0)
#define ABCEEGOBDCL_OGCDKOCHKNE_OFFSET UNITYSDK_OFFSET(0xBA98E90)

inline static constexpr unsigned int ABCEEGOBDCL_TypeDefinitionIndex = 80392;

	class ABCEEGOBDCL : public ::System::Object
	{
	public:
		::BABNOKHOBCF* FKINCGODJEP; // 0x10
		::MNCOPNHONHO* PDENFEFCAGN; // 0x18
		::System::Boolean AAHNIKAOMJB; // 0x20
		::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BABNOKHOBCF*, ::MNCOPNHONHO*))((::PBYTE)hIl2Cpp + ABCEEGOBDCL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCEEGOBDCL_INITIALIZE_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCEEGOBDCL_EXECUTE_OFFSET))(this);
		}

		::System::Boolean OGCDKOCHKNE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCEEGOBDCL_OGCDKOCHKNE_OFFSET))(this);
		}

		::System::Void IGGNPMPKBOD(::GIDMPPHIGIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GIDMPPHIGIA*))((::PBYTE)hIl2Cpp + ABCEEGOBDCL_IGGNPMPKBOD_OFFSET))(this, a1);
		}

		::System::Void NAIMMCPHJGH(::GIDMPPHIGIA* a1, ::System::Int32 a2, ::RPG::GameCore::FourRotateVoxelLevelEnvConfig* a3)
		{
			return ((::System::Void(*)(::PVOID, ::GIDMPPHIGIA*, ::System::Int32, ::RPG::GameCore::FourRotateVoxelLevelEnvConfig*))((::PBYTE)hIl2Cpp + ABCEEGOBDCL_NAIMMCPHJGH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void AJLEJDGNGGH(::GIDMPPHIGIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GIDMPPHIGIA*))((::PBYTE)hIl2Cpp + ABCEEGOBDCL_AJLEJDGNGGH_OFFSET))(this, a1);
		}

		::INMMPMDELKE* BFAMDMJLIJM(::INMMPMDELKE* a1)
		{
			return ((::INMMPMDELKE*(*)(::PVOID, ::INMMPMDELKE*))((::PBYTE)hIl2Cpp + ABCEEGOBDCL_BFAMDMJLIJM_OFFSET))(this, a1);
		}

		::System::Void EFFNKJDBDIB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCEEGOBDCL_EFFNKJDBDIB_OFFSET))(this);
		}

	};
