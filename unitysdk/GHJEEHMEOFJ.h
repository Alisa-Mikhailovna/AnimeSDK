#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMMNJAMJJCN.h"
class IMOCJIBHCGD;
namespace RPG::GameCore { class TaskContext; }

#define GHJEEHMEOFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x174B42D0)
#define GHJEEHMEOFJ_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0x174B46C0)
#define GHJEEHMEOFJ_NNONCPKKJKM_OFFSET UNITYSDK_OFFSET(0x174B4450)
#define GHJEEHMEOFJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174B42E0)
#define GHJEEHMEOFJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x174B45F0)

inline static constexpr unsigned int GHJEEHMEOFJ_TypeDefinitionIndex = 54761;

	class GHJEEHMEOFJ : public ::CMMNJAMJJCN
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
		::IMOCJIBHCGD* OFKGLJOAMLD; // 0x30
		::System::Single KLCPHJLNEGA; // 0x38
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::IMOCJIBHCGD* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::IMOCJIBHCGD*))((::PBYTE)hIl2Cpp + GHJEEHMEOFJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJEEHMEOFJ_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJEEHMEOFJ_ONTASKRESET_OFFSET))(this);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GHJEEHMEOFJ_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::System::Boolean NNONCPKKJKM(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GHJEEHMEOFJ_NNONCPKKJKM_OFFSET))(this, a1);
		}

	};
