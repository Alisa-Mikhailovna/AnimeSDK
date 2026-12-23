#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class AODPGPILMKK;
class BMNJKMDDACL;
class DJLGNEMNIKI;
class EADIJOHAPHK;
class EJLIOMPMHHI;
class EMGAGCLHCNL;
class HGCEOEHGPPE;
class JIAFOPELMJJ;
class NBNLIDCJLHK;
class OAHKEMMHANM;
class OFLJCMOBHIH;
namespace System { template <typename T> class Action_1; }

#define JIAFOPELMJJ___C__DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D6380)
#define JIAFOPELMJJ___C__DISPLAYCLASS6_0__STARTFORMIDPACKPS_B__0_OFFSET UNITYSDK_OFFSET(0xC0F0FF0)
#define JIAFOPELMJJ___C__DISPLAYCLASS6_0__STARTFORMIDPACKPS_B__1_OFFSET UNITYSDK_OFFSET(0xC0F2770)
#define JIAFOPELMJJ___C__DISPLAYCLASS6_0__STARTFORMIDPACKPS_B__2_OFFSET UNITYSDK_OFFSET(0xC0F2790)

inline static constexpr unsigned int JIAFOPELMJJ___c__DisplayClass6_0_TypeDefinitionIndex = 61937;

	class JIAFOPELMJJ___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::OAHKEMMHANM* videoData; // 0x10
		::AODPGPILMKK* archiveData; // 0x18
		::JIAFOPELMJJ* __4__this; // 0x20
		::DJLGNEMNIKI* designData; // 0x28
		::EMGAGCLHCNL* nativeData; // 0x30
		::OFLJCMOBHIH* startData; // 0x38
		::EJLIOMPMHHI* queue; // 0x40
		::System::Action_1<::HGCEOEHGPPE*>* __9__1; // 0x48
		::NBNLIDCJLHK* luaData; // 0x50
		::BMNJKMDDACL* rawData; // 0x58
		::EADIJOHAPHK* blockData; // 0x60
		::RPG::Client::TextID progressDescText; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS6_0_CTOR_OFFSET))(this);
		}

		::System::Void _StartForMidPackPS_b__0(::HGCEOEHGPPE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGCEOEHGPPE*))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS6_0__STARTFORMIDPACKPS_B__0_OFFSET))(this, a1);
		}

		::System::Void _StartForMidPackPS_b__1(::HGCEOEHGPPE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGCEOEHGPPE*))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS6_0__STARTFORMIDPACKPS_B__1_OFFSET))(this, a1);
		}

		::System::Void _StartForMidPackPS_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS6_0__STARTFORMIDPACKPS_B__2_OFFSET))(this);
		}

	};
