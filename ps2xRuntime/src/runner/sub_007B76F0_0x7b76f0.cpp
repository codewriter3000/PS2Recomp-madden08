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

// Function: sub_007B76F0
// Address: 0x7b76f0 - 0x7b77c8
void sub_007B76F0_0x7b76f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B76F0_0x7b76f0");
#endif

    switch (ctx->pc) {
        case 0x7b771cu: goto label_7b771c;
        case 0x7b7728u: goto label_7b7728;
        case 0x7b7750u: goto label_7b7750;
        case 0x7b7758u: goto label_7b7758;
        case 0x7b77a0u: goto label_7b77a0;
        case 0x7b77a8u: goto label_7b77a8;
        default: break;
    }

    ctx->pc = 0x7b76f0u;

    // 0x7b76f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b76f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b76f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b76f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b76f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b76f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b76fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b76fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b7700: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7b7700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7b7704: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b7704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b7708: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b7708u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b770c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b770cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b7710: 0x248430d0  addiu       $a0, $a0, 0x30D0
    ctx->pc = 0x7b7710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12496));
    // 0x7b7714: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7B7714u;
    SET_GPR_U32(ctx, 31, 0x7B771Cu);
    ctx->pc = 0x7B7718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7714u;
    // 0x7b7718: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B7714u, 0x7B771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B771Cu;
label_7b771c:
    // 0x7b771c: 0x8f8458f4  lw          $a0, 0x58F4($gp)
    ctx->pc = 0x7b771cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
    // 0x7b7720: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7B7720u;
    SET_GPR_U32(ctx, 31, 0x7B7728u);
    ctx->pc = 0x7B7724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7720u;
    // 0x7b7724: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7B7720u, 0x7B7728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7728u;
label_7b7728:
    // 0x7b7728: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b7728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b772c: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x7B772Cu;
    {
        const bool branch_taken_0x7b772c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B772Cu;
        // 0x7b7730: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b772c) {
            ctx->pc = 0x7B7790u;
            goto label_7b7790;
        }
    }
    ctx->pc = 0x7B7734u;
    // 0x7b7734: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x7b7734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7b7738: 0x8f841af0  lw          $a0, 0x1AF0($gp)
    ctx->pc = 0x7b7738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b773c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7b773cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b7740: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b7740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b7744: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7b7744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7b7748: 0x5070000e  beql        $v1, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x7B7748u;
    {
        const bool branch_taken_0x7b7748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x7b7748) {
            ctx->pc = 0x7B774Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B7748u;
            // 0x7b774c: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B7784u;
            goto label_7b7784;
        }
    }
    ctx->pc = 0x7B7750u;
label_7b7750:
    // 0x7b7750: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x7B7750u;
    SET_GPR_U32(ctx, 31, 0x7B7758u);
    ctx->pc = 0x7B7754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7750u;
    // 0x7b7754: 0x8f8458f4  lw          $a0, 0x58F4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7B7750u, 0x7B7758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7758u;
label_7b7758:
    // 0x7b7758: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b7758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b775c: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x7B775Cu;
    {
        const bool branch_taken_0x7b775c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B775Cu;
        // 0x7b7760: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b775c) {
            ctx->pc = 0x7B7790u;
            goto label_7b7790;
        }
    }
    ctx->pc = 0x7B7764u;
    // 0x7b7764: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x7b7764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7b7768: 0x8f841af0  lw          $a0, 0x1AF0($gp)
    ctx->pc = 0x7b7768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b776c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x7b776cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7b7770: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7b7770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7b7774: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7b7774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7b7778: 0x1450fff5  bne         $v0, $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7B7778u;
    {
        const bool branch_taken_0x7b7778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7b7778) {
            ctx->pc = 0x7B7750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b7750;
        }
    }
    ctx->pc = 0x7B7780u;
    // 0x7b7780: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7b7780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7b7784:
    // 0x7b7784: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7B7784u;
    {
        const bool branch_taken_0x7b7784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b7784) {
            ctx->pc = 0x7B7750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b7750;
        }
    }
    ctx->pc = 0x7B778Cu;
    // 0x7b778c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7b778cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b7790:
    // 0x7b7790: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B7790u;
    {
        const bool branch_taken_0x7b7790 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b7790) {
            ctx->pc = 0x7B77A0u;
            goto label_7b77a0;
        }
    }
    ctx->pc = 0x7B7798u;
    // 0x7b7798: 0xc1edd6c  jal         func_7B75B0
    ctx->pc = 0x7B7798u;
    SET_GPR_U32(ctx, 31, 0x7B77A0u);
    ctx->pc = 0x7B779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7798u;
    // 0x7b779c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B75B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B75B0u, 0x7B7798u, 0x7B77A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B77A0u;
label_7b77a0:
    // 0x7b77a0: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B77A0u;
    SET_GPR_U32(ctx, 31, 0x7B77A8u);
    ctx->pc = 0x7B77A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B77A0u;
    // 0x7b77a4: 0x264430d0  addiu       $a0, $s2, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B77A0u, 0x7B77A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B77A8u;
label_7b77a8:
    // 0x7b77a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7b77a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b77ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b77acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b77b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b77b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b77b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b77b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b77b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b77b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b77bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7B77BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B77C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B77BCu;
        // 0x7b77c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B77BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B77C4u;
    // 0x7b77c4: 0x0  nop
    ctx->pc = 0x7b77c4u;
    // NOP
}
