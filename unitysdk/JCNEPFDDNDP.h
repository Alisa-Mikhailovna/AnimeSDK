#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
class NCIFCPFKJGI;
class OGDOODOGIOF;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JCNEPFDDNDP_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xBFC98C0)
#define JCNEPFDDNDP_CEHKDEACJEM_OFFSET UNITYSDK_OFFSET(0xBFCA140)
#define JCNEPFDDNDP_CLCIHJGMHFD_OFFSET UNITYSDK_OFFSET(0xBFC9E60)
#define JCNEPFDDNDP_CTOR_OFFSET UNITYSDK_OFFSET(0xBFCA310)
#define JCNEPFDDNDP_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBFCA230)
#define JCNEPFDDNDP_LNJABKEPELG_OFFSET UNITYSDK_OFFSET(0xBFCA2D0)

inline static constexpr unsigned int JCNEPFDDNDP_TypeDefinitionIndex = 85958;

	class JCNEPFDDNDP : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::NCIFCPFKJGI*>* OLJEBGANFKB; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNEPFDDNDP_CTOR_OFFSET))(this);
		}

		::System::Void ALJIOCDBMKO(::System::Collections::Generic::IEnumerable_1<::OGDOODOGIOF*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::OGDOODOGIOF*>*))((::PBYTE)hIl2Cpp + JCNEPFDDNDP_ALJIOCDBMKO_OFFSET))(this, a1);
		}

		::System::Void CLCIHJGMHFD(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Nullable_1<::System::UInt32> a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + JCNEPFDDNDP_CLCIHJGMHFD_OFFSET))(this, a1, a2, a3, a4);
		}

		::NCIFCPFKJGI* CEHKDEACJEM(::System::UInt32 a1)
		{
			return ((::NCIFCPFKJGI*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JCNEPFDDNDP_CEHKDEACJEM_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNEPFDDNDP_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NCIFCPFKJGI*>* LNJABKEPELG()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NCIFCPFKJGI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNEPFDDNDP_LNJABKEPELG_OFFSET))(this);
		}

	};
