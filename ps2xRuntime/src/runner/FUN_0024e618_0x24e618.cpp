#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_0024e618
// Address: 0x24e618 - 0x24ec08
void FUN_0024e618_0x24e618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024e618_0x24e618");
#endif

    switch (ctx->pc) {
        case 0x24e65cu: goto label_24e65c;
        case 0x24e678u: goto label_24e678;
        case 0x24e694u: goto label_24e694;
        case 0x24e6b0u: goto label_24e6b0;
        case 0x24e6ccu: goto label_24e6cc;
        case 0x24e6e8u: goto label_24e6e8;
        case 0x24e704u: goto label_24e704;
        case 0x24e720u: goto label_24e720;
        case 0x24e73cu: goto label_24e73c;
        case 0x24e758u: goto label_24e758;
        case 0x24e774u: goto label_24e774;
        case 0x24e790u: goto label_24e790;
        case 0x24e7acu: goto label_24e7ac;
        case 0x24e7c8u: goto label_24e7c8;
        case 0x24e7e4u: goto label_24e7e4;
        case 0x24e800u: goto label_24e800;
        case 0x24e81cu: goto label_24e81c;
        case 0x24e838u: goto label_24e838;
        case 0x24e854u: goto label_24e854;
        case 0x24e870u: goto label_24e870;
        case 0x24e88cu: goto label_24e88c;
        case 0x24e8a8u: goto label_24e8a8;
        case 0x24e8c4u: goto label_24e8c4;
        case 0x24e8e0u: goto label_24e8e0;
        case 0x24e8fcu: goto label_24e8fc;
        case 0x24e918u: goto label_24e918;
        case 0x24e934u: goto label_24e934;
        case 0x24e950u: goto label_24e950;
        case 0x24e96cu: goto label_24e96c;
        case 0x24e988u: goto label_24e988;
        case 0x24e9a4u: goto label_24e9a4;
        case 0x24e9c0u: goto label_24e9c0;
        case 0x24e9dcu: goto label_24e9dc;
        case 0x24e9f8u: goto label_24e9f8;
        case 0x24ea14u: goto label_24ea14;
        case 0x24ea30u: goto label_24ea30;
        case 0x24ea4cu: goto label_24ea4c;
        case 0x24ea68u: goto label_24ea68;
        case 0x24ea84u: goto label_24ea84;
        case 0x24eaa0u: goto label_24eaa0;
        case 0x24eabcu: goto label_24eabc;
        case 0x24ead8u: goto label_24ead8;
        case 0x24eaf4u: goto label_24eaf4;
        case 0x24eb10u: goto label_24eb10;
        case 0x24eb2cu: goto label_24eb2c;
        case 0x24eb48u: goto label_24eb48;
        case 0x24eb64u: goto label_24eb64;
        case 0x24eb80u: goto label_24eb80;
        case 0x24eb9cu: goto label_24eb9c;
        case 0x24ebb8u: goto label_24ebb8;
        case 0x24ebd4u: goto label_24ebd4;
        case 0x24ebf0u: goto label_24ebf0;
        default: break;
    }

    ctx->pc = 0x24e618u;

    // 0x24e618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24e61c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x24e61cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24e620: 0x2c62003e  sltiu       $v0, $v1, 0x3E
    ctx->pc = 0x24e620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)62) ? 1 : 0);
    // 0x24e624: 0x10400174  beqz        $v0, . + 4 + (0x174 << 2)
    ctx->pc = 0x24E624u;
    {
        const bool branch_taken_0x24e624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E624u;
        // 0x24e628: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e624) {
            ctx->pc = 0x24EBF8u;
            goto label_24ebf8;
        }
    }
    ctx->pc = 0x24E62Cu;
    // 0x24e62c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24e62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24e630: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24e630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24e634: 0x24422170  addiu       $v0, $v0, 0x2170
    ctx->pc = 0x24e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8560));
    // 0x24e638: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24e638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24e63c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24e63cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24e640: 0x800008  jr          $a0
    ctx->pc = 0x24E640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24E648u: goto label_24e648;
            case 0x24E664u: goto label_24e664;
            case 0x24E680u: goto label_24e680;
            case 0x24E69Cu: goto label_24e69c;
            case 0x24E6B8u: goto label_24e6b8;
            case 0x24E6D4u: goto label_24e6d4;
            case 0x24E6F0u: goto label_24e6f0;
            case 0x24E70Cu: goto label_24e70c;
            case 0x24E728u: goto label_24e728;
            case 0x24E744u: goto label_24e744;
            case 0x24E760u: goto label_24e760;
            case 0x24E77Cu: goto label_24e77c;
            case 0x24E798u: goto label_24e798;
            case 0x24E7B4u: goto label_24e7b4;
            case 0x24E7D0u: goto label_24e7d0;
            case 0x24E7ECu: goto label_24e7ec;
            case 0x24E808u: goto label_24e808;
            case 0x24E824u: goto label_24e824;
            case 0x24E840u: goto label_24e840;
            case 0x24E85Cu: goto label_24e85c;
            case 0x24E878u: goto label_24e878;
            case 0x24E894u: goto label_24e894;
            case 0x24E8B0u: goto label_24e8b0;
            case 0x24E8CCu: goto label_24e8cc;
            case 0x24E8E8u: goto label_24e8e8;
            case 0x24E904u: goto label_24e904;
            case 0x24E920u: goto label_24e920;
            case 0x24E93Cu: goto label_24e93c;
            case 0x24E958u: goto label_24e958;
            case 0x24E974u: goto label_24e974;
            case 0x24E990u: goto label_24e990;
            case 0x24E9ACu: goto label_24e9ac;
            case 0x24E9C8u: goto label_24e9c8;
            case 0x24E9E4u: goto label_24e9e4;
            case 0x24EA00u: goto label_24ea00;
            case 0x24EA1Cu: goto label_24ea1c;
            case 0x24EA38u: goto label_24ea38;
            case 0x24EA54u: goto label_24ea54;
            case 0x24EA70u: goto label_24ea70;
            case 0x24EA8Cu: goto label_24ea8c;
            case 0x24EAA8u: goto label_24eaa8;
            case 0x24EAC4u: goto label_24eac4;
            case 0x24EAE0u: goto label_24eae0;
            case 0x24EAFCu: goto label_24eafc;
            case 0x24EB18u: goto label_24eb18;
            case 0x24EB34u: goto label_24eb34;
            case 0x24EB50u: goto label_24eb50;
            case 0x24EB6Cu: goto label_24eb6c;
            case 0x24EB88u: goto label_24eb88;
            case 0x24EBA4u: goto label_24eba4;
            case 0x24EBC0u: goto label_24ebc0;
            case 0x24EBDCu: goto label_24ebdc;
            case 0x24EBF8u: goto label_24ebf8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E640u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24E648u;
label_24e648:
    // 0x24e648: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e64c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e650: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e654: 0xc093b86  jal         func_24EE18
    ctx->pc = 0x24E654u;
    SET_GPR_U32(ctx, 31, 0x24E65Cu);
    ctx->pc = 0x24E658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E654u;
    // 0x24e658: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EE18u, 0x24E654u, 0x24E65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E65Cu;
label_24e65c:
    // 0x24e65c: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x24E65Cu;
    {
        const bool branch_taken_0x24e65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E65Cu;
        // 0x24e660: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e65c) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E664u;
label_24e664:
    // 0x24e664: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e668: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e66c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e66cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e670: 0xc093c32  jal         func_24F0C8
    ctx->pc = 0x24E670u;
    SET_GPR_U32(ctx, 31, 0x24E678u);
    ctx->pc = 0x24E674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E670u;
    // 0x24e674: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F0C8u, 0x24E670u, 0x24E678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E678u;
label_24e678:
    // 0x24e678: 0x10000161  b           . + 4 + (0x161 << 2)
    ctx->pc = 0x24E678u;
    {
        const bool branch_taken_0x24e678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E678u;
        // 0x24e67c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e678) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E680u;
label_24e680:
    // 0x24e680: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e684: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e688: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e68c: 0xc093efc  jal         func_24FBF0
    ctx->pc = 0x24E68Cu;
    SET_GPR_U32(ctx, 31, 0x24E694u);
    ctx->pc = 0x24E690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E68Cu;
    // 0x24e690: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FBF0u, 0x24E68Cu, 0x24E694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E694u;
label_24e694:
    // 0x24e694: 0x1000015a  b           . + 4 + (0x15A << 2)
    ctx->pc = 0x24E694u;
    {
        const bool branch_taken_0x24e694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E694u;
        // 0x24e698: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e694) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E69Cu;
label_24e69c:
    // 0x24e69c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6a0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6a4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e6a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6a8: 0xc094546  jal         func_251518
    ctx->pc = 0x24E6A8u;
    SET_GPR_U32(ctx, 31, 0x24E6B0u);
    ctx->pc = 0x24E6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E6A8u;
    // 0x24e6ac: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251518u, 0x24E6A8u, 0x24E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E6B0u;
label_24e6b0:
    // 0x24e6b0: 0x10000153  b           . + 4 + (0x153 << 2)
    ctx->pc = 0x24E6B0u;
    {
        const bool branch_taken_0x24e6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E6B0u;
        // 0x24e6b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e6b0) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E6B8u;
label_24e6b8:
    // 0x24e6b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6bc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6c0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6c4: 0xc0945c6  jal         func_251718
    ctx->pc = 0x24E6C4u;
    SET_GPR_U32(ctx, 31, 0x24E6CCu);
    ctx->pc = 0x24E6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E6C4u;
    // 0x24e6c8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251718u, 0x24E6C4u, 0x24E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E6CCu;
label_24e6cc:
    // 0x24e6cc: 0x1000014c  b           . + 4 + (0x14C << 2)
    ctx->pc = 0x24E6CCu;
    {
        const bool branch_taken_0x24e6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E6CCu;
        // 0x24e6d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e6cc) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E6D4u;
label_24e6d4:
    // 0x24e6d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6d8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6dc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e6dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6e0: 0xc0949f0  jal         func_2527C0
    ctx->pc = 0x24E6E0u;
    SET_GPR_U32(ctx, 31, 0x24E6E8u);
    ctx->pc = 0x24E6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E6E0u;
    // 0x24e6e4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2527C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2527C0u, 0x24E6E0u, 0x24E6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E6E8u;
label_24e6e8:
    // 0x24e6e8: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x24E6E8u;
    {
        const bool branch_taken_0x24e6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E6E8u;
        // 0x24e6ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e6e8) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E6F0u;
label_24e6f0:
    // 0x24e6f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6f4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6f8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e6f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e6fc: 0xc094b48  jal         func_252D20
    ctx->pc = 0x24E6FCu;
    SET_GPR_U32(ctx, 31, 0x24E704u);
    ctx->pc = 0x24E700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E6FCu;
    // 0x24e700: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252D20u, 0x24E6FCu, 0x24E704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E704u;
label_24e704:
    // 0x24e704: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x24E704u;
    {
        const bool branch_taken_0x24e704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E704u;
        // 0x24e708: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e704) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E70Cu;
label_24e70c:
    // 0x24e70c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e710: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e714: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e718: 0xc094f04  jal         func_253C10
    ctx->pc = 0x24E718u;
    SET_GPR_U32(ctx, 31, 0x24E720u);
    ctx->pc = 0x24E71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E718u;
    // 0x24e71c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253C10u, 0x24E718u, 0x24E720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E720u;
label_24e720:
    // 0x24e720: 0x10000137  b           . + 4 + (0x137 << 2)
    ctx->pc = 0x24E720u;
    {
        const bool branch_taken_0x24e720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E720u;
        // 0x24e724: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e720) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E728u;
label_24e728:
    // 0x24e728: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e72c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e730: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e734: 0xc09511a  jal         func_254468
    ctx->pc = 0x24E734u;
    SET_GPR_U32(ctx, 31, 0x24E73Cu);
    ctx->pc = 0x24E738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E734u;
    // 0x24e738: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254468u, 0x24E734u, 0x24E73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E73Cu;
label_24e73c:
    // 0x24e73c: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x24E73Cu;
    {
        const bool branch_taken_0x24e73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E73Cu;
        // 0x24e740: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e73c) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E744u;
label_24e744:
    // 0x24e744: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e748: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e74c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e750: 0xc09535c  jal         func_254D70
    ctx->pc = 0x24E750u;
    SET_GPR_U32(ctx, 31, 0x24E758u);
    ctx->pc = 0x24E754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E750u;
    // 0x24e754: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254D70u, 0x24E750u, 0x24E758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E758u;
label_24e758:
    // 0x24e758: 0x10000129  b           . + 4 + (0x129 << 2)
    ctx->pc = 0x24E758u;
    {
        const bool branch_taken_0x24e758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E758u;
        // 0x24e75c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e758) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E760u;
label_24e760:
    // 0x24e760: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e764: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e768: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e76c: 0xc09542a  jal         func_2550A8
    ctx->pc = 0x24E76Cu;
    SET_GPR_U32(ctx, 31, 0x24E774u);
    ctx->pc = 0x24E770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E76Cu;
    // 0x24e770: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550A8u, 0x24E76Cu, 0x24E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E774u;
label_24e774:
    // 0x24e774: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x24E774u;
    {
        const bool branch_taken_0x24e774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E774u;
        // 0x24e778: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e774) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E77Cu;
label_24e77c:
    // 0x24e77c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e780: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e784: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e788: 0xc095634  jal         func_2558D0
    ctx->pc = 0x24E788u;
    SET_GPR_U32(ctx, 31, 0x24E790u);
    ctx->pc = 0x24E78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E788u;
    // 0x24e78c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2558D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2558D0u, 0x24E788u, 0x24E790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E790u;
label_24e790:
    // 0x24e790: 0x1000011b  b           . + 4 + (0x11B << 2)
    ctx->pc = 0x24E790u;
    {
        const bool branch_taken_0x24e790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E790u;
        // 0x24e794: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e790) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E798u;
label_24e798:
    // 0x24e798: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e79c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7a0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e7a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7a4: 0xc095798  jal         func_255E60
    ctx->pc = 0x24E7A4u;
    SET_GPR_U32(ctx, 31, 0x24E7ACu);
    ctx->pc = 0x24E7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E7A4u;
    // 0x24e7a8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255E60u, 0x24E7A4u, 0x24E7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E7ACu;
label_24e7ac:
    // 0x24e7ac: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x24E7ACu;
    {
        const bool branch_taken_0x24e7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E7ACu;
        // 0x24e7b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e7ac) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E7B4u;
label_24e7b4:
    // 0x24e7b4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7b8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7bc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7c0: 0xc09587c  jal         func_2561F0
    ctx->pc = 0x24E7C0u;
    SET_GPR_U32(ctx, 31, 0x24E7C8u);
    ctx->pc = 0x24E7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E7C0u;
    // 0x24e7c4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2561F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2561F0u, 0x24E7C0u, 0x24E7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E7C8u;
label_24e7c8:
    // 0x24e7c8: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x24E7C8u;
    {
        const bool branch_taken_0x24e7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E7C8u;
        // 0x24e7cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e7c8) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E7D0u;
label_24e7d0:
    // 0x24e7d0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7d4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7d8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e7d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7dc: 0xc095a1a  jal         func_256868
    ctx->pc = 0x24E7DCu;
    SET_GPR_U32(ctx, 31, 0x24E7E4u);
    ctx->pc = 0x24E7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E7DCu;
    // 0x24e7e0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256868u, 0x24E7DCu, 0x24E7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E7E4u;
label_24e7e4:
    // 0x24e7e4: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x24E7E4u;
    {
        const bool branch_taken_0x24e7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E7E4u;
        // 0x24e7e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e7e4) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E7ECu;
label_24e7ec:
    // 0x24e7ec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7f0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7f4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e7f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7f8: 0xc095baa  jal         func_256EA8
    ctx->pc = 0x24E7F8u;
    SET_GPR_U32(ctx, 31, 0x24E800u);
    ctx->pc = 0x24E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E7F8u;
    // 0x24e7fc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256EA8u, 0x24E7F8u, 0x24E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E800u;
label_24e800:
    // 0x24e800: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x24E800u;
    {
        const bool branch_taken_0x24e800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E800u;
        // 0x24e804: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e800) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E808u;
label_24e808:
    // 0x24e808: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e80c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e810: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e814: 0xc0935bc  jal         func_24D6F0
    ctx->pc = 0x24E814u;
    SET_GPR_U32(ctx, 31, 0x24E81Cu);
    ctx->pc = 0x24E818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E814u;
    // 0x24e818: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D6F0u, 0x24E814u, 0x24E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E81Cu;
label_24e81c:
    // 0x24e81c: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x24E81Cu;
    {
        const bool branch_taken_0x24e81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E81Cu;
        // 0x24e820: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e81c) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E824u;
label_24e824:
    // 0x24e824: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e828: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e82c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e82cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e830: 0xc0933e6  jal         func_24CF98
    ctx->pc = 0x24E830u;
    SET_GPR_U32(ctx, 31, 0x24E838u);
    ctx->pc = 0x24E834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E830u;
    // 0x24e834: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CF98u, 0x24E830u, 0x24E838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E838u;
label_24e838:
    // 0x24e838: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x24E838u;
    {
        const bool branch_taken_0x24e838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E838u;
        // 0x24e83c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e838) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E840u;
label_24e840:
    // 0x24e840: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e844: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e848: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e84c: 0xc0933ac  jal         func_24CEB0
    ctx->pc = 0x24E84Cu;
    SET_GPR_U32(ctx, 31, 0x24E854u);
    ctx->pc = 0x24E850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E84Cu;
    // 0x24e850: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CEB0u, 0x24E84Cu, 0x24E854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E854u;
label_24e854:
    // 0x24e854: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x24E854u;
    {
        const bool branch_taken_0x24e854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E854u;
        // 0x24e858: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e854) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E85Cu;
label_24e85c:
    // 0x24e85c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e860: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e864: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e868: 0xc095c98  jal         func_257260
    ctx->pc = 0x24E868u;
    SET_GPR_U32(ctx, 31, 0x24E870u);
    ctx->pc = 0x24E86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E868u;
    // 0x24e86c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257260u, 0x24E868u, 0x24E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E870u;
label_24e870:
    // 0x24e870: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x24E870u;
    {
        const bool branch_taken_0x24e870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E870u;
        // 0x24e874: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e870) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E878u;
label_24e878:
    // 0x24e878: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e87c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e880: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e884: 0xc09378c  jal         func_24DE30
    ctx->pc = 0x24E884u;
    SET_GPR_U32(ctx, 31, 0x24E88Cu);
    ctx->pc = 0x24E888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E884u;
    // 0x24e888: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DE30u, 0x24E884u, 0x24E88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E88Cu;
label_24e88c:
    // 0x24e88c: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x24E88Cu;
    {
        const bool branch_taken_0x24e88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E88Cu;
        // 0x24e890: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e88c) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E894u;
label_24e894:
    // 0x24e894: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e898: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e89c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e89cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8a0: 0xc093940  jal         func_24E500
    ctx->pc = 0x24E8A0u;
    SET_GPR_U32(ctx, 31, 0x24E8A8u);
    ctx->pc = 0x24E8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E8A0u;
    // 0x24e8a4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E500u, 0x24E8A0u, 0x24E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E8A8u;
label_24e8a8:
    // 0x24e8a8: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x24E8A8u;
    {
        const bool branch_taken_0x24e8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8A8u;
        // 0x24e8ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e8a8) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E8B0u;
label_24e8b0:
    // 0x24e8b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8b4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8b8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e8b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8bc: 0xc095d7c  jal         func_2575F0
    ctx->pc = 0x24E8BCu;
    SET_GPR_U32(ctx, 31, 0x24E8C4u);
    ctx->pc = 0x24E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E8BCu;
    // 0x24e8c0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2575F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2575F0u, 0x24E8BCu, 0x24E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E8C4u;
label_24e8c4:
    // 0x24e8c4: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x24E8C4u;
    {
        const bool branch_taken_0x24e8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8C4u;
        // 0x24e8c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e8c4) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E8CCu;
label_24e8cc:
    // 0x24e8cc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8d0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e8d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8d4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8d8: 0xc1b1df0  jal         func_6C77C0
    ctx->pc = 0x24E8D8u;
    SET_GPR_U32(ctx, 31, 0x24E8E0u);
    ctx->pc = 0x24E8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E8D8u;
    // 0x24e8dc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C77C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C77C0u, 0x24E8D8u, 0x24E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E8E0u;
label_24e8e0:
    // 0x24e8e0: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x24E8E0u;
    {
        const bool branch_taken_0x24e8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8E0u;
        // 0x24e8e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e8e0) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E8E8u;
label_24e8e8:
    // 0x24e8e8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8ec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e8ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8f0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e8f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e8f4: 0xc0a0d00  jal         func_283400
    ctx->pc = 0x24E8F4u;
    SET_GPR_U32(ctx, 31, 0x24E8FCu);
    ctx->pc = 0x24E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E8F4u;
    // 0x24e8f8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283400u, 0x24E8F4u, 0x24E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E8FCu;
label_24e8fc:
    // 0x24e8fc: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x24E8FCu;
    {
        const bool branch_taken_0x24e8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8FCu;
        // 0x24e900: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e8fc) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E904u;
label_24e904:
    // 0x24e904: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e908: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e90c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e90cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e910: 0xc1b3464  jal         func_6CD190
    ctx->pc = 0x24E910u;
    SET_GPR_U32(ctx, 31, 0x24E918u);
    ctx->pc = 0x24E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E910u;
    // 0x24e914: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD190u, 0x24E910u, 0x24E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E918u;
label_24e918:
    // 0x24e918: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x24E918u;
    {
        const bool branch_taken_0x24e918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E918u;
        // 0x24e91c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e918) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E920u;
label_24e920:
    // 0x24e920: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e924: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e928: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e92c: 0xc0905e8  jal         func_2417A0
    ctx->pc = 0x24E92Cu;
    SET_GPR_U32(ctx, 31, 0x24E934u);
    ctx->pc = 0x24E930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E92Cu;
    // 0x24e930: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2417A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2417A0u, 0x24E92Cu, 0x24E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E934u;
label_24e934:
    // 0x24e934: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x24E934u;
    {
        const bool branch_taken_0x24e934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E934u;
        // 0x24e938: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e934) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E93Cu;
label_24e93c:
    // 0x24e93c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e940: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e944: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e948: 0xc09d306  jal         func_274C18
    ctx->pc = 0x24E948u;
    SET_GPR_U32(ctx, 31, 0x24E950u);
    ctx->pc = 0x24E94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E948u;
    // 0x24e94c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274C18u, 0x24E948u, 0x24E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E950u;
label_24e950:
    // 0x24e950: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x24E950u;
    {
        const bool branch_taken_0x24e950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E950u;
        // 0x24e954: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e950) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E958u;
label_24e958:
    // 0x24e958: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e95c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e960: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e964: 0xc0a4fc2  jal         func_293F08
    ctx->pc = 0x24E964u;
    SET_GPR_U32(ctx, 31, 0x24E96Cu);
    ctx->pc = 0x24E968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E964u;
    // 0x24e968: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293F08u, 0x24E964u, 0x24E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E96Cu;
label_24e96c:
    // 0x24e96c: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x24E96Cu;
    {
        const bool branch_taken_0x24e96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E96Cu;
        // 0x24e970: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e96c) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E974u;
label_24e974:
    // 0x24e974: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e978: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e97c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e97cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e980: 0xc0a4a76  jal         func_2929D8
    ctx->pc = 0x24E980u;
    SET_GPR_U32(ctx, 31, 0x24E988u);
    ctx->pc = 0x24E984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E980u;
    // 0x24e984: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2929D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2929D8u, 0x24E980u, 0x24E988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E988u;
label_24e988:
    // 0x24e988: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x24E988u;
    {
        const bool branch_taken_0x24e988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E988u;
        // 0x24e98c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e988) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E990u;
label_24e990:
    // 0x24e990: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e994: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e998: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e99c: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x24E99Cu;
    SET_GPR_U32(ctx, 31, 0x24E9A4u);
    ctx->pc = 0x24E9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E99Cu;
    // 0x24e9a0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x24E99Cu, 0x24E9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E9A4u;
label_24e9a4:
    // 0x24e9a4: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x24E9A4u;
    {
        const bool branch_taken_0x24e9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E9A4u;
        // 0x24e9a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e9a4) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E9ACu;
label_24e9ac:
    // 0x24e9ac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9b0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9b4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e9b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9b8: 0xc0a67ee  jal         func_299FB8
    ctx->pc = 0x24E9B8u;
    SET_GPR_U32(ctx, 31, 0x24E9C0u);
    ctx->pc = 0x24E9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E9B8u;
    // 0x24e9bc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299FB8u, 0x24E9B8u, 0x24E9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E9C0u;
label_24e9c0:
    // 0x24e9c0: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x24E9C0u;
    {
        const bool branch_taken_0x24e9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E9C0u;
        // 0x24e9c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e9c0) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E9C8u;
label_24e9c8:
    // 0x24e9c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9cc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9d0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9d4: 0xc095ec0  jal         func_257B00
    ctx->pc = 0x24E9D4u;
    SET_GPR_U32(ctx, 31, 0x24E9DCu);
    ctx->pc = 0x24E9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E9D4u;
    // 0x24e9d8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257B00u, 0x24E9D4u, 0x24E9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E9DCu;
label_24e9dc:
    // 0x24e9dc: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x24E9DCu;
    {
        const bool branch_taken_0x24e9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E9DCu;
        // 0x24e9e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e9dc) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24E9E4u;
label_24e9e4:
    // 0x24e9e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24e9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9e8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24e9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9ec: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24e9ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e9f0: 0xc096088  jal         func_258220
    ctx->pc = 0x24E9F0u;
    SET_GPR_U32(ctx, 31, 0x24E9F8u);
    ctx->pc = 0x24E9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E9F0u;
    // 0x24e9f4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258220u, 0x24E9F0u, 0x24E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E9F8u;
label_24e9f8:
    // 0x24e9f8: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x24E9F8u;
    {
        const bool branch_taken_0x24e9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E9F8u;
        // 0x24e9fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e9f8) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EA00u;
label_24ea00:
    // 0x24ea00: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24ea00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea04: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24ea04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea08: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24ea08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea0c: 0xc096222  jal         func_258888
    ctx->pc = 0x24EA0Cu;
    SET_GPR_U32(ctx, 31, 0x24EA14u);
    ctx->pc = 0x24EA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA0Cu;
    // 0x24ea10: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258888u, 0x24EA0Cu, 0x24EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA14u;
label_24ea14:
    // 0x24ea14: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x24EA14u;
    {
        const bool branch_taken_0x24ea14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EA14u;
        // 0x24ea18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ea14) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EA1Cu;
label_24ea1c:
    // 0x24ea1c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24ea1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea20: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24ea20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea24: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24ea24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea28: 0xc096320  jal         func_258C80
    ctx->pc = 0x24EA28u;
    SET_GPR_U32(ctx, 31, 0x24EA30u);
    ctx->pc = 0x24EA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA28u;
    // 0x24ea2c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258C80u, 0x24EA28u, 0x24EA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA30u;
label_24ea30:
    // 0x24ea30: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x24EA30u;
    {
        const bool branch_taken_0x24ea30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EA30u;
        // 0x24ea34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ea30) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EA38u;
label_24ea38:
    // 0x24ea38: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24ea38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea3c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24ea3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea40: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24ea40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea44: 0xc096356  jal         func_258D58
    ctx->pc = 0x24EA44u;
    SET_GPR_U32(ctx, 31, 0x24EA4Cu);
    ctx->pc = 0x24EA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA44u;
    // 0x24ea48: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258D58u, 0x24EA44u, 0x24EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA4Cu;
label_24ea4c:
    // 0x24ea4c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x24EA4Cu;
    {
        const bool branch_taken_0x24ea4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EA4Cu;
        // 0x24ea50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ea4c) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EA54u;
label_24ea54:
    // 0x24ea54: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24ea54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea58: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24ea58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea5c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24ea5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea60: 0xc09655e  jal         func_259578
    ctx->pc = 0x24EA60u;
    SET_GPR_U32(ctx, 31, 0x24EA68u);
    ctx->pc = 0x24EA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA60u;
    // 0x24ea64: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259578u, 0x24EA60u, 0x24EA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA68u;
label_24ea68:
    // 0x24ea68: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x24EA68u;
    {
        const bool branch_taken_0x24ea68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EA68u;
        // 0x24ea6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ea68) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EA70u;
label_24ea70:
    // 0x24ea70: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24ea70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea74: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24ea74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea78: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24ea78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea7c: 0xc0989bc  jal         func_2626F0
    ctx->pc = 0x24EA7Cu;
    SET_GPR_U32(ctx, 31, 0x24EA84u);
    ctx->pc = 0x24EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA7Cu;
    // 0x24ea80: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2626F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2626F0u, 0x24EA7Cu, 0x24EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA84u;
label_24ea84:
    // 0x24ea84: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x24EA84u;
    {
        const bool branch_taken_0x24ea84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EA84u;
        // 0x24ea88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ea84) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EA8Cu;
label_24ea8c:
    // 0x24ea8c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24ea8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea90: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24ea90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea94: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24ea94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ea98: 0xc0a6d2e  jal         func_29B4B8
    ctx->pc = 0x24EA98u;
    SET_GPR_U32(ctx, 31, 0x24EAA0u);
    ctx->pc = 0x24EA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA98u;
    // 0x24ea9c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B4B8u, 0x24EA98u, 0x24EAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EAA0u;
label_24eaa0:
    // 0x24eaa0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x24EAA0u;
    {
        const bool branch_taken_0x24eaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EAA0u;
        // 0x24eaa4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eaa0) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EAA8u;
label_24eaa8:
    // 0x24eaa8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24eaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eaac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24eaacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eab0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24eab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eab4: 0xc098950  jal         func_262540
    ctx->pc = 0x24EAB4u;
    SET_GPR_U32(ctx, 31, 0x24EABCu);
    ctx->pc = 0x24EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EAB4u;
    // 0x24eab8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262540u, 0x24EAB4u, 0x24EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EABCu;
label_24eabc:
    // 0x24eabc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x24EABCu;
    {
        const bool branch_taken_0x24eabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EABCu;
        // 0x24eac0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eabc) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EAC4u;
label_24eac4:
    // 0x24eac4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24eac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eac8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24eac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eacc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24eaccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ead0: 0xc09d8d0  jal         func_276340
    ctx->pc = 0x24EAD0u;
    SET_GPR_U32(ctx, 31, 0x24EAD8u);
    ctx->pc = 0x24EAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EAD0u;
    // 0x24ead4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276340u, 0x24EAD0u, 0x24EAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EAD8u;
label_24ead8:
    // 0x24ead8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x24EAD8u;
    {
        const bool branch_taken_0x24ead8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EAD8u;
        // 0x24eadc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ead8) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EAE0u;
label_24eae0:
    // 0x24eae0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24eae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eae4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24eae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eae8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24eae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eaec: 0xc096658  jal         func_259960
    ctx->pc = 0x24EAECu;
    SET_GPR_U32(ctx, 31, 0x24EAF4u);
    ctx->pc = 0x24EAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EAECu;
    // 0x24eaf0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259960u, 0x24EAECu, 0x24EAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EAF4u;
label_24eaf4:
    // 0x24eaf4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x24EAF4u;
    {
        const bool branch_taken_0x24eaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EAF4u;
        // 0x24eaf8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eaf4) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EAFCu;
label_24eafc:
    // 0x24eafc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24eafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb00: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24eb00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb04: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24eb04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb08: 0xc0967ca  jal         func_259F28
    ctx->pc = 0x24EB08u;
    SET_GPR_U32(ctx, 31, 0x24EB10u);
    ctx->pc = 0x24EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB08u;
    // 0x24eb0c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259F28u, 0x24EB08u, 0x24EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB10u;
label_24eb10:
    // 0x24eb10: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x24EB10u;
    {
        const bool branch_taken_0x24eb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB10u;
        // 0x24eb14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eb10) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EB18u;
label_24eb18:
    // 0x24eb18: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24eb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb1c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24eb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb20: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24eb20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb24: 0xc096c7c  jal         func_25B1F0
    ctx->pc = 0x24EB24u;
    SET_GPR_U32(ctx, 31, 0x24EB2Cu);
    ctx->pc = 0x24EB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB24u;
    // 0x24eb28: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B1F0u, 0x24EB24u, 0x24EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB2Cu;
label_24eb2c:
    // 0x24eb2c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x24EB2Cu;
    {
        const bool branch_taken_0x24eb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB2Cu;
        // 0x24eb30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eb2c) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EB34u;
label_24eb34:
    // 0x24eb34: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24eb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb38: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24eb38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb3c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24eb3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb40: 0xc0969aa  jal         func_25A6A8
    ctx->pc = 0x24EB40u;
    SET_GPR_U32(ctx, 31, 0x24EB48u);
    ctx->pc = 0x24EB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB40u;
    // 0x24eb44: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A6A8u, 0x24EB40u, 0x24EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB48u;
label_24eb48:
    // 0x24eb48: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x24EB48u;
    {
        const bool branch_taken_0x24eb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB48u;
        // 0x24eb4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eb48) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EB50u;
label_24eb50:
    // 0x24eb50: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24eb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb54: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24eb54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb58: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24eb58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb5c: 0xc096e42  jal         func_25B908
    ctx->pc = 0x24EB5Cu;
    SET_GPR_U32(ctx, 31, 0x24EB64u);
    ctx->pc = 0x24EB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB5Cu;
    // 0x24eb60: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B908u, 0x24EB5Cu, 0x24EB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB64u;
label_24eb64:
    // 0x24eb64: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x24EB64u;
    {
        const bool branch_taken_0x24eb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB64u;
        // 0x24eb68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eb64) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EB6Cu;
label_24eb6c:
    // 0x24eb6c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24eb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb70: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24eb70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb74: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24eb74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb78: 0xc1ac0dc  jal         func_6B0370
    ctx->pc = 0x24EB78u;
    SET_GPR_U32(ctx, 31, 0x24EB80u);
    ctx->pc = 0x24EB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB78u;
    // 0x24eb7c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0370u, 0x24EB78u, 0x24EB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB80u;
label_24eb80:
    // 0x24eb80: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x24EB80u;
    {
        const bool branch_taken_0x24eb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB80u;
        // 0x24eb84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eb80) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EB88u;
label_24eb88:
    // 0x24eb88: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24eb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb8c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24eb8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb90: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24eb90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb94: 0xc1ac11c  jal         func_6B0470
    ctx->pc = 0x24EB94u;
    SET_GPR_U32(ctx, 31, 0x24EB9Cu);
    ctx->pc = 0x24EB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB94u;
    // 0x24eb98: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0470u, 0x24EB94u, 0x24EB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB9Cu;
label_24eb9c:
    // 0x24eb9c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x24EB9Cu;
    {
        const bool branch_taken_0x24eb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB9Cu;
        // 0x24eba0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eb9c) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EBA4u;
label_24eba4:
    // 0x24eba4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24eba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eba8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24eba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebac: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24ebacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebb0: 0xc1b2fe6  jal         func_6CBF98
    ctx->pc = 0x24EBB0u;
    SET_GPR_U32(ctx, 31, 0x24EBB8u);
    ctx->pc = 0x24EBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EBB0u;
    // 0x24ebb4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBF98u, 0x24EBB0u, 0x24EBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EBB8u;
label_24ebb8:
    // 0x24ebb8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x24EBB8u;
    {
        const bool branch_taken_0x24ebb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBB8u;
        // 0x24ebbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ebb8) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EBC0u;
label_24ebc0:
    // 0x24ebc0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24ebc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebc4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24ebc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebc8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24ebc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebcc: 0xc097094  jal         func_25C250
    ctx->pc = 0x24EBCCu;
    SET_GPR_U32(ctx, 31, 0x24EBD4u);
    ctx->pc = 0x24EBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EBCCu;
    // 0x24ebd0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C250u, 0x24EBCCu, 0x24EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EBD4u;
label_24ebd4:
    // 0x24ebd4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x24EBD4u;
    {
        const bool branch_taken_0x24ebd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBD4u;
        // 0x24ebd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ebd4) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EBDCu;
label_24ebdc:
    // 0x24ebdc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24ebdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebe0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24ebe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebe4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x24ebe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebe8: 0xc097378  jal         func_25CDE0
    ctx->pc = 0x24EBE8u;
    SET_GPR_U32(ctx, 31, 0x24EBF0u);
    ctx->pc = 0x24EBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EBE8u;
    // 0x24ebec: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CDE0u, 0x24EBE8u, 0x24EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EBF0u;
label_24ebf0:
    // 0x24ebf0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24EBF0u;
    {
        const bool branch_taken_0x24ebf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBF0u;
        // 0x24ebf4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ebf0) {
            ctx->pc = 0x24EC00u;
            goto label_24ec00;
        }
    }
    ctx->pc = 0x24EBF8u;
label_24ebf8:
    // 0x24ebf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24ebf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ebfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24ec00:
    // 0x24ec00: 0x3e00008  jr          $ra
    ctx->pc = 0x24EC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EC00u;
        // 0x24ec04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EC08u;
}
