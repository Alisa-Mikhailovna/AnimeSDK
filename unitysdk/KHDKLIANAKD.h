#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPGTools/LDWhiteBox/PolishItemKind.h"
#include "unitysdk/RPGTools/LDWhiteBox/PolishPrimitive.h"
#include "unitysdk/System/Object.h"
class LMEHKHJKMNC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KHDKLIANAKD_CTOR_OFFSET UNITYSDK_OFFSET(0xC385720)

inline static constexpr unsigned int KHDKLIANAKD_TypeDefinitionIndex = 50847;

	class KHDKLIANAKD : public ::System::Object
	{
	public:
		::System::String* FbxPath; // 0x10
		::Il2CppArray<::System::Single>* AnchorScale; // 0x18
		::System::Collections::Generic::List_1<::LMEHKHJKMNC*>* ChildTransformOverrides; // 0x20
		::System::String* Note; // 0x28
		::Il2CppArray<::System::Single>* AnchorRotEuler; // 0x30
		::Il2CppArray<::System::Single>* RotEuler; // 0x38
		::Il2CppArray<::System::Single>* AnchorPos; // 0x40
		::Il2CppArray<::System::Single>* Size; // 0x48
		::Il2CppArray<::System::Single>* Pos; // 0x50
		::Il2CppArray<::System::Single>* Color; // 0x58
		::System::String* ScriptPath; // 0x60
		::RPGTools::LDWhiteBox::PolishItemKind Kind; // 0x68
		::RPGTools::LDWhiteBox::PolishPrimitive Shape; // 0x6C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHDKLIANAKD_CTOR_OFFSET))(this);
		}

	};
