#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PONMNLAJMFA.h"
#include "unitysdk/RPG/Client/TextID.h"
class CPMDJHNLEMG;
class EAEAHAEBJCH;
class EAPHGNODPCO;
class FIILAHHAMJO;
class LACEAOFMMDF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NMLJHPMJNGN_BIHKGMBHNLM_OFFSET UNITYSDK_OFFSET(0xCD29510)
#define NMLJHPMJNGN_COLJHCNDNNL_OFFSET UNITYSDK_OFFSET(0xCD29750)
#define NMLJHPMJNGN_CTOR_OFFSET UNITYSDK_OFFSET(0xCD27E40)
#define NMLJHPMJNGN_KLNGAANDOIM_OFFSET UNITYSDK_OFFSET(0xCD27E50)
#define NMLJHPMJNGN_MEAOICAPONO_OFFSET UNITYSDK_OFFSET(0xCD28EF0)
#define NMLJHPMJNGN_MNGNCPHLOOK_OFFSET UNITYSDK_OFFSET(0xCD299D0)

inline static constexpr unsigned int NMLJHPMJNGN_TypeDefinitionIndex = 87691;

	class NMLJHPMJNGN : public ::System::Object
	{
	public:
		::CPMDJHNLEMG* OMHLNHPAIOO; // 0x10
		::System::Void _ctor(::CPMDJHNLEMG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CPMDJHNLEMG*))((::PBYTE)hIl2Cpp + NMLJHPMJNGN_CTOR_OFFSET))(this, a1);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EAEAHAEBJCH*>* KLNGAANDOIM()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EAEAHAEBJCH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLJHPMJNGN_KLNGAANDOIM_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LACEAOFMMDF*>* MEAOICAPONO()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LACEAOFMMDF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLJHPMJNGN_MEAOICAPONO_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FIILAHHAMJO*>* COLJHCNDNNL()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::FIILAHHAMJO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMLJHPMJNGN_COLJHCNDNNL_OFFSET))(this);
		}

		::PONMNLAJMFA MNGNCPHLOOK(::RPG::Client::TextID a1, ::System::Int32 a2)
		{
			return ((::PONMNLAJMFA(*)(::PVOID, ::RPG::Client::TextID, ::System::Int32))((::PBYTE)hIl2Cpp + NMLJHPMJNGN_MNGNCPHLOOK_OFFSET))(this, a1, a2);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EAPHGNODPCO*>* BIHKGMBHNLM()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EAPHGNODPCO*>*(*)())((::PBYTE)hIl2Cpp + NMLJHPMJNGN_BIHKGMBHNLM_OFFSET))();
		}

	};
