#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
class EOILLAEEDLN;
class FLAMBPKHGEA;
class HHPFFKOMECC;
class LBMMLEBACJL;
class OLKJBFBOMBI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KMEKEGHGMOE_AFIHKDFGIHC_OFFSET UNITYSDK_OFFSET(0xC4950E0)
#define KMEKEGHGMOE_BDOCJHINLMK_OFFSET UNITYSDK_OFFSET(0xC4953A0)
#define KMEKEGHGMOE_BMLMFLPCNBN_OFFSET UNITYSDK_OFFSET(0xC4951C0)
#define KMEKEGHGMOE_CLGJLBLKHNF_OFFSET UNITYSDK_OFFSET(0xC495090)
#define KMEKEGHGMOE_CTOR_OFFSET UNITYSDK_OFFSET(0xC495420)
#define KMEKEGHGMOE_DMDCGNNEMML_OFFSET UNITYSDK_OFFSET(0xC495050)
#define KMEKEGHGMOE_ENJBMALFJEH_OFFSET UNITYSDK_OFFSET(0xC495010)
#define KMEKEGHGMOE_GBNCPKONMDF_OFFSET UNITYSDK_OFFSET(0xC495210)
#define KMEKEGHGMOE_GET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xC494FA0)
#define KMEKEGHGMOE_GET_ENTRY_OFFSET UNITYSDK_OFFSET(0xC494FB0)
#define KMEKEGHGMOE_GET_STORYFINISHTALKS_OFFSET UNITYSDK_OFFSET(0xC495280)
#define KMEKEGHGMOE_GET_TALKS_OFFSET UNITYSDK_OFFSET(0xC495260)
#define KMEKEGHGMOE_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0xC4953E0)
#define KMEKEGHGMOE_HOEFCBJIALG_OFFSET UNITYSDK_OFFSET(0xC4952A0)
#define KMEKEGHGMOE_IAGAMIOCGDB_OFFSET UNITYSDK_OFFSET(0xC494FD0)
#define KMEKEGHGMOE_MBEPMGHJDEC_OFFSET UNITYSDK_OFFSET(0xC4952E0)
#define KMEKEGHGMOE_NJNGHBFJENE_OFFSET UNITYSDK_OFFSET(0xC495150)
#define KMEKEGHGMOE_NLONNOPLGLL_OFFSET UNITYSDK_OFFSET(0xC495320)
#define KMEKEGHGMOE_PONEMADJBDB_OFFSET UNITYSDK_OFFSET(0xC495360)
#define KMEKEGHGMOE_SET_ENTRY_OFFSET UNITYSDK_OFFSET(0xC494FC0)
#define KMEKEGHGMOE_SET_STORYFINISHTALKS_OFFSET UNITYSDK_OFFSET(0xC495290)
#define KMEKEGHGMOE_SET_TALKS_OFFSET UNITYSDK_OFFSET(0xC495270)

inline static constexpr unsigned int KMEKEGHGMOE_TypeDefinitionIndex = 87671;

	class KMEKEGHGMOE : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>* _StoryFinishTalks_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>* _Talks_k__BackingField; // 0x18
		::EOILLAEEDLN* _Entry_k__BackingField; // 0x20
		::System::UInt32 _EntryID_k__BackingField; // 0x28
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_EntryID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_GET_ENTRYID_OFFSET))(this);
		}

		::EOILLAEEDLN* get_Entry()
		{
			return ((::EOILLAEEDLN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_GET_ENTRY_OFFSET))(this);
		}

		::System::Void set_Entry(::EOILLAEEDLN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EOILLAEEDLN*))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_SET_ENTRY_OFFSET))(this, a1);
		}

		::System::UInt32 IAGAMIOCGDB()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_IAGAMIOCGDB_OFFSET))(this);
		}

		::System::UInt32 ENJBMALFJEH()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_ENJBMALFJEH_OFFSET))(this);
		}

		::System::UInt32 DMDCGNNEMML()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_DMDCGNNEMML_OFFSET))(this);
		}

		::System::String* CLGJLBLKHNF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_CLGJLBLKHNF_OFFSET))(this);
		}

		::RPG::Client::TextID AFIHKDFGIHC()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_AFIHKDFGIHC_OFFSET))(this);
		}

		::RPG::Client::TextID NJNGHBFJENE()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_NJNGHBFJENE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OLKJBFBOMBI*>* BMLMFLPCNBN()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OLKJBFBOMBI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_BMLMFLPCNBN_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>* GBNCPKONMDF()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_GBNCPKONMDF_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>* get_Talks()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_GET_TALKS_OFFSET))(this);
		}

		::System::Void set_Talks(::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>*))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_SET_TALKS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>* get_StoryFinishTalks()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_GET_STORYFINISHTALKS_OFFSET))(this);
		}

		::System::Void set_StoryFinishTalks(::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::FLAMBPKHGEA*>*))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_SET_STORYFINISHTALKS_OFFSET))(this, a1);
		}

		::LBMMLEBACJL* HOEFCBJIALG()
		{
			return ((::LBMMLEBACJL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_HOEFCBJIALG_OFFSET))(this);
		}

		::System::Boolean MBEPMGHJDEC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_MBEPMGHJDEC_OFFSET))(this);
		}

		::System::Boolean NLONNOPLGLL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_NLONNOPLGLL_OFFSET))(this);
		}

		::System::Boolean PONEMADJBDB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_PONEMADJBDB_OFFSET))(this);
		}

		::System::Boolean BDOCJHINLMK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_BDOCJHINLMK_OFFSET))(this);
		}

		::System::Boolean GNNPFBBMFLA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMEKEGHGMOE_GNNPFBBMFLA_OFFSET))(this);
		}

	};
