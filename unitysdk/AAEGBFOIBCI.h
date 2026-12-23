#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class AAEGBFOIBCI;
class FCOEMCEDLNL;

#define AAEGBFOIBCI_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECA2F80)
#define AAEGBFOIBCI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECA2F90)
#define AAEGBFOIBCI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECA2F50)

inline static constexpr unsigned int AAEGBFOIBCI_TypeDefinitionIndex = 16773;

	class AAEGBFOIBCI : public ::BLGLCHAIDCK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEGBFOIBCI_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AAEGBFOIBCI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::AAEGBFOIBCI*))((::PBYTE)hIl2Cpp + AAEGBFOIBCI_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AAEGBFOIBCI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::AAEGBFOIBCI*))((::PBYTE)hIl2Cpp + AAEGBFOIBCI_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
