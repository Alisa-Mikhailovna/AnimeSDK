#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GCMNECJNLBL_LHEBMJFDNLM;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GCMNECJNLBL_IHAILBNEMCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1740D160)
#define GCMNECJNLBL_IHAILBNEMCE_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0x17403A30)
#define GCMNECJNLBL_IHAILBNEMCE_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x1740CD90)
#define GCMNECJNLBL_IHAILBNEMCE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1740CEA0)
#define GCMNECJNLBL_IHAILBNEMCE_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x17404E60)

inline static constexpr unsigned int GCMNECJNLBL_IHAILBNEMCE_TypeDefinitionIndex = 51150;

	class GCMNECJNLBL_IHAILBNEMCE : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_JPIOMJKGNOC()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)UnitySDK::FromName("", "IHAILBNEMCE")->GetStaticField(0x567B0);
		}

		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_JDICEOFMLDK()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)UnitySDK::FromName("", "IHAILBNEMCE")->GetStaticField(0x567B8);
		}

		static ::System::Int32* StaticGet_PILENEALLFH()
		{
			return (::System::Int32*)UnitySDK::FromName("", "IHAILBNEMCE")->GetStaticField(0x12AB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCMNECJNLBL_IHAILBNEMCE_CCTOR_OFFSET))();
		}

		static ::GCMNECJNLBL_LHEBMJFDNLM* HKEPJLDBGIG()
		{
			return ((::GCMNECJNLBL_LHEBMJFDNLM*(*)())((::PBYTE)hIl2Cpp + GCMNECJNLBL_IHAILBNEMCE_HKEPJLDBGIG_OFFSET))();
		}

		static ::System::Int32 EGKNKHEANAN(::System::Action_1<::System::Object*>* a1)
		{
			return ((::System::Int32(*)(::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GCMNECJNLBL_IHAILBNEMCE_EGKNKHEANAN_OFFSET))(a1);
		}

		static ::System::Void KAOLPGACCID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GCMNECJNLBL_IHAILBNEMCE_KAOLPGACCID_OFFSET))(a1);
		}

		static ::System::Void JLANKNHFKCN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCMNECJNLBL_IHAILBNEMCE_JLANKNHFKCN_OFFSET))();
		}

	};
