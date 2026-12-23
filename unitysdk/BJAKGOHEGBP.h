#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIEBGAGBELM.h"
#include "unitysdk/System/Object.h"
class ECIAICDLAHO;
class FFDGKLEJGNI;
class LBJLBMOOJGM;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BJAKGOHEGBP_CTOR_OFFSET UNITYSDK_OFFSET(0x20DED7A0)
#define BJAKGOHEGBP_GET_CONCRETE_OFFSET UNITYSDK_OFFSET(0x20DED790)
#define BJAKGOHEGBP_GET_CONTRACTS_OFFSET UNITYSDK_OFFSET(0x20DED780)

inline static constexpr unsigned int BJAKGOHEGBP_TypeDefinitionIndex = 46179;

	class BJAKGOHEGBP : public ::System::Object
	{
	public:
		::LBJLBMOOJGM* NKCLBBFDEEI; // 0x10
		::ECIAICDLAHO* _Concrete_k__BackingField; // 0x18
		::FIEBGAGBELM FNLHLLELBPA; // 0x20
		::FFDGKLEJGNI* BEOPHFOAECG; // 0x38
		::System::Collections::Generic::HashSet_1<::FIEBGAGBELM>* _Contracts_k__BackingField; // 0x40
		::System::Object* AFCLHADDBKA; // 0x48
		::System::Boolean LCNMMBEHLNH; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJAKGOHEGBP_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::FIEBGAGBELM>* get_Contracts()
		{
			return ((::System::Collections::Generic::HashSet_1<::FIEBGAGBELM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJAKGOHEGBP_GET_CONTRACTS_OFFSET))(this);
		}

		::ECIAICDLAHO* get_Concrete()
		{
			return ((::ECIAICDLAHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJAKGOHEGBP_GET_CONCRETE_OFFSET))(this);
		}

	};
