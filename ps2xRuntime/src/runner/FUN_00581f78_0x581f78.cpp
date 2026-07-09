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

// Function: FUN_00581f78
// Address: 0x581f78 - 0x581fe0
void FUN_00581f78_0x581f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00581f78_0x581f78");
#endif

    switch (ctx->pc) {
        case 0x581fa0u: goto label_581fa0;
        case 0x581fa8u: goto label_581fa8;
        case 0x581fbcu: goto label_581fbc;
        default: break;
    }

    ctx->pc = 0x581f78u;

    // 0x581f78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x581f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x581f7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x581f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x581f80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x581f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x581f84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x581f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581f88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x581f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x581f8c: 0x261100a8  addiu       $s1, $s0, 0xA8
    ctx->pc = 0x581f8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
    // 0x581f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x581f94: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x581f94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581f98: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x581F98u;
    SET_GPR_U32(ctx, 31, 0x581FA0u);
    ctx->pc = 0x581F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581F98u;
    // 0x581f9c: 0x8e040068  lw          $a0, 0x68($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x581F98u, 0x581FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581FA0u;
label_581fa0:
    // 0x581fa0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x581FA0u;
    SET_GPR_U32(ctx, 31, 0x581FA8u);
    ctx->pc = 0x581FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581FA0u;
    // 0x581fa4: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x581FA0u, 0x581FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581FA8u;
label_581fa8:
    // 0x581fa8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x581fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x581fac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x581FACu;
    {
        const bool branch_taken_0x581fac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x581FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581FACu;
        // 0x581fb0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581fac) {
            ctx->pc = 0x581FBCu;
            goto label_581fbc;
        }
    }
    ctx->pc = 0x581FB4u;
    // 0x581fb4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x581FB4u;
    SET_GPR_U32(ctx, 31, 0x581FBCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x581FB4u, 0x581FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581FBCu;
label_581fbc:
    // 0x581fbc: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x581fbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x581fc0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x581FC0u;
    {
        const bool branch_taken_0x581fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x581FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581FC0u;
        // 0x581fc4: 0x26310048  addiu       $s1, $s1, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581fc0) {
            ctx->pc = 0x581FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_581fa8;
        }
    }
    ctx->pc = 0x581FC8u;
    // 0x581fc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x581fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x581fcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x581fccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x581fd0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x581fd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x581fd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x581fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x581FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581FD8u;
        // 0x581fdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581FE0u;
}
