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

// Function: FUN_00768f08
// Address: 0x768f08 - 0x768f68
void FUN_00768f08_0x768f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00768f08_0x768f08");
#endif

    switch (ctx->pc) {
        case 0x768f28u: goto label_768f28;
        case 0x768f3cu: goto label_768f3c;
        default: break;
    }

    ctx->pc = 0x768f08u;

    // 0x768f08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x768f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x768f0c: 0xa380d220  sb          $zero, -0x2DE0($gp)
    ctx->pc = 0x768f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955552), (uint8_t)GPR_U32(ctx, 0));
    // 0x768f10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x768f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x768f14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x768f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x768f18: 0x2790d230  addiu       $s0, $gp, -0x2DD0
    ctx->pc = 0x768f18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955568));
    // 0x768f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x768f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x768f20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x768f20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768f24: 0x0  nop
    ctx->pc = 0x768f24u;
    // NOP
label_768f28:
    // 0x768f28: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x768f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x768f2c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x768F2Cu;
    {
        const bool branch_taken_0x768f2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x768F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768F2Cu;
        // 0x768f30: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768f2c) {
            ctx->pc = 0x768F40u;
            goto label_768f40;
        }
    }
    ctx->pc = 0x768F34u;
    // 0x768f34: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x768F34u;
    SET_GPR_U32(ctx, 31, 0x768F3Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x768F34u, 0x768F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768F3Cu;
label_768f3c:
    // 0x768f3c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x768f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_768f40:
    // 0x768f40: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x768f40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x768f44: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x768F44u;
    {
        const bool branch_taken_0x768f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x768F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768F44u;
        // 0x768f48: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768f44) {
            ctx->pc = 0x768F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_768f28;
        }
    }
    ctx->pc = 0x768F4Cu;
    // 0x768f4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x768f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x768f50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x768f50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x768f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x768f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x768f58: 0xa380d221  sb          $zero, -0x2DDF($gp)
    ctx->pc = 0x768f58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955553), (uint8_t)GPR_U32(ctx, 0));
    // 0x768f5c: 0xa380d222  sb          $zero, -0x2DDE($gp)
    ctx->pc = 0x768f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955554), (uint8_t)GPR_U32(ctx, 0));
    // 0x768f60: 0x3e00008  jr          $ra
    ctx->pc = 0x768F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768F60u;
        // 0x768f64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768F68u;
}
