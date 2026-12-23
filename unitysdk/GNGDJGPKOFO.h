#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IECNEMPGKJL.h"
namespace RPG::GameCore { class CharacterInputData; }

#define GNGDJGPKOFO_BHBBBKCILLA_OFFSET UNITYSDK_OFFSET(0x175A8630)
#define GNGDJGPKOFO_CNAPOOPIAAI_OFFSET UNITYSDK_OFFSET(0x175A7F70)
#define GNGDJGPKOFO_CTOR_OFFSET UNITYSDK_OFFSET(0x175A8700)
#define GNGDJGPKOFO_DNNFJCBMFHP_OFFSET UNITYSDK_OFFSET(0x175A7EA0)
#define GNGDJGPKOFO_FGFFJBEKHBO_OFFSET UNITYSDK_OFFSET(0x175A7EE0)
#define GNGDJGPKOFO_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0x175A7F20)
#define GNGDJGPKOFO_LMNDPBPJPNC_OFFSET UNITYSDK_OFFSET(0x175A7E60)
#define GNGDJGPKOFO_MNKAPPBEJOK_OFFSET UNITYSDK_OFFSET(0x175A8460)
#define GNGDJGPKOFO_PMMJGEDIIJD_OFFSET UNITYSDK_OFFSET(0x175A8400)

inline static constexpr unsigned int GNGDJGPKOFO_TypeDefinitionIndex = 55909;

	class GNGDJGPKOFO : public ::IECNEMPGKJL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGDJGPKOFO_CTOR_OFFSET))(this);
		}

		::System::Single LMNDPBPJPNC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGDJGPKOFO_LMNDPBPJPNC_OFFSET))(this);
		}

		::System::Single DNNFJCBMFHP()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGDJGPKOFO_DNNFJCBMFHP_OFFSET))(this);
		}

		::System::Void FGFFJBEKHBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGDJGPKOFO_FGFFJBEKHBO_OFFSET))(this);
		}

		::System::Void LHJBPEBMKDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGDJGPKOFO_LHJBPEBMKDN_OFFSET))(this);
		}

		::System::Void CNAPOOPIAAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGDJGPKOFO_CNAPOOPIAAI_OFFSET))(this);
		}

		::System::Void PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterInputData*))((::PBYTE)hIl2Cpp + GNGDJGPKOFO_PMMJGEDIIJD_OFFSET))(this, a1);
		}

		::System::Boolean MNKAPPBEJOK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGDJGPKOFO_MNKAPPBEJOK_OFFSET))(this);
		}

		::System::Boolean BHBBBKCILLA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGDJGPKOFO_BHBBBKCILLA_OFFSET))(this);
		}

	};
