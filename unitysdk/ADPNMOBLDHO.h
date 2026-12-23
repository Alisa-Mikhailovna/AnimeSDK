#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AFEIDFNDFAK.h"
#include "unitysdk/R3/Unit.h"
class BBCICACBMCG;
class BICOIIAPJKC;
class KPPMPADGAJE;
class LCGCPCJANGK;
namespace R3 { template <typename T> class Observer_1; }

#define ADPNMOBLDHO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBAFC440)
#define ADPNMOBLDHO_CTOR_OFFSET UNITYSDK_OFFSET(0xBAFC390)
#define ADPNMOBLDHO_OGONFFNPOBK_OFFSET UNITYSDK_OFFSET(0xBAFCA70)

inline static constexpr unsigned int ADPNMOBLDHO_TypeDefinitionIndex = 88156;

	class ADPNMOBLDHO : public ::System::Object
	{
	public:
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x10
		::LCGCPCJANGK* AMKOLNMPJFA; // 0x18
		::System::Void _ctor(::LCGCPCJANGK* a1, ::BICOIIAPJKC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::LCGCPCJANGK*, ::BICOIIAPJKC*))((::PBYTE)hIl2Cpp + ADPNMOBLDHO_CTOR_OFFSET))(this, a1, a2);
		}

		::BBCICACBMCG* BPLPBPMEODA(::AFEIDFNDFAK a1, ::R3::Observer_1<::R3::Unit>* a2)
		{
			return ((::BBCICACBMCG*(*)(::PVOID, ::AFEIDFNDFAK, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + ADPNMOBLDHO_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

		::KPPMPADGAJE* OGONFFNPOBK(::System::UInt32 a1)
		{
			return ((::KPPMPADGAJE*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ADPNMOBLDHO_OGONFFNPOBK_OFFSET))(this, a1);
		}

	};
