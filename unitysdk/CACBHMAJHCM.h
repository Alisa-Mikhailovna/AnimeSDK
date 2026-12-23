#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPostBrowseMode.h"
#include "unitysdk/System/Object.h"
class ABEMIPAABAN;
class ADGMCJELBGJ;
class BICOIIAPJKC;
class DPJAMOFEKIB;
class KOEGEMBOPCN;
class KPLKBOJIIGP;
class MPOGFOECKJL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CACBHMAJHCM_CTOR_OFFSET UNITYSDK_OFFSET(0xD51F5B0)
#define CACBHMAJHCM_DEDGFBDIDFD_OFFSET UNITYSDK_OFFSET(0xD51F730)
#define CACBHMAJHCM_GDDKOCBILEK_OFFSET UNITYSDK_OFFSET(0xD51F900)
#define CACBHMAJHCM_IEAJLOOMBIM_OFFSET UNITYSDK_OFFSET(0xD51F950)
#define CACBHMAJHCM_LJKGGBEJLNF_OFFSET UNITYSDK_OFFSET(0xD51FA40)
#define CACBHMAJHCM_OBOJEIPJBBJ_OFFSET UNITYSDK_OFFSET(0xD51F780)

inline static constexpr unsigned int CACBHMAJHCM_TypeDefinitionIndex = 88149;

	class CACBHMAJHCM : public ::System::Object
	{
	public:
		::ADGMCJELBGJ* HBNDEFMLJKM; // 0x10
		::MPOGFOECKJL* MECENCBELPB; // 0x18
		::ABEMIPAABAN* OOBELGDLFNK; // 0x20
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x28
		::KOEGEMBOPCN* BKKLDDENBLI; // 0x30
		::System::Void _ctor(::MPOGFOECKJL* a1, ::ADGMCJELBGJ* a2, ::ABEMIPAABAN* a3, ::BICOIIAPJKC* a4, ::KOEGEMBOPCN* a5)
		{
			return ((::System::Void(*)(::PVOID, ::MPOGFOECKJL*, ::ADGMCJELBGJ*, ::ABEMIPAABAN*, ::BICOIIAPJKC*, ::KOEGEMBOPCN*))((::PBYTE)hIl2Cpp + CACBHMAJHCM_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::DPJAMOFEKIB* DEDGFBDIDFD()
		{
			return ((::DPJAMOFEKIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + CACBHMAJHCM_DEDGFBDIDFD_OFFSET))(this);
		}

		::DPJAMOFEKIB* GDDKOCBILEK(::System::UInt32 a1)
		{
			return ((::DPJAMOFEKIB*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CACBHMAJHCM_GDDKOCBILEK_OFFSET))(this, a1);
		}

		::DPJAMOFEKIB* OBOJEIPJBBJ(::RPG::Client::ActivityBangboo::BangbooPostBrowseMode a1, ::System::UInt32 a2)
		{
			return ((::DPJAMOFEKIB*(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooPostBrowseMode, ::System::UInt32))((::PBYTE)hIl2Cpp + CACBHMAJHCM_OBOJEIPJBBJ_OFFSET))(this, a1, a2);
		}

		::KPLKBOJIIGP* IEAJLOOMBIM(::RPG::Client::ActivityBangboo::BangbooPostBrowseMode a1, ::System::UInt32 a2)
		{
			return ((::KPLKBOJIIGP*(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooPostBrowseMode, ::System::UInt32))((::PBYTE)hIl2Cpp + CACBHMAJHCM_IEAJLOOMBIM_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::List_1<::KPLKBOJIIGP*>* LJKGGBEJLNF(::System::UInt32 a1)
		{
			return ((::System::Collections::Generic::List_1<::KPLKBOJIIGP*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CACBHMAJHCM_LJKGGBEJLNF_OFFSET))(this, a1);
		}

	};
