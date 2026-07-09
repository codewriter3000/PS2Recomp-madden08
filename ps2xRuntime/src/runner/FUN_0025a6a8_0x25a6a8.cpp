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

// Function: FUN_0025a6a8
// Address: 0x25a6a8 - 0x25a7d8
void FUN_0025a6a8_0x25a6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025a6a8_0x25a6a8");
#endif

    switch (ctx->pc) {
        case 0x25a6f0u: goto label_25a6f0;
        case 0x25a70cu: goto label_25a70c;
        case 0x25a71cu: goto label_25a71c;
        case 0x25a72cu: goto label_25a72c;
        case 0x25a73cu: goto label_25a73c;
        case 0x25a758u: goto label_25a758;
        case 0x25a768u: goto label_25a768;
        case 0x25a778u: goto label_25a778;
        case 0x25a788u: goto label_25a788;
        case 0x25a7a8u: goto label_25a7a8;
        case 0x25a7b8u: goto label_25a7b8;
        default: break;
    }

    ctx->pc = 0x25a6a8u;

    // 0x25a6a8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x25a6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25a6ac: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25a6acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25a6b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25a6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25a6b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25a6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25a6b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25a6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25a6bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a6c0: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x25a6c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x25a6c4: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x25A6C4u;
    {
        const bool branch_taken_0x25a6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6C4u;
        // 0x25a6c8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a6c4) {
            ctx->pc = 0x25A7BCu;
            goto label_25a7bc;
        }
    }
    ctx->pc = 0x25A6CCu;
    // 0x25a6cc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25a6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25a6d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25a6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25a6d4: 0x24425dc0  addiu       $v0, $v0, 0x5DC0
    ctx->pc = 0x25a6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24000));
    // 0x25a6d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25a6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25a6dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25a6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25a6e0: 0x800008  jr          $a0
    ctx->pc = 0x25A6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25A6E8u: goto label_25a6e8;
            case 0x25A6F8u: goto label_25a6f8;
            case 0x25A714u: goto label_25a714;
            case 0x25A724u: goto label_25a724;
            case 0x25A734u: goto label_25a734;
            case 0x25A744u: goto label_25a744;
            case 0x25A760u: goto label_25a760;
            case 0x25A770u: goto label_25a770;
            case 0x25A780u: goto label_25a780;
            case 0x25A790u: goto label_25a790;
            case 0x25A7B0u: goto label_25a7b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A6E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25A6E8u;
label_25a6e8:
    // 0x25a6e8: 0xc09686a  jal         func_25A1A8
    ctx->pc = 0x25A6E8u;
    SET_GPR_U32(ctx, 31, 0x25A6F0u);
    ctx->pc = 0x25A1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A1A8u, 0x25A6E8u, 0x25A6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A6F0u;
label_25a6f0:
    // 0x25a6f0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x25A6F0u;
    {
        const bool branch_taken_0x25a6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6F0u;
        // 0x25a6f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a6f0) {
            ctx->pc = 0x25A7C4u;
            goto label_25a7c4;
        }
    }
    ctx->pc = 0x25A6F8u;
label_25a6f8:
    // 0x25a6f8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x25a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25a6fc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x25a6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25a700: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25a700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25a704: 0xc09687e  jal         func_25A1F8
    ctx->pc = 0x25A704u;
    SET_GPR_U32(ctx, 31, 0x25A70Cu);
    ctx->pc = 0x25A708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A704u;
    // 0x25a708: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A1F8u, 0x25A704u, 0x25A70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A70Cu;
label_25a70c:
    // 0x25a70c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x25A70Cu;
    {
        const bool branch_taken_0x25a70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A70Cu;
        // 0x25a710: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a70c) {
            ctx->pc = 0x25A7C8u;
            goto label_25a7c8;
        }
    }
    ctx->pc = 0x25A714u;
label_25a714:
    // 0x25a714: 0xc096896  jal         func_25A258
    ctx->pc = 0x25A714u;
    SET_GPR_U32(ctx, 31, 0x25A71Cu);
    ctx->pc = 0x25A718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A714u;
    // 0x25a718: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A258u, 0x25A714u, 0x25A71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A71Cu;
label_25a71c:
    // 0x25a71c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x25A71Cu;
    {
        const bool branch_taken_0x25a71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A71Cu;
        // 0x25a720: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a71c) {
            ctx->pc = 0x25A7C4u;
            goto label_25a7c4;
        }
    }
    ctx->pc = 0x25A724u;
label_25a724:
    // 0x25a724: 0xc096888  jal         func_25A220
    ctx->pc = 0x25A724u;
    SET_GPR_U32(ctx, 31, 0x25A72Cu);
    ctx->pc = 0x25A728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A724u;
    // 0x25a728: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A220u, 0x25A724u, 0x25A72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A72Cu;
label_25a72c:
    // 0x25a72c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x25A72Cu;
    {
        const bool branch_taken_0x25a72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A72Cu;
        // 0x25a730: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a72c) {
            ctx->pc = 0x25A7C4u;
            goto label_25a7c4;
        }
    }
    ctx->pc = 0x25A734u;
label_25a734:
    // 0x25a734: 0xc0968b6  jal         func_25A2D8
    ctx->pc = 0x25A734u;
    SET_GPR_U32(ctx, 31, 0x25A73Cu);
    ctx->pc = 0x25A2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A2D8u, 0x25A734u, 0x25A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A73Cu;
label_25a73c:
    // 0x25a73c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x25A73Cu;
    {
        const bool branch_taken_0x25a73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A73Cu;
        // 0x25a740: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a73c) {
            ctx->pc = 0x25A7C4u;
            goto label_25a7c4;
        }
    }
    ctx->pc = 0x25A744u;
label_25a744:
    // 0x25a744: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x25a744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25a748: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x25a748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25a74c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25a74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25a750: 0xc0968cc  jal         func_25A330
    ctx->pc = 0x25A750u;
    SET_GPR_U32(ctx, 31, 0x25A758u);
    ctx->pc = 0x25A754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A750u;
    // 0x25a754: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A330u, 0x25A750u, 0x25A758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A758u;
label_25a758:
    // 0x25a758: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x25A758u;
    {
        const bool branch_taken_0x25a758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A758u;
        // 0x25a75c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a758) {
            ctx->pc = 0x25A7C8u;
            goto label_25a7c8;
        }
    }
    ctx->pc = 0x25A760u;
label_25a760:
    // 0x25a760: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A760u;
    SET_GPR_U32(ctx, 31, 0x25A768u);
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A760u, 0x25A768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A768u;
label_25a768:
    // 0x25a768: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x25A768u;
    {
        const bool branch_taken_0x25a768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A768u;
        // 0x25a76c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a768) {
            ctx->pc = 0x25A7C8u;
            goto label_25a7c8;
        }
    }
    ctx->pc = 0x25A770u;
label_25a770:
    // 0x25a770: 0xc09696e  jal         func_25A5B8
    ctx->pc = 0x25A770u;
    SET_GPR_U32(ctx, 31, 0x25A778u);
    ctx->pc = 0x25A5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A5B8u, 0x25A770u, 0x25A778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A778u;
label_25a778:
    // 0x25a778: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x25A778u;
    {
        const bool branch_taken_0x25a778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A778u;
        // 0x25a77c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a778) {
            ctx->pc = 0x25A7C8u;
            goto label_25a7c8;
        }
    }
    ctx->pc = 0x25A780u;
label_25a780:
    // 0x25a780: 0xc09697e  jal         func_25A5F8
    ctx->pc = 0x25A780u;
    SET_GPR_U32(ctx, 31, 0x25A788u);
    ctx->pc = 0x25A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A5F8u, 0x25A780u, 0x25A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A788u;
label_25a788:
    // 0x25a788: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25A788u;
    {
        const bool branch_taken_0x25a788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A788u;
        // 0x25a78c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a788) {
            ctx->pc = 0x25A7C4u;
            goto label_25a7c4;
        }
    }
    ctx->pc = 0x25A790u;
label_25a790:
    // 0x25a790: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x25a790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25a794: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x25a794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25a798: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25a798u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25a79c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x25a79cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25a7a0: 0xc096982  jal         func_25A608
    ctx->pc = 0x25A7A0u;
    SET_GPR_U32(ctx, 31, 0x25A7A8u);
    ctx->pc = 0x25A7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A7A0u;
    // 0x25a7a4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A608u, 0x25A7A0u, 0x25A7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7A8u;
label_25a7a8:
    // 0x25a7a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25A7A8u;
    {
        const bool branch_taken_0x25a7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7A8u;
        // 0x25a7ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a7a8) {
            ctx->pc = 0x25A7C8u;
            goto label_25a7c8;
        }
    }
    ctx->pc = 0x25A7B0u;
label_25a7b0:
    // 0x25a7b0: 0xc0969a2  jal         func_25A688
    ctx->pc = 0x25A7B0u;
    SET_GPR_U32(ctx, 31, 0x25A7B8u);
    ctx->pc = 0x25A688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A688u, 0x25A7B0u, 0x25A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7B8u;
label_25a7b8:
    // 0x25a7b8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x25a7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_25a7bc:
    // 0x25a7bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25A7BCu;
    {
        const bool branch_taken_0x25a7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7BCu;
        // 0x25a7c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a7bc) {
            ctx->pc = 0x25A7C8u;
            goto label_25a7c8;
        }
    }
    ctx->pc = 0x25A7C4u;
label_25a7c4:
    // 0x25a7c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a7c8:
    // 0x25a7c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25a7c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a7d0: 0x3e00008  jr          $ra
    ctx->pc = 0x25A7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7D0u;
        // 0x25a7d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A7D8u;
}
