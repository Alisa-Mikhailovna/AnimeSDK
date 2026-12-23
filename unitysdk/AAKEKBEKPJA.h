#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPICFNLLMCO.h"
#include "unitysdk/System/Object.h"
class AAKEKBEKPJA_EBEBJHAKAHP;
class DCNCHPKGHHN;
class DCNNAGMLENM;
class HBFPEEPJOPK;
class HCAJDCFFEAE;
class JLJMMKPGDGH;
class PJFJMEEIOCO;
namespace RPG::Client::Promises { template <typename T> class IPromise_1; }
namespace System { template <typename T> class Func_1; }

#define AAKEKBEKPJA_CTOR_1_OFFSET UNITYSDK_OFFSET(0xBA77CF0)
#define AAKEKBEKPJA_CTOR_OFFSET UNITYSDK_OFFSET(0xBA77C10)
#define AAKEKBEKPJA_DPHNLLHPOHP_OFFSET UNITYSDK_OFFSET(0xBA78230)
#define AAKEKBEKPJA_ENELLPEBGBH_OFFSET UNITYSDK_OFFSET(0xBA77D70)
#define AAKEKBEKPJA_JNGLLFLFHLE_OFFSET UNITYSDK_OFFSET(0xBA78910)
#define AAKEKBEKPJA_JOOKBEAMDFB_OFFSET UNITYSDK_OFFSET(0xBA780D0)
#define AAKEKBEKPJA_MGJIBAEOCFH_OFFSET UNITYSDK_OFFSET(0xBA77ED0)
#define AAKEKBEKPJA_MIFPPBGJNHN_OFFSET UNITYSDK_OFFSET(0xBA787A0)
#define AAKEKBEKPJA_NMGAJKMDOHH_OFFSET UNITYSDK_OFFSET(0xBA784F0)

inline static constexpr unsigned int AAKEKBEKPJA_TypeDefinitionIndex = 87305;

	class AAKEKBEKPJA : public ::System::Object
	{
	public:
		::System::Func_1<::JLJMMKPGDGH*>* NENEHLHAPOF; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAKEKBEKPJA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Func_1<::JLJMMKPGDGH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::JLJMMKPGDGH*>*))((::PBYTE)hIl2Cpp + AAKEKBEKPJA_CTOR_1_OFFSET))(this, a1);
		}

		::RPG::Client::Promises::IPromise_1<::HBFPEEPJOPK*>* ENELLPEBGBH(::HPICFNLLMCO a1, ::DCNNAGMLENM* a2, ::PJFJMEEIOCO* a3, ::HCAJDCFFEAE* a4)
		{
			return ((::RPG::Client::Promises::IPromise_1<::HBFPEEPJOPK*>*(*)(::PVOID, ::HPICFNLLMCO, ::DCNNAGMLENM*, ::PJFJMEEIOCO*, ::HCAJDCFFEAE*))((::PBYTE)hIl2Cpp + AAKEKBEKPJA_ENELLPEBGBH_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Boolean MGJIBAEOCFH(::HPICFNLLMCO a1, ::DCNNAGMLENM* a2, ::PJFJMEEIOCO* a3, ::HCAJDCFFEAE* a4, ::AAKEKBEKPJA_EBEBJHAKAHP* a5)
		{
			return ((::System::Boolean(*)(::HPICFNLLMCO, ::DCNNAGMLENM*, ::PJFJMEEIOCO*, ::HCAJDCFFEAE*, ::AAKEKBEKPJA_EBEBJHAKAHP*))((::PBYTE)hIl2Cpp + AAKEKBEKPJA_MGJIBAEOCFH_OFFSET))(a1, a2, a3, a4, a5);
		}

		::RPG::Client::Promises::IPromise_1<::HBFPEEPJOPK*>* JOOKBEAMDFB(::AAKEKBEKPJA_EBEBJHAKAHP* a1)
		{
			return ((::RPG::Client::Promises::IPromise_1<::HBFPEEPJOPK*>*(*)(::PVOID, ::AAKEKBEKPJA_EBEBJHAKAHP*))((::PBYTE)hIl2Cpp + AAKEKBEKPJA_JOOKBEAMDFB_OFFSET))(this, a1);
		}

		static ::JLJMMKPGDGH* MIFPPBGJNHN()
		{
			return ((::JLJMMKPGDGH*(*)())((::PBYTE)hIl2Cpp + AAKEKBEKPJA_MIFPPBGJNHN_OFFSET))();
		}

		static ::RPG::Client::Promises::IPromise_1<::HBFPEEPJOPK*>* NMGAJKMDOHH(::JLJMMKPGDGH* a1, ::AAKEKBEKPJA_EBEBJHAKAHP* a2)
		{
			return ((::RPG::Client::Promises::IPromise_1<::HBFPEEPJOPK*>*(*)(::JLJMMKPGDGH*, ::AAKEKBEKPJA_EBEBJHAKAHP*))((::PBYTE)hIl2Cpp + AAKEKBEKPJA_NMGAJKMDOHH_OFFSET))(a1, a2);
		}

		static ::RPG::Client::Promises::IPromise_1<::HBFPEEPJOPK*>* DPHNLLHPOHP(::JLJMMKPGDGH* a1, ::AAKEKBEKPJA_EBEBJHAKAHP* a2)
		{
			return ((::RPG::Client::Promises::IPromise_1<::HBFPEEPJOPK*>*(*)(::JLJMMKPGDGH*, ::AAKEKBEKPJA_EBEBJHAKAHP*))((::PBYTE)hIl2Cpp + AAKEKBEKPJA_DPHNLLHPOHP_OFFSET))(a1, a2);
		}

		static ::System::Void JNGLLFLFHLE(::DCNCHPKGHHN* a1)
		{
			return ((::System::Void(*)(::DCNCHPKGHHN*))((::PBYTE)hIl2Cpp + AAKEKBEKPJA_JNGLLFLFHLE_OFFSET))(a1);
		}

	};
