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

// Function: FUN_002bb6d8
// Address: 0x2bb6d8 - 0x2bb7c8
void FUN_002bb6d8_0x2bb6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bb6d8_0x2bb6d8");
#endif

    switch (ctx->pc) {
        case 0x2bb6f4u: goto label_2bb6f4;
        case 0x2bb724u: goto label_2bb724;
        case 0x2bb72cu: goto label_2bb72c;
        default: break;
    }

    ctx->pc = 0x2bb6d8u;

    // 0x2bb6d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bb6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bb6dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bb6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bb6e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2bb6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2bb6e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bb6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb6e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb6ec: 0xc062f7c  jal         func_18BDF0
    ctx->pc = 0x2BB6ECu;
    SET_GPR_U32(ctx, 31, 0x2BB6F4u);
    ctx->pc = 0x2BB6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB6ECu;
    // 0x2bb6f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDF0u, 0x2BB6ECu, 0x2BB6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB6F4u;
label_2bb6f4:
    // 0x2bb6f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bb6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb6f8: 0x2e22000c  sltiu       $v0, $s1, 0xC
    ctx->pc = 0x2bb6f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2bb6fc: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2BB6FCu;
    {
        const bool branch_taken_0x2bb6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB6FCu;
        // 0x2bb700: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb6fc) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB704u;
    // 0x2bb704: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2bb704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2bb708: 0x244249c0  addiu       $v0, $v0, 0x49C0
    ctx->pc = 0x2bb708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18880));
    // 0x2bb70c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bb70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bb710: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bb710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bb714: 0x800008  jr          $a0
    ctx->pc = 0x2BB714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BB71Cu: goto label_2bb71c;
            case 0x2BB734u: goto label_2bb734;
            case 0x2BB73Cu: goto label_2bb73c;
            case 0x2BB744u: goto label_2bb744;
            case 0x2BB758u: goto label_2bb758;
            case 0x2BB760u: goto label_2bb760;
            case 0x2BB768u: goto label_2bb768;
            case 0x2BB770u: goto label_2bb770;
            case 0x2BB778u: goto label_2bb778;
            case 0x2BB780u: goto label_2bb780;
            case 0x2BB7A4u: goto label_2bb7a4;
            case 0x2BB7ACu: goto label_2bb7ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB714u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BB71Cu;
label_2bb71c:
    // 0x2bb71c: 0xc062f5c  jal         func_18BD70
    ctx->pc = 0x2BB71Cu;
    SET_GPR_U32(ctx, 31, 0x2BB724u);
    ctx->pc = 0x18BD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD70u, 0x2BB71Cu, 0x2BB724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB724u;
label_2bb724:
    // 0x2bb724: 0xc0aed56  jal         func_2BB558
    ctx->pc = 0x2BB724u;
    SET_GPR_U32(ctx, 31, 0x2BB72Cu);
    ctx->pc = 0x2BB728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB724u;
    // 0x2bb728: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB558u, 0x2BB724u, 0x2BB72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB72Cu;
label_2bb72c:
    // 0x2bb72c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2BB72Cu;
    {
        const bool branch_taken_0x2bb72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB72Cu;
        // 0x2bb730: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb72c) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB734u;
label_2bb734:
    // 0x2bb734: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2BB734u;
    {
        const bool branch_taken_0x2bb734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB734u;
        // 0x2bb738: 0x8cb0000c  lw          $s0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb734) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB73Cu;
label_2bb73c:
    // 0x2bb73c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2BB73Cu;
    {
        const bool branch_taken_0x2bb73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB73Cu;
        // 0x2bb740: 0x8cb00010  lw          $s0, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb73c) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB744u;
label_2bb744:
    // 0x2bb744: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x2bb744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x2bb748: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x2bb748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2bb74c: 0x3862000d  xori        $v0, $v1, 0xD
    ctx->pc = 0x2bb74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)13);
    // 0x2bb750: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2BB750u;
    {
        const bool branch_taken_0x2bb750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB750u;
        // 0x2bb754: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb750) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB758u;
label_2bb758:
    // 0x2bb758: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2BB758u;
    {
        const bool branch_taken_0x2bb758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB758u;
        // 0x2bb75c: 0x8cb00014  lw          $s0, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb758) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB760u;
label_2bb760:
    // 0x2bb760: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BB760u;
    {
        const bool branch_taken_0x2bb760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB760u;
        // 0x2bb764: 0x8cb00030  lw          $s0, 0x30($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb760) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB768u;
label_2bb768:
    // 0x2bb768: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2BB768u;
    {
        const bool branch_taken_0x2bb768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB768u;
        // 0x2bb76c: 0x8cb00034  lw          $s0, 0x34($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb768) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB770u;
label_2bb770:
    // 0x2bb770: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2BB770u;
    {
        const bool branch_taken_0x2bb770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB770u;
        // 0x2bb774: 0x8cb0001c  lw          $s0, 0x1C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb770) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB778u;
label_2bb778:
    // 0x2bb778: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2BB778u;
    {
        const bool branch_taken_0x2bb778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB778u;
        // 0x2bb77c: 0x8cb00020  lw          $s0, 0x20($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb778) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB780u;
label_2bb780:
    // 0x2bb780: 0x8cb00024  lw          $s0, 0x24($a1)
    ctx->pc = 0x2bb780u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x2bb784: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2bb784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2bb788: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BB788u;
    {
        const bool branch_taken_0x2bb788 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BB78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB788u;
        // 0x2bb78c: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb788) {
            ctx->pc = 0x2BB798u;
            goto label_2bb798;
        }
    }
    ctx->pc = 0x2BB790u;
    // 0x2bb790: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2BB790u;
    {
        const bool branch_taken_0x2bb790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB790u;
        // 0x2bb794: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb790) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB798u;
label_2bb798:
    // 0x2bb798: 0x3a02000e  xori        $v0, $s0, 0xE
    ctx->pc = 0x2bb798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)14);
    // 0x2bb79c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BB79Cu;
    {
        const bool branch_taken_0x2bb79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB79Cu;
        // 0x2bb7a0: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb79c) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB7A4u;
label_2bb7a4:
    // 0x2bb7a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BB7A4u;
    {
        const bool branch_taken_0x2bb7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB7A4u;
        // 0x2bb7a8: 0x8cb0002c  lw          $s0, 0x2C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb7a4) {
            ctx->pc = 0x2BB7B0u;
            goto label_2bb7b0;
        }
    }
    ctx->pc = 0x2BB7ACu;
label_2bb7ac:
    // 0x2bb7ac: 0x8cb00028  lw          $s0, 0x28($a1)
    ctx->pc = 0x2bb7acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_2bb7b0:
    // 0x2bb7b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2bb7b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb7b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bb7b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb7b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2bb7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB7C0u;
        // 0x2bb7c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB7C8u;
}
