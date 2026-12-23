#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMDJEHCBONC.h"
#include "unitysdk/RPG/Client/CompilerFramework/DiagnosticSeverity.h"
class HHPILEGPJKC;
class IPADOJLOLPH;
class MMDJEHCBONC;
namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MMDJEHCBONC_IJKCCPPANNI_BPGGIGIEHBE_OFFSET UNITYSDK_OFFSET(0x1E4FF770)
#define MMDJEHCBONC_IJKCCPPANNI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4FF7B0)
#define MMDJEHCBONC_IJKCCPPANNI_DANJFOLEJAN_OFFSET UNITYSDK_OFFSET(0x1E4FF780)
#define MMDJEHCBONC_IJKCCPPANNI_DDNLOMLLDFH_OFFSET UNITYSDK_OFFSET(0x1E4FF790)
#define MMDJEHCBONC_IJKCCPPANNI_EIOMMLPIAKP_OFFSET UNITYSDK_OFFSET(0x1E4FDFB0)
#define MMDJEHCBONC_IJKCCPPANNI_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E4FF1C0)
#define MMDJEHCBONC_IJKCCPPANNI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E4FF630)
#define MMDJEHCBONC_IJKCCPPANNI_IGAKEJNBNPK_OFFSET UNITYSDK_OFFSET(0x1E4FF760)
#define MMDJEHCBONC_IJKCCPPANNI_JJPAFAAGOND_OFFSET UNITYSDK_OFFSET(0x1E4FF7A0)
#define MMDJEHCBONC_IJKCCPPANNI_LLMIFCGMJBK_OFFSET UNITYSDK_OFFSET(0x1E4FDD20)

inline static constexpr unsigned int MMDJEHCBONC_IJKCCPPANNI_TypeDefinitionIndex = 43229;

	class MMDJEHCBONC_IJKCCPPANNI : public ::MMDJEHCBONC
	{
	public:
		::Il2CppArray<::System::Object*>* CKJCMGLIGCC; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::IPADOJLOLPH*>* ILKDLOKCKMK; // 0x18
		::HHPILEGPJKC* DFKDLADMCEG; // 0x20
		::IPADOJLOLPH* GMKAIEDIPHM; // 0x28
		::RPG::Client::CompilerFramework::DiagnosticSeverity HKMKDCPGEMP; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDJEHCBONC_IJKCCPPANNI_CTOR_OFFSET))(this);
		}

		::System::String* LLMIFCGMJBK(::System::IFormatProvider* a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + MMDJEHCBONC_IJKCCPPANNI_LLMIFCGMJBK_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDJEHCBONC_IJKCCPPANNI_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::MMDJEHCBONC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MMDJEHCBONC*))((::PBYTE)hIl2Cpp + MMDJEHCBONC_IJKCCPPANNI_EQUALS_OFFSET))(this, a1);
		}

		::HHPILEGPJKC* IGAKEJNBNPK()
		{
			return ((::HHPILEGPJKC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDJEHCBONC_IJKCCPPANNI_IGAKEJNBNPK_OFFSET))(this);
		}

		::System::String* EIOMMLPIAKP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDJEHCBONC_IJKCCPPANNI_EIOMMLPIAKP_OFFSET))(this);
		}

		::RPG::Client::CompilerFramework::DiagnosticSeverity BPGGIGIEHBE()
		{
			return ((::RPG::Client::CompilerFramework::DiagnosticSeverity(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDJEHCBONC_IJKCCPPANNI_BPGGIGIEHBE_OFFSET))(this);
		}

		::IPADOJLOLPH* DANJFOLEJAN()
		{
			return ((::IPADOJLOLPH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDJEHCBONC_IJKCCPPANNI_DANJFOLEJAN_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::IPADOJLOLPH*>* DDNLOMLLDFH()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::IPADOJLOLPH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDJEHCBONC_IJKCCPPANNI_DDNLOMLLDFH_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* JJPAFAAGOND()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDJEHCBONC_IJKCCPPANNI_JJPAFAAGOND_OFFSET))(this);
		}

	};
