#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HHECHLOIEJO_KENCBFCCHIB;

#define HHECHLOIEJO_KENCBFCCHIB_CTOR_OFFSET UNITYSDK_OFFSET(0x17789830)
#define HHECHLOIEJO_KENCBFCCHIB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17781480)
#define HHECHLOIEJO_KENCBFCCHIB_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0x1778A8E0)
#define HHECHLOIEJO_KENCBFCCHIB_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x1778A740)
#define HHECHLOIEJO_KENCBFCCHIB_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x177841F0)

inline static constexpr unsigned int HHECHLOIEJO_KENCBFCCHIB_TypeDefinitionIndex = 59503;

	class HHECHLOIEJO_KENCBFCCHIB : public ::System::Object
	{
	public:
		::System::UInt64 JCOHIMFFMKO; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHECHLOIEJO_KENCBFCCHIB_CTOR_OFFSET))(this);
		}

		::System::Void PPEGOIODAKI(::HHECHLOIEJO_KENCBFCCHIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HHECHLOIEJO_KENCBFCCHIB*))((::PBYTE)hIl2Cpp + HHECHLOIEJO_KENCBFCCHIB_PPEGOIODAKI_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHECHLOIEJO_KENCBFCCHIB_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Boolean PEFLJDOKOIL(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HHECHLOIEJO_KENCBFCCHIB_PEFLJDOKOIL_OFFSET))(this, a1);
		}

		::System::Void NDFCJNAMFJG(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + HHECHLOIEJO_KENCBFCCHIB_NDFCJNAMFJG_OFFSET))(this, a1, a2);
		}

	};
