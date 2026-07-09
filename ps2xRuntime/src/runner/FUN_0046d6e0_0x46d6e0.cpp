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

// Function: FUN_0046d6e0
// Address: 0x46d6e0 - 0x46d7b4
void FUN_0046d6e0_0x46d6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046d6e0_0x46d6e0");
#endif

    switch (ctx->pc) {
        case 0x46d710u: goto label_46d710;
        case 0x46d718u: goto label_46d718;
        case 0x46d728u: goto label_46d728;
        case 0x46d750u: goto label_46d750;
        case 0x46d758u: goto label_46d758;
        case 0x46d76cu: goto label_46d76c;
        case 0x46d780u: goto label_46d780;
        default: break;
    }

    ctx->pc = 0x46d6e0u;

    // 0x46d6e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x46d6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x46d6e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x46d6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x46d6e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x46d6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x46d6ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x46d6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x46d6f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46d6f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d6f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x46d6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x46d6f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46d6f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d6fc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x46d6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x46d700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46d700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46d708: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x46D708u;
    {
        const bool branch_taken_0x46d708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D708u;
        // 0x46d70c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d708) {
            ctx->pc = 0x46D720u;
            goto label_46d720;
        }
    }
    ctx->pc = 0x46D710u;
label_46d710:
    // 0x46d710: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x46D710u;
    SET_GPR_U32(ctx, 31, 0x46D718u);
    ctx->pc = 0x46D714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D710u;
    // 0x46d714: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x46D710u, 0x46D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D718u;
label_46d718:
    // 0x46d718: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x46d718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x46d71c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46d71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46d720:
    // 0x46d720: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x46D720u;
    SET_GPR_U32(ctx, 31, 0x46D728u);
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x46D720u, 0x46D728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D728u;
label_46d728:
    // 0x46d728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46d728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d72c: 0x5600fff8  bnel        $s0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x46D72Cu;
    {
        const bool branch_taken_0x46d72c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x46d72c) {
            ctx->pc = 0x46D730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46D72Cu;
            // 0x46d730: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46D710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46d710;
        }
    }
    ctx->pc = 0x46D734u;
    // 0x46d734: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x46d734u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x46d738: 0x18600015  blez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x46D738u;
    {
        const bool branch_taken_0x46d738 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x46D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D738u;
        // 0x46d73c: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d738) {
            ctx->pc = 0x46D790u;
            goto label_46d790;
        }
    }
    ctx->pc = 0x46D740u;
    // 0x46d740: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x46d740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x46d744: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x46d744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x46d748: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x46d748u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46d74c: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x46d74cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
label_46d750:
    // 0x46d750: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x46D750u;
    SET_GPR_U32(ctx, 31, 0x46D758u);
    ctx->pc = 0x46D754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D750u;
    // 0x46d754: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x46D750u, 0x46D758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D758u;
label_46d758:
    // 0x46d758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46d758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d75c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x46d75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d760: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46d760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d764: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x46D764u;
    SET_GPR_U32(ctx, 31, 0x46D76Cu);
    ctx->pc = 0x46D768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D764u;
    // 0x46d768: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x46D764u, 0x46D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D76Cu;
label_46d76c:
    // 0x46d76c: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x46d76cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x46d770: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x46d770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x46d774: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46d774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d778: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x46D778u;
    SET_GPR_U32(ctx, 31, 0x46D780u);
    ctx->pc = 0x46D77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D778u;
    // 0x46d77c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x46D778u, 0x46D780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D780u;
label_46d780:
    // 0x46d780: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x46d780u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d784: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x46d784u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x46d788: 0x1c60fff1  bgtz        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x46D788u;
    {
        const bool branch_taken_0x46d788 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x46D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D788u;
        // 0x46d78c: 0x2749821  addu        $s3, $s3, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d788) {
            ctx->pc = 0x46D750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46d750;
        }
    }
    ctx->pc = 0x46D790u;
label_46d790:
    // 0x46d790: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x46d790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46d794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46d794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46d798: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x46d798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46d79c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x46d79cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46d7a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x46d7a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46d7a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x46d7a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46d7a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x46D7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D7ACu;
        // 0x46d7b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D7B4u;
}
