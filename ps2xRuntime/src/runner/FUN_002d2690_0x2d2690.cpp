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

// Function: FUN_002d2690
// Address: 0x2d2690 - 0x2d2748
void FUN_002d2690_0x2d2690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d2690_0x2d2690");
#endif

    switch (ctx->pc) {
        case 0x2d26b8u: goto label_2d26b8;
        case 0x2d26d0u: goto label_2d26d0;
        case 0x2d26e8u: goto label_2d26e8;
        case 0x2d26f4u: goto label_2d26f4;
        case 0x2d2720u: goto label_2d2720;
        default: break;
    }

    ctx->pc = 0x2d2690u;

    // 0x2d2690: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2d2690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2d2694: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2d2694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2d2698: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2d2698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d269c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2d269cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2d26a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2d26a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2d26a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d26a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d26a8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2d26a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2d26ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d26acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d26b0: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x2D26B0u;
    SET_GPR_U32(ctx, 31, 0x2D26B8u);
    ctx->pc = 0x2D26B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D26B0u;
    // 0x2d26b4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x2D26B0u, 0x2D26B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D26B8u;
label_2d26b8:
    // 0x2d26b8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2d26b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d26bc: 0x5460001a  bnel        $v1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x2D26BCu;
    {
        const bool branch_taken_0x2d26bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d26bc) {
            ctx->pc = 0x2D26C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D26BCu;
            // 0x2d26c0: 0xaf8007d0  sw          $zero, 0x7D0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 2000), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2728u;
            goto label_2d2728;
        }
    }
    ctx->pc = 0x2D26C4u;
    // 0x2d26c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d26c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d26c8: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x2D26C8u;
    SET_GPR_U32(ctx, 31, 0x2D26D0u);
    ctx->pc = 0x2D26CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D26C8u;
    // 0x2d26cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x2D26C8u, 0x2D26D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D26D0u;
label_2d26d0:
    // 0x2d26d0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2d26d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d26d4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2d26d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d26d8: 0x8f9007d0  lw          $s0, 0x7D0($gp)
    ctx->pc = 0x2d26d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2000)));
    // 0x2d26dc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d26dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d26e0: 0x24527000  addiu       $s2, $v0, 0x7000
    ctx->pc = 0x2d26e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 28672));
    // 0x2d26e4: 0x0  nop
    ctx->pc = 0x2d26e4u;
    // NOP
label_2d26e8:
    // 0x2d26e8: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x2d26e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d26ec: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2D26ECu;
    SET_GPR_U32(ctx, 31, 0x2D26F4u);
    ctx->pc = 0x2D26F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D26ECu;
    // 0x2d26f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2D26ECu, 0x2D26F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D26F4u;
label_2d26f4:
    // 0x2d26f4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D26F4u;
    {
        const bool branch_taken_0x2d26f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d26f4) {
            ctx->pc = 0x2D26F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D26F4u;
            // 0x2d26f8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2708u;
            goto label_2d2708;
        }
    }
    ctx->pc = 0x2D26FCu;
    // 0x2d26fc: 0x2341004  sllv        $v0, $s4, $s1
    ctx->pc = 0x2d26fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 17) & 0x1F));
    // 0x2d2700: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x2d2700u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x2d2704: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d2704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2d2708:
    // 0x2d2708: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x2d2708u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d270c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2D270Cu;
    {
        const bool branch_taken_0x2d270c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D270Cu;
        // 0x2d2710: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d270c) {
            ctx->pc = 0x2D26E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d26e8;
        }
    }
    ctx->pc = 0x2D2714u;
    // 0x2d2714: 0xaf9007d0  sw          $s0, 0x7D0($gp)
    ctx->pc = 0x2d2714u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2000), GPR_U32(ctx, 16));
    // 0x2d2718: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x2D2718u;
    SET_GPR_U32(ctx, 31, 0x2D2720u);
    ctx->pc = 0x2D271Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2718u;
    // 0x2d271c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x2D2718u, 0x2D2720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2720u;
label_2d2720:
    // 0x2d2720: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D2720u;
    {
        const bool branch_taken_0x2d2720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2720u;
        // 0x2d2724: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2720) {
            ctx->pc = 0x2D272Cu;
            goto label_2d272c;
        }
    }
    ctx->pc = 0x2D2728u;
label_2d2728:
    // 0x2d2728: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2d2728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d272c:
    // 0x2d272c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2d272cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d2730: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2d2730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d2734: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d2734u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d2738: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2d2738u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d273c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d273cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d2740: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2740u;
        // 0x2d2744: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2748u;
}
