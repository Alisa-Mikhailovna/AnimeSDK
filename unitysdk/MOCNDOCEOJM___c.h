#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MOCNDOCEOJM;
namespace System { class Object; }

#define MOCNDOCEOJM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CC4340)
#define MOCNDOCEOJM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CC4380)
#define MOCNDOCEOJM___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20CC4390)

inline static constexpr unsigned int MOCNDOCEOJM___c_TypeDefinitionIndex = 36507;

	class MOCNDOCEOJM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x400A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOCNDOCEOJM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOCNDOCEOJM___C_CTOR_OFFSET))(this);
		}

		::MOCNDOCEOJM* __cctor_b__23_0()
		{
			return ((::MOCNDOCEOJM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOCNDOCEOJM___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
