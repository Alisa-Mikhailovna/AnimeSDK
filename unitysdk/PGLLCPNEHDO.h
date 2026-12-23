#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BOJOBHMEEIH;
class DEIPGFGBEMG;
class DOJBJKJAICM;
class KKCCNFKPHBD;
class KOBADEHAFCH;
class KPCIBMMKBEG;
class OEIKFPLBOMH;
class OJIMGEEODMI;
class PCBOLBDCNMI;
class PDDPHPDCGGB;
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PGLLCPNEHDO_BBJEILHDKED_OFFSET UNITYSDK_OFFSET(0x20E32C70)
#define PGLLCPNEHDO_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x20E33110)
#define PGLLCPNEHDO_CHKLCLDDJPE_OFFSET UNITYSDK_OFFSET(0x20E34310)
#define PGLLCPNEHDO_CTOR_OFFSET UNITYSDK_OFFSET(0x20E359C0)
#define PGLLCPNEHDO_DAAEHAEHGCA_OFFSET UNITYSDK_OFFSET(0x20E300B0)
#define PGLLCPNEHDO_DBPKKEIPNKO_OFFSET UNITYSDK_OFFSET(0x20E34880)
#define PGLLCPNEHDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E35620)
#define PGLLCPNEHDO_ENBPPAIALEG_OFFSET UNITYSDK_OFFSET(0x20E32DC0)
#define PGLLCPNEHDO_FOEGMPIAPDG_OFFSET UNITYSDK_OFFSET(0x20E2FFC0)
#define PGLLCPNEHDO_GACFPBLIKEE_OFFSET UNITYSDK_OFFSET(0x20E32C10)
#define PGLLCPNEHDO_GET_LOCATOR_OFFSET UNITYSDK_OFFSET(0x20E32D60)
#define PGLLCPNEHDO_GET_OBJECTRESOLVER_OFFSET UNITYSDK_OFFSET(0x20E32D40)
#define PGLLCPNEHDO_GLMJNKCPKGJ_1_OFFSET UNITYSDK_OFFSET(0x20E30490)
#define PGLLCPNEHDO_GLMJNKCPKGJ_OFFSET UNITYSDK_OFFSET(0x20E33CB0)
#define PGLLCPNEHDO_GMBHCNJIBPO_1_OFFSET UNITYSDK_OFFSET(0x20E354E0)
#define PGLLCPNEHDO_GMBHCNJIBPO_OFFSET UNITYSDK_OFFSET(0x20E35320)
#define PGLLCPNEHDO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x20E35020)
#define PGLLCPNEHDO_JLIAPKLCOAG_OFFSET UNITYSDK_OFFSET(0x20E32E50)
#define PGLLCPNEHDO_JLIBOJHDJEM_OFFSET UNITYSDK_OFFSET(0x20E32EA0)
#define PGLLCPNEHDO_JLKLIILODGJ_OFFSET UNITYSDK_OFFSET(0x20E336C0)
#define PGLLCPNEHDO_LDGCMLMFFJN_OFFSET UNITYSDK_OFFSET(0x20E33DA0)
#define PGLLCPNEHDO_NNBKGOGEFCL_OFFSET UNITYSDK_OFFSET(0x20E33010)
#define PGLLCPNEHDO_PBANHIPDNPE_OFFSET UNITYSDK_OFFSET(0x20E32F70)
#define PGLLCPNEHDO_PEMOEMHMHCA_OFFSET UNITYSDK_OFFSET(0x20E301F0)
#define PGLLCPNEHDO_PIMBFHLKNMF_OFFSET UNITYSDK_OFFSET(0x20E345D0)
#define PGLLCPNEHDO_SET_OBJECTRESOLVER_OFFSET UNITYSDK_OFFSET(0x20E32D50)

inline static constexpr unsigned int PGLLCPNEHDO_TypeDefinitionIndex = 46029;

	class PGLLCPNEHDO : public ::System::Object
	{
	public:
		::KOBADEHAFCH* _ObjectResolver_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>*>* JKFGIFPGLFD; // 0x18
		::PCBOLBDCNMI* KGFHGAKBIHL; // 0x20
		::OJIMGEEODMI* HDINLPDCBFB; // 0x28
		::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x30
		::PDDPHPDCGGB* _Locator_k__BackingField; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_CTOR_OFFSET))(this);
		}

		::BOJOBHMEEIH* FOEGMPIAPDG()
		{
			return ((::BOJOBHMEEIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_FOEGMPIAPDG_OFFSET))(this);
		}

		::System::Void GACFPBLIKEE(::BOJOBHMEEIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BOJOBHMEEIH*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_GACFPBLIKEE_OFFSET))(this, a1);
		}

		::OEIKFPLBOMH* PEMOEMHMHCA()
		{
			return ((::OEIKFPLBOMH*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_PEMOEMHMHCA_OFFSET))(this);
		}

		::System::Void BBJEILHDKED(::OEIKFPLBOMH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OEIKFPLBOMH*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_BBJEILHDKED_OFFSET))(this, a1);
		}

		::KOBADEHAFCH* get_ObjectResolver()
		{
			return ((::KOBADEHAFCH*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_GET_OBJECTRESOLVER_OFFSET))(this);
		}

		::System::Void set_ObjectResolver(::KOBADEHAFCH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOBADEHAFCH*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_SET_OBJECTRESOLVER_OFFSET))(this, a1);
		}

		::PDDPHPDCGGB* get_Locator()
		{
			return ((::PDDPHPDCGGB*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_GET_LOCATOR_OFFSET))(this);
		}

		::PCBOLBDCNMI* DAAEHAEHGCA()
		{
			return ((::PCBOLBDCNMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_DAAEHAEHGCA_OFFSET))(this);
		}

		::System::Void ENBPPAIALEG(::PCBOLBDCNMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PCBOLBDCNMI*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_ENBPPAIALEG_OFFSET))(this, a1);
		}

		::System::Boolean JLIAPKLCOAG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_JLIAPKLCOAG_OFFSET))(this);
		}

		::System::Int32 JLIBOJHDJEM()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_JLIBOJHDJEM_OFFSET))(this);
		}

		::System::IDisposable* PBANHIPDNPE(::DOJBJKJAICM* a1, ::DOJBJKJAICM* a2)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::DOJBJKJAICM*, ::DOJBJKJAICM*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_PBANHIPDNPE_OFFSET))(this, a1, a2);
		}

		::System::IDisposable* NNBKGOGEFCL(::KKCCNFKPHBD* a1, ::System::Type* a2, ::System::Object* a3)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::KKCCNFKPHBD*, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_NNBKGOGEFCL_OFFSET))(this, a1, a2, a3);
		}

		::System::IDisposable* BKJGMFOKKKN(::System::Object* a1, ::DEIPGFGBEMG* a2)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::Object*, ::DEIPGFGBEMG*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_BKJGMFOKKKN_OFFSET))(this, a1, a2);
		}

		::System::Void JLKLIILODGJ(::System::Object* a1, ::System::Object* a2, ::KPCIBMMKBEG* a3, ::System::Func_1<::System::Boolean>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::KPCIBMMKBEG*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_JLKLIILODGJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>* GLMJNKCPKGJ(::System::String* a1, ::System::Object* a2)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>*(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_GLMJNKCPKGJ_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>* GLMJNKCPKGJ_1(::System::String* a1, ::System::Collections::Generic::IEnumerable_1<::System::Object*>* a2)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_GLMJNKCPKGJ_1_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>* CHKLCLDDJPE(::System::String* a1, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>* a2)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_CHKLCLDDJPE_OFFSET))(this, a1, a2);
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* LDGCMLMFFJN(::System::Collections::Generic::IEnumerable_1<::System::Object*>* a1)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::System::Collections::Generic::IEnumerable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_LDGCMLMFFJN_OFFSET))(a1);
		}

		static ::System::Void PIMBFHLKNMF(::System::Collections::Generic::List_1<::System::Object*>* a1, ::System::Collections::Generic::List_1<::KPCIBMMKBEG*>* a2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::System::Collections::Generic::List_1<::KPCIBMMKBEG*>*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_PIMBFHLKNMF_OFFSET))(a1, a2);
		}

		::System::Void DBPKKEIPNKO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_DBPKKEIPNKO_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void GMBHCNJIBPO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_GMBHCNJIBPO_OFFSET))(this, a1);
		}

		::System::Void GMBHCNJIBPO_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_GMBHCNJIBPO_1_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_DISPOSE_OFFSET))(this);
		}

	};
