#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NAPMNOHFIME;
class PLIBPMBEJDC;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EIEADIMOKPE_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB2AF0)
#define EIEADIMOKPE_DKIIMLKBOHN_OFFSET UNITYSDK_OFFSET(0x16EB2C50)
#define EIEADIMOKPE_KGHPFNKNHGF_OFFSET UNITYSDK_OFFSET(0x16EB2BE0)
#define EIEADIMOKPE_MCBAPFEBDCB_OFFSET UNITYSDK_OFFSET(0x16EB2B70)
#define EIEADIMOKPE_OJALHEFLOPE_OFFSET UNITYSDK_OFFSET(0x16EB2B00)

inline static constexpr unsigned int EIEADIMOKPE_TypeDefinitionIndex = 81162;

	class EIEADIMOKPE : public ::System::Object
	{
	public:
		::PLIBPMBEJDC* KIKOECNPOGH; // 0x10
		::System::Void _ctor(::PLIBPMBEJDC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PLIBPMBEJDC*))((::PBYTE)hIl2Cpp + EIEADIMOKPE_CTOR_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* OJALHEFLOPE(::System::UInt32 a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EIEADIMOKPE_OJALHEFLOPE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* MCBAPFEBDCB(::System::UInt32 a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EIEADIMOKPE_MCBAPFEBDCB_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* KGHPFNKNHGF(::System::UInt32 a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EIEADIMOKPE_KGHPFNKNHGF_OFFSET))(this, a1);
		}

		::System::Boolean DKIIMLKBOHN(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EIEADIMOKPE_DKIIMLKBOHN_OFFSET))(this, a1);
		}

	};
