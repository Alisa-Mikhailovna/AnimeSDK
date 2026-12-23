#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/MVector3.h"
class LELCKJPOPAO;
namespace RPG::GameCore { class MeshBound; }

#define HJBLFFMINPA_BEBLJJOBMOM_OFFSET UNITYSDK_OFFSET(0x3ED6CD0)
#define HJBLFFMINPA_CBBDBLPCMAA_OFFSET UNITYSDK_OFFSET(0x3ED3370)
#define HJBLFFMINPA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define HJBLFFMINPA_FKHABBFPGFA_OFFSET UNITYSDK_OFFSET(0x3ED6D40)
#define HJBLFFMINPA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define HJBLFFMINPA_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define HJBLFFMINPA_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define HJBLFFMINPA_GFLKJLOFIPA_OFFSET UNITYSDK_OFFSET(0x3ED6D90)
#define HJBLFFMINPA_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0x3ED6D20)
#define HJBLFFMINPA_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define HJBLFFMINPA_JLPFOJNDOAI_OFFSET UNITYSDK_OFFSET(0x3ED6C60)
#define HJBLFFMINPA_MOOENEIANFA_OFFSET UNITYSDK_OFFSET(0x3ED6CB0)

inline static constexpr unsigned int HJBLFFMINPA_TypeDefinitionIndex = 10988;

	struct alignas(8) HJBLFFMINPA
	{
		::LELCKJPOPAO* BEHHICMOFIE; // 0x10
		::System::UInt32 IKKNJMJCDOJ; // 0x18
		::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::LELCKJPOPAO*, ::System::UInt32))((::PBYTE)hIl2Cpp + HJBLFFMINPA_INIT_OFFSET))(this, a1, a2);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBLFFMINPA_GET_ISVALID_OFFSET))(this);
		}

		::System::UInt32 get_Offset()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBLFFMINPA_GET_OFFSET_OFFSET))(this);
		}

		::LELCKJPOPAO* get_Pool()
		{
			return ((::LELCKJPOPAO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBLFFMINPA_GET_POOL_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBLFFMINPA_DISPOSE_OFFSET))(this);
		}

		::System::Int32 CBBDBLPCMAA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBLFFMINPA_CBBDBLPCMAA_OFFSET))(this);
		}

		::System::Void JLPFOJNDOAI(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJBLFFMINPA_JLPFOJNDOAI_OFFSET))(this, a1);
		}

		::RPG::MVector3 MOOENEIANFA()
		{
			return ((::RPG::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBLFFMINPA_MOOENEIANFA_OFFSET))(this);
		}

		::System::Void BEBLJJOBMOM(::RPG::MVector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector3))((::PBYTE)hIl2Cpp + HJBLFFMINPA_BEBLJJOBMOM_OFFSET))(this, a1);
		}

		::RPG::MVector3 IKOCHGBIGPJ()
		{
			return ((::RPG::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBLFFMINPA_IKOCHGBIGPJ_OFFSET))(this);
		}

		::System::Void FKHABBFPGFA(::RPG::MVector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::MVector3))((::PBYTE)hIl2Cpp + HJBLFFMINPA_FKHABBFPGFA_OFFSET))(this, a1);
		}

		::RPG::GameCore::MeshBound* GFLKJLOFIPA()
		{
			return ((::RPG::GameCore::MeshBound*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBLFFMINPA_GFLKJLOFIPA_OFFSET))(this);
		}

	};
