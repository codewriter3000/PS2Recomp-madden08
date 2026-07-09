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

// Function: FUN_007b7f60
// Address: 0x7b7f60 - 0x7b8028
void FUN_007b7f60_0x7b7f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b7f60_0x7b7f60");
#endif

    switch (ctx->pc) {
        case 0x7b7f90u: goto label_7b7f90;
        case 0x7b7f98u: goto label_7b7f98;
        case 0x7b7fa4u: goto label_7b7fa4;
        case 0x7b7fb0u: goto label_7b7fb0;
        case 0x7b7fb4u: goto label_7b7fb4;
        case 0x7b7fc4u: goto label_7b7fc4;
        case 0x7b7ff0u: goto label_7b7ff0;
        case 0x7b7ff8u: goto label_7b7ff8;
        case 0x7b8000u: goto label_7b8000;
        default: break;
    }

    ctx->pc = 0x7b7f60u;

    // 0x7b7f60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b7f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b7f64: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b7f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b7f68: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b7f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b7f6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b7f6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7f70: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b7f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7b7f74: 0x3c130095  lui         $s3, 0x95
    ctx->pc = 0x7b7f74u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)149 << 16));
    // 0x7b7f78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b7f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b7f7c: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x7b7f7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7b7f80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b7f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b7f84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b7f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b7f88: 0x266430d0  addiu       $a0, $s3, 0x30D0
    ctx->pc = 0x7b7f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12496));
    // 0x7b7f8c: 0x0  nop
    ctx->pc = 0x7b7f8cu;
    // NOP
label_7b7f90:
    // 0x7b7f90: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7B7F90u;
    SET_GPR_U32(ctx, 31, 0x7B7F98u);
    ctx->pc = 0x7B7F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7F90u;
    // 0x7b7f94: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B7F90u, 0x7B7F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7F98u;
label_7b7f98:
    // 0x7b7f98: 0x8f8458f4  lw          $a0, 0x58F4($gp)
    ctx->pc = 0x7b7f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
    // 0x7b7f9c: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7B7F9Cu;
    SET_GPR_U32(ctx, 31, 0x7B7FA4u);
    ctx->pc = 0x7B7FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7F9Cu;
    // 0x7b7fa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7B7F9Cu, 0x7B7FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7FA4u;
label_7b7fa4:
    // 0x7b7fa4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B7FA4u;
    {
        const bool branch_taken_0x7b7fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7FA4u;
        // 0x7b7fa8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7fa4) {
            ctx->pc = 0x7B7FB4u;
            goto label_7b7fb4;
        }
    }
    ctx->pc = 0x7B7FACu;
    // 0x7b7fac: 0x0  nop
    ctx->pc = 0x7b7facu;
    // NOP
label_7b7fb0:
    // 0x7b7fb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b7fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b7fb4:
    // 0x7b7fb4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x7B7FB4u;
    {
        const bool branch_taken_0x7b7fb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7FB4u;
        // 0x7b7fb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7fb4) {
            ctx->pc = 0x7B7FE0u;
            goto label_7b7fe0;
        }
    }
    ctx->pc = 0x7B7FBCu;
    // 0x7b7fbc: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x7B7FBCu;
    SET_GPR_U32(ctx, 31, 0x7B7FC4u);
    ctx->pc = 0x7B7FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7FBCu;
    // 0x7b7fc0: 0x8f8458f4  lw          $a0, 0x58F4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7B7FBCu, 0x7B7FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7FC4u;
label_7b7fc4:
    // 0x7b7fc4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7b7fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7b7fc8: 0x1472fff9  bne         $v1, $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7B7FC8u;
    {
        const bool branch_taken_0x7b7fc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x7B7FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7FC8u;
        // 0x7b7fcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7fc8) {
            ctx->pc = 0x7B7FB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b7fb0;
        }
    }
    ctx->pc = 0x7B7FD0u;
    // 0x7b7fd0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7b7fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7b7fd4: 0x1054fff7  beq         $v0, $s4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7B7FD4u;
    {
        const bool branch_taken_0x7b7fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x7B7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7FD4u;
        // 0x7b7fd8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7fd4) {
            ctx->pc = 0x7B7FB4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b7fb4;
        }
    }
    ctx->pc = 0x7B7FDCu;
    // 0x7b7fdc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7b7fdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b7fe0:
    // 0x7b7fe0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B7FE0u;
    {
        const bool branch_taken_0x7b7fe0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b7fe0) {
            ctx->pc = 0x7B7FF0u;
            goto label_7b7ff0;
        }
    }
    ctx->pc = 0x7B7FE8u;
    // 0x7b7fe8: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x7B7FE8u;
    SET_GPR_U32(ctx, 31, 0x7B7FF0u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x7B7FE8u, 0x7B7FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7FF0u;
label_7b7ff0:
    // 0x7b7ff0: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B7FF0u;
    SET_GPR_U32(ctx, 31, 0x7B7FF8u);
    ctx->pc = 0x7B7FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7FF0u;
    // 0x7b7ff4: 0x266430d0  addiu       $a0, $s3, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B7FF0u, 0x7B7FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7FF8u;
label_7b7ff8:
    // 0x7b7ff8: 0xc207d94  jal         func_81F650
    ctx->pc = 0x7B7FF8u;
    SET_GPR_U32(ctx, 31, 0x7B8000u);
    ctx->pc = 0x7B7FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7FF8u;
    // 0x7b7ffc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F650u, 0x7B7FF8u, 0x7B8000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8000u;
label_7b8000:
    // 0x7b8000: 0x5620ffe3  bnel        $s1, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x7B8000u;
    {
        const bool branch_taken_0x7b8000 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b8000) {
            ctx->pc = 0x7B8004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B8000u;
            // 0x7b8004: 0x266430d0  addiu       $a0, $s3, 0x30D0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12496));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B7F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b7f90;
        }
    }
    ctx->pc = 0x7B8008u;
    // 0x7b8008: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b8008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b800c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b800cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b8010: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b8010u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b8014: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b8014u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b8018: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7b8018u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b801c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b801cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b8020: 0x3e00008  jr          $ra
    ctx->pc = 0x7B8020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8020u;
        // 0x7b8024: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8028u;
}
