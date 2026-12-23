#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CAHJOIJGAHN;
class JJKEEKKIBEK;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPLLLMPFBGI_CLODHKHBLFP_OFFSET UNITYSDK_OFFSET(0xBF2DC40)
#define IPLLLMPFBGI_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2DE30)
#define IPLLLMPFBGI_FAMKGHCJDAD_OFFSET UNITYSDK_OFFSET(0xBF2DA80)
#define IPLLLMPFBGI_FGLGLHDAEDE_OFFSET UNITYSDK_OFFSET(0xBF2DD20)
#define IPLLLMPFBGI_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xBF2DA20)
#define IPLLLMPFBGI_KHPKDJOJNPK_OFFSET UNITYSDK_OFFSET(0xBF2DA70)
#define IPLLLMPFBGI_OADLABMHFHK_OFFSET UNITYSDK_OFFSET(0xBF2DBC0)
#define IPLLLMPFBGI_PMOHALPHEEA_OFFSET UNITYSDK_OFFSET(0xBF2DC80)

inline static constexpr unsigned int IPLLLMPFBGI_TypeDefinitionIndex = 80914;

	class IPLLLMPFBGI : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::CAHJOIJGAHN*>* DGJIGNNCIHK; // 0x10
		::System::Int32 ACLPEIKKBEB; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLLLMPFBGI_CTOR_OFFSET))(this);
		}

		::System::Int32 HIDEJDELEEB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLLLMPFBGI_HIDEJDELEEB_OFFSET))(this);
		}

		::System::Int32 KHPKDJOJNPK()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLLLMPFBGI_KHPKDJOJNPK_OFFSET))(this);
		}

		::CAHJOIJGAHN* FAMKGHCJDAD(::System::Int32 a1)
		{
			return ((::CAHJOIJGAHN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPLLLMPFBGI_FAMKGHCJDAD_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>* OADLABMHFHK()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLLLMPFBGI_OADLABMHFHK_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>* CLODHKHBLFP()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLLLMPFBGI_CLODHKHBLFP_OFFSET))(this);
		}

		::System::Void PMOHALPHEEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPLLLMPFBGI_PMOHALPHEEA_OFFSET))(this);
		}

		::CAHJOIJGAHN* FGLGLHDAEDE(::JJKEEKKIBEK* a1)
		{
			return ((::CAHJOIJGAHN*(*)(::PVOID, ::JJKEEKKIBEK*))((::PBYTE)hIl2Cpp + IPLLLMPFBGI_FGLGLHDAEDE_OFFSET))(this, a1);
		}

	};
