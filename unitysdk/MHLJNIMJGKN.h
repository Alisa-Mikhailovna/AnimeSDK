#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class JCDNAGMDELF;
class MHLJNIMJGKN_OBNBNCPALNA;
namespace RPG::GameCore { class TextJoinConfigRow; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MHLJNIMJGKN_AGIBOFIBMNA_OFFSET UNITYSDK_OFFSET(0xC982BC0)
#define MHLJNIMJGKN_AIFAEGHCGKG_OFFSET UNITYSDK_OFFSET(0xC982980)
#define MHLJNIMJGKN_CTOR_OFFSET UNITYSDK_OFFSET(0xC9828B0)
#define MHLJNIMJGKN_DKMDPLNCGLE_OFFSET UNITYSDK_OFFSET(0xC982EE0)
#define MHLJNIMJGKN_EMNNDIJCICJ_OFFSET UNITYSDK_OFFSET(0xC982F90)
#define MHLJNIMJGKN_FBBEHACMKIM_OFFSET UNITYSDK_OFFSET(0xC983040)
#define MHLJNIMJGKN_GKEIFKABCNN_OFFSET UNITYSDK_OFFSET(0xC982F20)
#define MHLJNIMJGKN_MALDIKEPBIO_OFFSET UNITYSDK_OFFSET(0xC982DF0)
#define MHLJNIMJGKN__GETTEXTJOINVALUE_B__8_0_OFFSET UNITYSDK_OFFSET(0xC9831C0)

inline static constexpr unsigned int MHLJNIMJGKN_TypeDefinitionIndex = 77779;

	class MHLJNIMJGKN : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* KNIFCOKPPJK; // 0x10
		::System::UInt32 EEJJBEAAGDJ; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID OBBLBEDEKLO; // 0x20
		::System::Boolean NIDCNJMNBIB; // 0x30
		::System::Byte _padding1[0x3];
		::System::UInt32 BFBKGCLCEJO; // 0x34
		::System::Void _ctor(::RPG::GameCore::TextJoinConfigRow* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TextJoinConfigRow*))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_CTOR_OFFSET))(this, a1);
		}

		::System::Void AIFAEGHCGKG(::RPG::GameCore::TextJoinConfigRow* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TextJoinConfigRow*))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_AIFAEGHCGKG_OFFSET))(this, a1);
		}

		::System::String* AGIBOFIBMNA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_AGIBOFIBMNA_OFFSET))(this);
		}

		::System::Boolean MALDIKEPBIO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_MALDIKEPBIO_OFFSET))(this);
		}

		::System::Void GKEIFKABCNN(::JCDNAGMDELF* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::JCDNAGMDELF*, ::System::Boolean))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_GKEIFKABCNN_OFFSET))(this, a1, a2);
		}

		::System::UInt32 EMNNDIJCICJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_EMNNDIJCICJ_OFFSET))(this);
		}

		::System::Boolean DKMDPLNCGLE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_DKMDPLNCGLE_OFFSET))(this);
		}

		::System::UInt32 FBBEHACMKIM(::System::Int32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_FBBEHACMKIM_OFFSET))(this, a1);
		}

		::System::Boolean _GetTextJoinValue_b__8_0(::MHLJNIMJGKN_OBNBNCPALNA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MHLJNIMJGKN_OBNBNCPALNA*))((::PBYTE)hIl2Cpp + MHLJNIMJGKN__GETTEXTJOINVALUE_B__8_0_OFFSET))(this, a1);
		}

	};
