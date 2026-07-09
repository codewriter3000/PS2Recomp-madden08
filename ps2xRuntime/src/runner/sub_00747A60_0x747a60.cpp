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

// Function: sub_00747A60
// Address: 0x747a60 - 0x747b38
void sub_00747A60_0x747a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747A60_0x747a60");
#endif

    switch (ctx->pc) {
        case 0x747a88u: goto label_747a88;
        case 0x747aa0u: goto label_747aa0;
        case 0x747aacu: goto label_747aac;
        default: break;
    }

    ctx->pc = 0x747a60u;

    // 0x747a60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x747a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x747a64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x747a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x747a68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x747a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747a6c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x747a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x747a70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x747a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x747a74: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x747a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x747a78: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x747a78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x747a7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x747a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x747a80: 0xc117126  jal         func_45C498
    ctx->pc = 0x747A80u;
    SET_GPR_U32(ctx, 31, 0x747A88u);
    ctx->pc = 0x747A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747A80u;
    // 0x747a84: 0x2611000c  addiu       $s1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C498u, 0x747A80u, 0x747A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747A88u;
label_747a88:
    // 0x747a88: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x747a88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x747a8c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x747a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x747a90: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x747a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x747a94: 0x2442afe8  addiu       $v0, $v0, -0x5018
    ctx->pc = 0x747a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946792));
    // 0x747a98: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x747a98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x747a9c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x747a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_747aa0:
    // 0x747aa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x747aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747aa4: 0xc1d222a  jal         func_7488A8
    ctx->pc = 0x747AA4u;
    SET_GPR_U32(ctx, 31, 0x747AACu);
    ctx->pc = 0x747AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747AA4u;
    // 0x747aa8: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7488A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7488A8u, 0x747AA4u, 0x747AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747AACu;
label_747aac:
    // 0x747aac: 0x0  nop
    ctx->pc = 0x747aacu;
    // NOP
    // 0x747ab0: 0x0  nop
    ctx->pc = 0x747ab0u;
    // NOP
    // 0x747ab4: 0x1653fffa  bne         $s2, $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x747AB4u;
    {
        const bool branch_taken_0x747ab4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x747AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747AB4u;
        // 0x747ab8: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747ab4) {
            ctx->pc = 0x747AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_747aa0;
        }
    }
    ctx->pc = 0x747ABCu;
    // 0x747abc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x747abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x747ac0: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x747ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x747ac4: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x747ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x747ac8: 0x2603000c  addiu       $v1, $s0, 0xC
    ctx->pc = 0x747ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x747acc: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x747accu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x747ad0: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x747ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x747ad4: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x747ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x747ad8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x747ad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747adc: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x747adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x747ae0: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x747ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x747ae4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x747ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x747ae8: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x747ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x747aec: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x747aecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x747af0: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x747af0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x747af4: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x747af4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x747af8: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x747af8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x747afc: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x747afcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x747b00: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x747b00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x747b04: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x747b04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x747b08: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x747b08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x747b0c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x747b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x747b10: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x747b10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x747b14: 0xaf90cda8  sw          $s0, -0x3258($gp)
    ctx->pc = 0x747b14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954408), GPR_U32(ctx, 16));
    // 0x747b18: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x747b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x747b1c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x747b1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x747b20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x747b20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x747b24: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x747b24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x747b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x747b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x747b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x747B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747B2Cu;
        // 0x747b30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747B34u;
    // 0x747b34: 0x0  nop
    ctx->pc = 0x747b34u;
    // NOP
}
