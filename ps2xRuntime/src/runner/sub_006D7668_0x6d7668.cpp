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

// Function: sub_006D7668
// Address: 0x6d7668 - 0x6d7738
void sub_006D7668_0x6d7668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D7668_0x6d7668");
#endif

    switch (ctx->pc) {
        case 0x6d768cu: goto label_6d768c;
        case 0x6d7694u: goto label_6d7694;
        case 0x6d76a0u: goto label_6d76a0;
        case 0x6d76a8u: goto label_6d76a8;
        case 0x6d76c0u: goto label_6d76c0;
        case 0x6d76d4u: goto label_6d76d4;
        case 0x6d76dcu: goto label_6d76dc;
        case 0x6d76f4u: goto label_6d76f4;
        case 0x6d76fcu: goto label_6d76fc;
        case 0x6d7704u: goto label_6d7704;
        case 0x6d771cu: goto label_6d771c;
        default: break;
    }

    ctx->pc = 0x6d7668u;

    // 0x6d7668: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d7668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d766c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d766cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d7670: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d7670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d7674: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d7674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7678: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d7678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d767c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6d767cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6d7680: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d7680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7684: 0xc1b5dce  jal         func_6D7738
    ctx->pc = 0x6D7684u;
    SET_GPR_U32(ctx, 31, 0x6D768Cu);
    ctx->pc = 0x6D7688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7684u;
    // 0x6d7688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7738u, 0x6D7684u, 0x6D768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D768Cu;
label_6d768c:
    // 0x6d768c: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D768Cu;
    SET_GPR_U32(ctx, 31, 0x6D7694u);
    ctx->pc = 0x6D7690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D768Cu;
    // 0x6d7690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D768Cu, 0x6D7694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7694u;
label_6d7694:
    // 0x6d7694: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d7694u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d7698: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7698u;
    SET_GPR_U32(ctx, 31, 0x6D76A0u);
    ctx->pc = 0x6D769Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7698u;
    // 0x6d769c: 0x2610aab0  addiu       $s0, $s0, -0x5550 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7698u, 0x6D76A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D76A0u;
label_6d76a0:
    // 0x6d76a0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D76A0u;
    SET_GPR_U32(ctx, 31, 0x6D76A8u);
    ctx->pc = 0x6D76A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D76A0u;
    // 0x6d76a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D76A0u, 0x6D76A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D76A8u;
label_6d76a8:
    // 0x6d76a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d76a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d76ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d76acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d76b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d76b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d76b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d76b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d76b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D76B8u;
    SET_GPR_U32(ctx, 31, 0x6D76C0u);
    ctx->pc = 0x6D76BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D76B8u;
    // 0x6d76bc: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D76B8u, 0x6D76C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D76C0u;
label_6d76c0:
    // 0x6d76c0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6D76C0u;
    {
        const bool branch_taken_0x6d76c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D76C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D76C0u;
        // 0x6d76c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d76c0) {
            ctx->pc = 0x6D7720u;
            goto label_6d7720;
        }
    }
    ctx->pc = 0x6D76C8u;
    // 0x6d76c8: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d76c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d76cc: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D76CCu;
    SET_GPR_U32(ctx, 31, 0x6D76D4u);
    ctx->pc = 0x6D76D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D76CCu;
    // 0x6d76d0: 0x2610aae8  addiu       $s0, $s0, -0x5518 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D76CCu, 0x6D76D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D76D4u;
label_6d76d4:
    // 0x6d76d4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D76D4u;
    SET_GPR_U32(ctx, 31, 0x6D76DCu);
    ctx->pc = 0x6D76D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D76D4u;
    // 0x6d76d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D76D4u, 0x6D76DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D76DCu;
label_6d76dc:
    // 0x6d76dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d76dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d76e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d76e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d76e4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d76e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d76e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6d76e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d76ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D76ECu;
    SET_GPR_U32(ctx, 31, 0x6D76F4u);
    ctx->pc = 0x6D76F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D76ECu;
    // 0x6d76f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D76ECu, 0x6D76F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D76F4u;
label_6d76f4:
    // 0x6d76f4: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D76F4u;
    SET_GPR_U32(ctx, 31, 0x6D76FCu);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D76F4u, 0x6D76FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D76FCu;
label_6d76fc:
    // 0x6d76fc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D76FCu;
    SET_GPR_U32(ctx, 31, 0x6D7704u);
    ctx->pc = 0x6D7700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D76FCu;
    // 0x6d7700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D76FCu, 0x6D7704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7704u;
label_6d7704:
    // 0x6d7704: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7708: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d7708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d770c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d770cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7714: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7714u;
    SET_GPR_U32(ctx, 31, 0x6D771Cu);
    ctx->pc = 0x6D7718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7714u;
    // 0x6d7718: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7714u, 0x6D771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D771Cu;
label_6d771c:
    // 0x6d771c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d771cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d7720:
    // 0x6d7720: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d7720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d7724: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d7724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d7728: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6d7728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d772c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D772Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D7730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D772Cu;
        // 0x6d7730: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D772Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D7734u;
    // 0x6d7734: 0x0  nop
    ctx->pc = 0x6d7734u;
    // NOP
}
