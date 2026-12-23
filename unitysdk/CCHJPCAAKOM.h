#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMEKEGHGMOE.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooCatalogContentKind.h"
#include "unitysdk/RPG/Client/TextID.h"
class HHPFFKOMECC;
class LACEAOFMMDF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CCHJPCAAKOM_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E9A60)
#define CCHJPCAAKOM_GBNCPKONMDF_OFFSET UNITYSDK_OFFSET(0xD7E99D0)
#define CCHJPCAAKOM_GET_ENEMY_OFFSET UNITYSDK_OFFSET(0xD7E9780)
#define CCHJPCAAKOM_LICEAJDINOM_OFFSET UNITYSDK_OFFSET(0xD7E97A0)
#define CCHJPCAAKOM_LNLMELEFIKE_OFFSET UNITYSDK_OFFSET(0xD7E9880)
#define CCHJPCAAKOM_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xD7E9820)
#define CCHJPCAAKOM_NJNGHBFJENE_OFFSET UNITYSDK_OFFSET(0xD7E98D0)
#define CCHJPCAAKOM_NLONNOPLGLL_OFFSET UNITYSDK_OFFSET(0xD7E9A20)
#define CCHJPCAAKOM_SET_ENEMY_OFFSET UNITYSDK_OFFSET(0xD7E9790)

inline static constexpr unsigned int CCHJPCAAKOM_TypeDefinitionIndex = 87675;

	class CCHJPCAAKOM : public ::KMEKEGHGMOE
	{
	public:
		::LACEAOFMMDF* _Enemy_k__BackingField; // 0x30
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CCHJPCAAKOM_CTOR_OFFSET))(this, a1);
		}

		::LACEAOFMMDF* get_Enemy()
		{
			return ((::LACEAOFMMDF*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPCAAKOM_GET_ENEMY_OFFSET))(this);
		}

		::System::Void set_Enemy(::LACEAOFMMDF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LACEAOFMMDF*))((::PBYTE)hIl2Cpp + CCHJPCAAKOM_SET_ENEMY_OFFSET))(this, a1);
		}

		::RPG::Client::ActivityBangboo::BangbooCatalogContentKind LICEAJDINOM()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooCatalogContentKind(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPCAAKOM_LICEAJDINOM_OFFSET))(this);
		}

		::RPG::Client::TextID MLMGEFIOION()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPCAAKOM_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* LNLMELEFIKE()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPCAAKOM_LNLMELEFIKE_OFFSET))(this);
		}

		::RPG::Client::TextID NJNGHBFJENE()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPCAAKOM_NJNGHBFJENE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>* GBNCPKONMDF()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPCAAKOM_GBNCPKONMDF_OFFSET))(this);
		}

		::System::Boolean NLONNOPLGLL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHJPCAAKOM_NLONNOPLGLL_OFFSET))(this);
		}

	};
