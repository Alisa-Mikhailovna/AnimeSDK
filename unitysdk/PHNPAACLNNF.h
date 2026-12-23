#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }

#define PHNPAACLNNF_CTOR_OFFSET UNITYSDK_OFFSET(0xD398E00)
#define PHNPAACLNNF_GHKIPINMDNE_OFFSET UNITYSDK_OFFSET(0xD398A30)
#define PHNPAACLNNF_GJKNNAANGFA_OFFSET UNITYSDK_OFFSET(0xD3989F0)
#define PHNPAACLNNF_LAHEAEFEFIA_OFFSET UNITYSDK_OFFSET(0xD398DA0)
#define PHNPAACLNNF_MCKGCIOFEDI_OFFSET UNITYSDK_OFFSET(0xD398AB0)
#define PHNPAACLNNF_NNAGLJCMMGD_OFFSET UNITYSDK_OFFSET(0xD398C50)
#define PHNPAACLNNF_NONJDKKDDLE_OFFSET UNITYSDK_OFFSET(0xD398A70)

inline static constexpr unsigned int PHNPAACLNNF_TypeDefinitionIndex = 62929;

	class PHNPAACLNNF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNPAACLNNF_CTOR_OFFSET))(this);
		}

		::System::Boolean GJKNNAANGFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNPAACLNNF_GJKNNAANGFA_OFFSET))(this);
		}

		::System::Void GHKIPINMDNE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNPAACLNNF_GHKIPINMDNE_OFFSET))(this);
		}

		::System::Void NONJDKKDDLE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNPAACLNNF_NONJDKKDDLE_OFFSET))(this);
		}

		::System::Void MCKGCIOFEDI(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PHNPAACLNNF_MCKGCIOFEDI_OFFSET))(this, a1);
		}

		::System::Void NNAGLJCMMGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNPAACLNNF_NNAGLJCMMGD_OFFSET))(this);
		}

		::System::Void LAHEAEFEFIA(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + PHNPAACLNNF_LAHEAEFEFIA_OFFSET))(this, a1);
		}

	};
