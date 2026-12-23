#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class GJPPHEKPGEP;
class OBNKDHDAALB;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PNKEKGNGMFK_CTOR_OFFSET UNITYSDK_OFFSET(0xD49AF80)
#define PNKEKGNGMFK_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xD49B050)

inline static constexpr unsigned int PNKEKGNGMFK_TypeDefinitionIndex = 51659;

	class PNKEKGNGMFK : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::GJPPHEKPGEP*>* IGJAIDPOKPO; // 0x10
		::OBNKDHDAALB* BPKKKMOCFIP; // 0x18
		::System::Void _ctor(::OBNKDHDAALB* a1, ::System::Collections::Generic::IReadOnlyList_1<::GJPPHEKPGEP*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::OBNKDHDAALB*, ::System::Collections::Generic::IReadOnlyList_1<::GJPPHEKPGEP*>*))((::PBYTE)hIl2Cpp + PNKEKGNGMFK_CTOR_OFFSET))(this, a1, a2);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + PNKEKGNGMFK_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
