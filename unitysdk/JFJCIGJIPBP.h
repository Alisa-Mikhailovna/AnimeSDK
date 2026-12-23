#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JFJCIGJIPBP_OFIFIDKJLAF;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JFJCIGJIPBP_AALCCPJCBME_OFFSET UNITYSDK_OFFSET(0xC07CF30)
#define JFJCIGJIPBP_BFADFAELKLJ_OFFSET UNITYSDK_OFFSET(0xC07CDB0)
#define JFJCIGJIPBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC07D290)
#define JFJCIGJIPBP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC07D190)
#define JFJCIGJIPBP_GAJGBBFELEL_OFFSET UNITYSDK_OFFSET(0xC07CD50)
#define JFJCIGJIPBP_JDMAECPHEOG_OFFSET UNITYSDK_OFFSET(0xC07D020)
#define JFJCIGJIPBP_OMIMLKMKKDE_OFFSET UNITYSDK_OFFSET(0xC07D100)

inline static constexpr unsigned int JFJCIGJIPBP_TypeDefinitionIndex = 64122;

	class JFJCIGJIPBP : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* IPIDLEDJDGF; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* DPFJAKAIJMH; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJCIGJIPBP_CTOR_OFFSET))(this);
		}

		::System::Void GAJGBBFELEL(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFJCIGJIPBP_GAJGBBFELEL_OFFSET))(this, a1);
		}

		::System::Void BFADFAELKLJ(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFJCIGJIPBP_BFADFAELKLJ_OFFSET))(this, a1);
		}

		::System::Boolean AALCCPJCBME()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJCIGJIPBP_AALCCPJCBME_OFFSET))(this);
		}

		::System::Void JDMAECPHEOG(::JFJCIGJIPBP_OFIFIDKJLAF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JFJCIGJIPBP_OFIFIDKJLAF*))((::PBYTE)hIl2Cpp + JFJCIGJIPBP_JDMAECPHEOG_OFFSET))(this, a1);
		}

		::System::Void OMIMLKMKKDE(::JFJCIGJIPBP_OFIFIDKJLAF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JFJCIGJIPBP_OFIFIDKJLAF*))((::PBYTE)hIl2Cpp + JFJCIGJIPBP_OMIMLKMKKDE_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJCIGJIPBP_DISPOSE_OFFSET))(this);
		}

	};
