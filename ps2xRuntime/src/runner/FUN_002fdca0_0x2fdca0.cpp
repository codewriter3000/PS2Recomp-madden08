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

// Function: FUN_002fdca0
// Address: 0x2fdca0 - 0x2fdd40
void FUN_002fdca0_0x2fdca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fdca0_0x2fdca0");
#endif

    switch (ctx->pc) {
        case 0x2fdcd0u: goto label_2fdcd0;
        case 0x2fdcdcu: goto label_2fdcdc;
        case 0x2fdcecu: goto label_2fdcec;
        case 0x2fdd00u: goto label_2fdd00;
        case 0x2fdd10u: goto label_2fdd10;
        default: break;
    }

    ctx->pc = 0x2fdca0u;

    // 0x2fdca0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2fdca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2fdca4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2fdca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2fdca8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2fdca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2fdcac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fdcacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdcb0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2fdcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2fdcb4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2fdcb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fdcb8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2fdcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2fdcbc: 0x24130013  addiu       $s3, $zero, 0x13
    ctx->pc = 0x2fdcbcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2fdcc0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2fdcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2fdcc4: 0x24140012  addiu       $s4, $zero, 0x12
    ctx->pc = 0x2fdcc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2fdcc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fdcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fdccc: 0x0  nop
    ctx->pc = 0x2fdcccu;
    // NOP
label_2fdcd0:
    // 0x2fdcd0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2fdcd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdcd4: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FDCD4u;
    SET_GPR_U32(ctx, 31, 0x2FDCDCu);
    ctx->pc = 0x2FDCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDCD4u;
    // 0x2fdcd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FDCD4u, 0x2FDCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDCDCu;
label_2fdcdc:
    // 0x2fdcdc: 0x14540004  bne         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDCDCu;
    {
        const bool branch_taken_0x2fdcdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x2fdcdc) {
            ctx->pc = 0x2FDCF0u;
            goto label_2fdcf0;
        }
    }
    ctx->pc = 0x2FDCE4u;
    // 0x2fdce4: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FDCE4u;
    SET_GPR_U32(ctx, 31, 0x2FDCECu);
    ctx->pc = 0x2FDCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDCE4u;
    // 0x2fdce8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FDCE4u, 0x2FDCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDCECu;
label_2fdcec:
    // 0x2fdcec: 0x242880a  movz        $s1, $s2, $v0
    ctx->pc = 0x2fdcecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
label_2fdcf0:
    // 0x2fdcf0: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x2FDCF0u;
    {
        const bool branch_taken_0x2fdcf0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDCF0u;
        // 0x2fdcf4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdcf0) {
            ctx->pc = 0x2FDD1Cu;
            goto label_2fdd1c;
        }
    }
    ctx->pc = 0x2FDCF8u;
    // 0x2fdcf8: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FDCF8u;
    SET_GPR_U32(ctx, 31, 0x2FDD00u);
    ctx->pc = 0x2FDCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDCF8u;
    // 0x2fdcfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FDCF8u, 0x2FDD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDD00u;
label_2fdd00:
    // 0x2fdd00: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDD00u;
    {
        const bool branch_taken_0x2fdd00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x2fdd00) {
            ctx->pc = 0x2FDD14u;
            goto label_2fdd14;
        }
    }
    ctx->pc = 0x2FDD08u;
    // 0x2fdd08: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FDD08u;
    SET_GPR_U32(ctx, 31, 0x2FDD10u);
    ctx->pc = 0x2FDD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDD08u;
    // 0x2fdd0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FDD08u, 0x2FDD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDD10u;
label_2fdd10:
    // 0x2fdd10: 0x242880a  movz        $s1, $s2, $v0
    ctx->pc = 0x2fdd10u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
label_2fdd14:
    // 0x2fdd14: 0x5220ffee  beql        $s1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2FDD14u;
    {
        const bool branch_taken_0x2fdd14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fdd14) {
            ctx->pc = 0x2FDD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDD14u;
            // 0x2fdd18: 0x8e100044  lw          $s0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDCD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fdcd0;
        }
    }
    ctx->pc = 0x2FDD1Cu;
label_2fdd1c:
    // 0x2fdd1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2fdd1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdd20: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2fdd20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fdd24: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2fdd24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fdd28: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2fdd28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fdd2c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2fdd2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fdd30: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2fdd30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fdd34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fdd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fdd38: 0x3e00008  jr          $ra
    ctx->pc = 0x2FDD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDD38u;
        // 0x2fdd3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FDD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FDD40u;
}
