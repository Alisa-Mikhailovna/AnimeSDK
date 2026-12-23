#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPBBBGGNCIF.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class BOJOBHMEEIH;
class DMJINEGKNKN;
class DOJBJKJAICM;
class EFIPIADGOOL;
class IKOJLJPFDHG;
class JKOIGLBCFAG;
class LBNDLGFMAGP;
class MDKJNMJFNAD;
class MINFNLFDEGA;
class OMJJEHEKIAF;
class PGLLCPNEHDO;
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DMJOIECOGJN_AFIMLMOHCCM_OFFSET UNITYSDK_OFFSET(0x20DFDC90)
#define DMJOIECOGJN_BKJGMFOKKKN_1_OFFSET UNITYSDK_OFFSET(0x20DF9EF0)
#define DMJOIECOGJN_BKJGMFOKKKN_2_OFFSET UNITYSDK_OFFSET(0x20DF97D0)
#define DMJOIECOGJN_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x20DF9520)
#define DMJOIECOGJN_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF9130)
#define DMJOIECOGJN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DFC540)
#define DMJOIECOGJN_FOEGMPIAPDG_OFFSET UNITYSDK_OFFSET(0x20DF9260)
#define DMJOIECOGJN_GDBPCIKFCMD_OFFSET UNITYSDK_OFFSET(0x20DFD4F0)
#define DMJOIECOGJN_GET_ENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x20DF9240)
#define DMJOIECOGJN_GET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x20DF9250)
#define DMJOIECOGJN_GNOMLANDBAB_OFFSET UNITYSDK_OFFSET(0x20DFB6C0)
#define DMJOIECOGJN_HMIKKECIJII_OFFSET UNITYSDK_OFFSET(0x20DFD350)
#define DMJOIECOGJN_IKIHGCIKCHG_OFFSET UNITYSDK_OFFSET(0x20DFA8D0)
#define DMJOIECOGJN_JJLDCPHKKFH_OFFSET UNITYSDK_OFFSET(0x20DFBBB0)
#define DMJOIECOGJN_KLALMCEKJHK_OFFSET UNITYSDK_OFFSET(0x20DFC970)
#define DMJOIECOGJN_KNNKGKMDILK_OFFSET UNITYSDK_OFFSET(0x20DFA5B0)
#define DMJOIECOGJN_MILGNLBHIFB_OFFSET UNITYSDK_OFFSET(0x20DFC070)
#define DMJOIECOGJN_NOBEPDONOPD_OFFSET UNITYSDK_OFFSET(0x20DFA560)
#define DMJOIECOGJN_OKIAHDFMBLJ_OFFSET UNITYSDK_OFFSET(0x20DF92E0)
#define DMJOIECOGJN_PBJBBBLMJNG_OFFSET UNITYSDK_OFFSET(0x20DFD070)

inline static constexpr unsigned int DMJOIECOGJN_TypeDefinitionIndex = 46042;

	class DMJOIECOGJN : public ::System::Object
	{
	public:
		::PGLLCPNEHDO* _Environment_k__BackingField; // 0x10
		::OMJJEHEKIAF* BIEELOEGBIN; // 0x18
		::FPBBBGGNCIF ENCDMIGNIOJ; // 0x20
		::EFIPIADGOOL* _Scheduler_k__BackingField; // 0x78
		::System::Collections::Generic::List_1<::System::IDisposable*>* LFJEHMPDOKG; // 0x80
		::MDKJNMJFNAD* JLDPIPDHIOG; // 0x88
		::System::Boolean GFAMGLFOMGI; // 0x90
		::System::Byte _padding0[0x3];
		::System::Int32 MLFOJFCILOB; // 0x94
		::System::Void _ctor(::PGLLCPNEHDO* a1, ::MDKJNMJFNAD* a2, ::EFIPIADGOOL* a3)
		{
			return ((::System::Void(*)(::PVOID, ::PGLLCPNEHDO*, ::MDKJNMJFNAD*, ::EFIPIADGOOL*))((::PBYTE)hIl2Cpp + DMJOIECOGJN_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::PGLLCPNEHDO* get_Environment()
		{
			return ((::PGLLCPNEHDO*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_GET_ENVIRONMENT_OFFSET))(this);
		}

		::EFIPIADGOOL* get_Scheduler()
		{
			return ((::EFIPIADGOOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_GET_SCHEDULER_OFFSET))(this);
		}

		::BOJOBHMEEIH* FOEGMPIAPDG()
		{
			return ((::BOJOBHMEEIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_FOEGMPIAPDG_OFFSET))(this);
		}

		::FPBBBGGNCIF OKIAHDFMBLJ()
		{
			return ((::FPBBBGGNCIF(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_OKIAHDFMBLJ_OFFSET))(this);
		}

		::System::IDisposable* BKJGMFOKKKN(::System::Object* a1, ::IKOJLJPFDHG* a2, ::System::Type* a3)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::Object*, ::IKOJLJPFDHG*, ::System::Type*))((::PBYTE)hIl2Cpp + DMJOIECOGJN_BKJGMFOKKKN_OFFSET))(this, a1, a2, a3);
		}

		::System::IDisposable* BKJGMFOKKKN_1(::System::Object* a1, ::IKOJLJPFDHG* a2, ::System::Type* a3, ::FPBBBGGNCIF a4)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::Object*, ::IKOJLJPFDHG*, ::System::Type*, ::FPBBBGGNCIF))((::PBYTE)hIl2Cpp + DMJOIECOGJN_BKJGMFOKKKN_1_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::IDisposable* BKJGMFOKKKN_2(::System::Object* a1, ::IKOJLJPFDHG* a2, ::System::Type* a3, ::FPBBBGGNCIF a4, ::DOJBJKJAICM* a5)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::Object*, ::IKOJLJPFDHG*, ::System::Type*, ::FPBBBGGNCIF, ::DOJBJKJAICM*))((::PBYTE)hIl2Cpp + DMJOIECOGJN_BKJGMFOKKKN_2_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_DISPOSE_OFFSET))(this);
		}

		::System::Void IKIHGCIKCHG(::MINFNLFDEGA* a1, ::System::Object* a2, ::System::Type* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MINFNLFDEGA*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + DMJOIECOGJN_IKIHGCIKCHG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void GNOMLANDBAB(::System::Collections::Generic::IReadOnlyList_1<::LBNDLGFMAGP*>* a1, ::System::Object* a2, ::System::Type* a3, ::DOJBJKJAICM* a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::LBNDLGFMAGP*>*, ::System::Object*, ::System::Type*, ::DOJBJKJAICM*, ::System::Int32))((::PBYTE)hIl2Cpp + DMJOIECOGJN_GNOMLANDBAB_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void JJLDCPHKKFH(::System::Collections::Generic::IReadOnlyList_1<::JKOIGLBCFAG*>* a1, ::System::Object* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::JKOIGLBCFAG*>*, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + DMJOIECOGJN_JJLDCPHKKFH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MILGNLBHIFB(::System::Collections::Generic::IReadOnlyList_1<::DMJINEGKNKN*>* a1, ::System::Object* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::DMJINEGKNKN*>*, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + DMJOIECOGJN_MILGNLBHIFB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KLALMCEKJHK(::LBNDLGFMAGP* a1, ::System::Object* a2, ::System::Type* a3, ::DOJBJKJAICM* a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::LBNDLGFMAGP*, ::System::Object*, ::System::Type*, ::DOJBJKJAICM*, ::System::Int32))((::PBYTE)hIl2Cpp + DMJOIECOGJN_KLALMCEKJHK_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void HMIKKECIJII(::DMJINEGKNKN* a1, ::System::Object* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::DMJINEGKNKN*, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + DMJOIECOGJN_HMIKKECIJII_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PBJBBBLMJNG(::JKOIGLBCFAG* a1, ::System::Object* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::JKOIGLBCFAG*, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + DMJOIECOGJN_PBJBBBLMJNG_OFFSET))(this, a1, a2, a3);
		}

		::APKEHKECEMJ* AFIMLMOHCCM(::System::Object* a1, ::System::Object* a2, ::System::Object* a3)
		{
			return ((::APKEHKECEMJ*(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + DMJOIECOGJN_AFIMLMOHCCM_OFFSET))(this, a1, a2, a3);
		}

		::System::Void NOBEPDONOPD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_NOBEPDONOPD_OFFSET))(this);
		}

		::System::Boolean GDBPCIKFCMD(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMJOIECOGJN_GDBPCIKFCMD_OFFSET))(this, a1);
		}

		::System::Void KNNKGKMDILK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_KNNKGKMDILK_OFFSET))(this);
		}

	};
