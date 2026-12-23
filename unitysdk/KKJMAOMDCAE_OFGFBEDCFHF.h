#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKJMAOMDCAE_OFGFBEDCFHF_AIPBECDIDJE_OFFSET UNITYSDK_OFFSET(0xC4185C0)
#define KKJMAOMDCAE_OFGFBEDCFHF_ANONFIEJIMA_OFFSET UNITYSDK_OFFSET(0xC418430)
#define KKJMAOMDCAE_OFGFBEDCFHF_CTOR_OFFSET UNITYSDK_OFFSET(0xC418980)
#define KKJMAOMDCAE_OFGFBEDCFHF_GACKEJICMEF_OFFSET UNITYSDK_OFFSET(0xC4187E0)
#define KKJMAOMDCAE_OFGFBEDCFHF_GFNCDBDMGPA_OFFSET UNITYSDK_OFFSET(0xC4183C0)
#define KKJMAOMDCAE_OFGFBEDCFHF_NCGNACLNJMF_OFFSET UNITYSDK_OFFSET(0xC418640)
#define KKJMAOMDCAE_OFGFBEDCFHF_OMPFMLOCLEO_OFFSET UNITYSDK_OFFSET(0xC418270)
#define KKJMAOMDCAE_OFGFBEDCFHF_ONNKKJJFNME_OFFSET UNITYSDK_OFFSET(0xC418520)

inline static constexpr unsigned int KKJMAOMDCAE_OFGFBEDCFHF_TypeDefinitionIndex = 67504;

	class KKJMAOMDCAE_OFGFBEDCFHF : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* CarryIDs; // 0x10
		::Il2CppArray<::System::Object*>* FrontRoles; // 0x18
		::Il2CppArray<::System::Object*>* BackRoles; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_OFGFBEDCFHF_CTOR_OFFSET))(this);
		}

		::System::Boolean OMPFMLOCLEO(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_OFGFBEDCFHF_OMPFMLOCLEO_OFFSET))(this, a1);
		}

		::System::Boolean GFNCDBDMGPA(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_OFGFBEDCFHF_GFNCDBDMGPA_OFFSET))(this, a1);
		}

		::System::Boolean ONNKKJJFNME(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_OFGFBEDCFHF_ONNKKJJFNME_OFFSET))(this, a1);
		}

		static ::System::Boolean ANONFIEJIMA(::Il2CppArray<::System::Object*>* a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Object*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_OFGFBEDCFHF_ANONFIEJIMA_OFFSET))(a1, a2);
		}

		static ::System::Boolean AIPBECDIDJE(::Il2CppArray<::System::UInt32>* a1)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_OFGFBEDCFHF_AIPBECDIDJE_OFFSET))(a1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* NCGNACLNJMF(::System::UInt32 a1)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_OFGFBEDCFHF_NCGNACLNJMF_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GACKEJICMEF(::System::UInt32 a1)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_OFGFBEDCFHF_GACKEJICMEF_OFFSET))(this, a1);
		}

	};
