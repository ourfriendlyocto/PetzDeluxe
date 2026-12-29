# forwards to library functions, and functions that only give one fixed answer
	.text
	.globl "_BiorhythmInfo__dtor"
"_BiorhythmInfo__dtor":	.byte 0xc3	# BiorhythmInfo__dtor: ret
	.globl "_AffinityDescriptor__dtor"
"_AffinityDescriptor__dtor":	.byte 0xc3	# AffinityDescriptor__dtor: ret
	.globl "_old_420bb0"
"_old_420bb0":	.byte 0xc2,0x0c,0x00	# PetSprite__DoDownloadPreBreeding: ret 0xc
	.globl "_cxx_427ee0"
"_cxx_427ee0":	jmp *"__imp_??1istrstream@@UAE@XZ"
	.globl "_old_42b050"
"_old_42b050":	.byte 0x8d,0x41,0x10,0xc3	# XLibraryListSmall__GetInstanceList: lea eax, [ecx + 0x10]; ret
	.globl "_old_443d30"
"_old_443d30":	.byte 0x33,0xc0,0xc3	# sub_443d30: xor eax, eax; ret
	.globl "_old_44ebf0"
"_old_44ebf0":	.byte 0xc3	# sub_44ebf0: ret
	.globl "_old_45b510"
"_old_45b510":	.byte 0x8b,0x41,0x14,0xc3	# XBrain__GetCenterVal: mov eax, dword ptr [ecx + 0x14]; ret
	.globl "_old_45b520"
"_old_45b520":	.byte 0x8b,0x41,0x1c,0xc3	# XDrawPort__GetRowBytes: mov eax, dword ptr [ecx + 0x1c]; ret
	.globl "_old_45b580"
"_old_45b580":	.byte 0x8b,0x41,0x04,0xc3	# StateMachine__GetCurState: mov eax, dword ptr [ecx + 4]; ret
	.globl "_old_469830"
"_old_469830":	.byte 0x8b,0x41,0x08,0xc3	# XDrawPort__GetDepth: mov eax, dword ptr [ecx + 8]; ret
	.globl "_old_46d900"
"_old_46d900":	.byte 0x8b,0x41,0x10,0xc3	# XLibraryListLarge__GetInstanceList: mov eax, dword ptr [ecx + 0x10]; ret
	.globl "_XDib__GetBitmap"
"_XDib__GetBitmap":	.byte 0x8b,0x01,0xc3	# XDib__GetBitmap: mov eax, dword ptr [ecx]; ret
	.globl "_ClothingSpec__GetToyDLLName"
"_ClothingSpec__GetToyDLLName":	.byte 0x8d,0x41,0x04,0xc3	# ClothingSpec__GetToyDLLName: lea eax, [ecx + 4]; ret
	.globl "_old_4760d0"
"_old_4760d0":	.byte 0x8b,0xc1,0xc3	# sub_4760d0: mov eax, ecx; ret
	.globl "_XSpeciesInfo__IsValid"
"_XSpeciesInfo__IsValid":	.byte 0x8a,0x41,0x04,0xc3	# XSpeciesInfo__IsValid: mov al, byte ptr [ecx + 4]; ret
	.globl "_old_48fe80"
"_old_48fe80":	.byte 0x8b,0x41,0x08,0xc3	# StateMachine__GetNextState: mov eax, dword ptr [ecx + 8]; ret
	.globl "_old_494610"
"_old_494610":	.byte 0x33,0xc0,0xc3	# AlpoSprite__GetEatenSize: xor eax, eax; ret
	.globl "_old_4ad580"
"_old_4ad580":	.byte 0xc2,0x04,0x00	# Host__AddAlpoExtraCode: ret 4
	.globl "_old_4b2670"
"_old_4b2670":	.byte 0x32,0xc0,0xc3	# CharacterSprite__AreWeAsleep: xor al, al; ret
	.globl "_old_4b8d20"
"_old_4b8d20":	.byte 0xc2,0x0c,0x00	# CharacterSprite__DecrementTraitValue3: ret 0xc
	.globl "_old_4b9230"
"_old_4b9230":	.byte 0x32,0xc0,0xc3	# DogSprite__GetIsCatz: xor al, al; ret
	.globl "_old_4baf80"
"_old_4baf80":	.byte 0xc2,0x10,0x00	# CursorSprite__Draw: ret 0x10
	.globl "_old_4bc8e0"
"_old_4bc8e0":	.byte 0x8b,0x41,0x04,0xc3	# Allele__Center: mov eax, dword ptr [ecx + 4]; ret
	.globl "_old_4cfdb0"
"_old_4cfdb0":	.byte 0xb0,0x01,0xc3	# Sprite_Bask__CanBeBasketLike: mov al, 1; ret
	.globl "_old_4cfdc0"
"_old_4cfdc0":	.byte 0xc2,0x10,0x00	# CharacterSprite__FilterGoal: ret 0x10
	.globl "_old_4d75d0"
"_old_4d75d0":	.byte 0x83,0xc8,0xff,0xc3	# sub_4d75d0: or eax, 0xffffffff; ret
	.globl "_cxx_4d89d0"
"_cxx_4d89d0":	jmp *"__imp_??1streambuf@@UAE@XZ"
	.globl "_old_4f0220"
"_old_4f0220":	.byte 0x66,0x33,0xc0,0xc3	# sub_4f0220: xor ax, ax; ret
	.globl "_old_4fa790"
"_old_4fa790":	.byte 0xb0,0x01,0xc3	# CharacterSprite__CanIPounce: mov al, 1; ret
	.globl "_CharacterSprite__DispatchGoals"
"_CharacterSprite__DispatchGoals":	.byte 0xc2,0x08,0x00	# CharacterSprite__DispatchGoals: ret 8
	.globl "_GoalManager__GetActiveGoalToken"
"_GoalManager__GetActiveGoalToken":	.byte 0x8b,0x41,0x14,0xc3	# GoalManager__GetActiveGoalToken: mov eax, dword ptr [ecx + 0x14]; ret
	.globl "_Goal__GetRegistryIndex"
"_Goal__GetRegistryIndex":	.byte 0x8b,0x41,0x20,0xc3	# Goal__GetRegistryIndex: mov eax, dword ptr [ecx + 0x20]; ret
	.globl "_sub_529b00"
"_sub_529b00":	.byte 0x8b,0x41,0x0c,0xc3	# sub_529b00: mov eax, dword ptr [ecx + 0xc]; ret
	.globl "_old_559cd0"
"_old_559cd0":	.byte 0xc2,0x08,0x00	# GlobalPetStateMachine__Dispatch: ret 8
	.globl "_PetSprite__FindTugPartner"
"_PetSprite__FindTugPartner":	.byte 0x33,0xc0,0xc3	# PetSprite__FindTugPartner: xor eax, eax; ret
	.globl "_AssociationMatrix__Load"
"_AssociationMatrix__Load":	.byte 0xc2,0x04,0x00	# AssociationMatrix__Load: ret 4
	.globl "_CxxThrowException@8"
"_CxxThrowException@8":	jmp *"__imp___CxxThrowException"
	.globl "_old_594306"
"_old_594306":	jmp *"__imp___purecall"
	.globl "_RTDynamicCast"
"_RTDynamicCast":	jmp *"__imp____RTDynamicCast"
	.globl "_old_59437c"
"_old_59437c":	int3
	.globl "_old_5943fc"
"_old_5943fc":	int3
	.globl "_old_594450"
"_old_594450":	int3
	.globl "_old_59445a"
"_old_59445a":	int3
	.globl "_old_5945d8"
"_old_5945d8":	int3
	.globl "_old_5945ec"
"_old_5945ec":	int3
	.globl "_old_594638"
"_old_594638":	jmp *"__imp_?doallocate@streambuf@@MAEHXZ"
	.globl "_old_59463e"
"_old_59463e":	jmp *"__imp_?pbackfail@streambuf@@UAEHH@Z"
	.globl "_old_594644"
"_old_594644":	jmp *"__imp_?xsgetn@streambuf@@UAEHPADH@Z"
	.globl "_old_59464a"
"_old_59464a":	jmp *"__imp_?xsputn@streambuf@@UAEHPBDH@Z"
	.globl "_old_594650"
"_old_594650":	jmp *"__imp_?seekpos@streambuf@@UAEJJH@Z"
	.globl "_old_594656"
"_old_594656":	jmp *"__imp_?seekoff@streambuf@@UAEJJW4seek_dir@ios@@H@Z"
	.globl "_old_59465c"
"_old_59465c":	jmp *"__imp_?setbuf@streambuf@@UAEPAV1@PADH@Z"
	.globl "_lib_CommDlgExtendedError@0"
"_lib_CommDlgExtendedError@0":	jmp *"__imp__CommDlgExtendedError"
	.globl "_lib_GetOpenFileNameA@4"
"_lib_GetOpenFileNameA@4":	jmp *"__imp__GetOpenFileNameA"
	.globl "_lib_GetSaveFileNameA@4"
"_lib_GetSaveFileNameA@4":	jmp *"__imp__GetSaveFileNameA"
	.globl "_lib_acmStreamClose@8"
"_lib_acmStreamClose@8":	jmp *"__imp__acmStreamClose"
	.globl "_lib_acmStreamUnprepareHeader@12"
"_lib_acmStreamUnprepareHeader@12":	jmp *"__imp__acmStreamUnprepareHeader"
	.globl "_lib_acmStreamConvert@12"
"_lib_acmStreamConvert@12":	jmp *"__imp__acmStreamConvert"
	.globl "_lib_acmStreamPrepareHeader@12"
"_lib_acmStreamPrepareHeader@12":	jmp *"__imp__acmStreamPrepareHeader"
	.globl "_lib_acmStreamSize@16"
"_lib_acmStreamSize@16":	jmp *"__imp__acmStreamSize"
	.globl "_lib_acmStreamOpen@32"
"_lib_acmStreamOpen@32":	jmp *"__imp__acmStreamOpen"
	.globl "_lib_acmFormatSuggest@20"
"_lib_acmFormatSuggest@20":	jmp *"__imp__acmFormatSuggest"
	.globl "_lib_acmMetrics@12"
"_lib_acmMetrics@12":	jmp *"__imp__acmMetrics"
