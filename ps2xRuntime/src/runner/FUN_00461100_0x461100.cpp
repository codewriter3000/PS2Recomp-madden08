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

// Function: FUN_00461100
// Address: 0x461100 - 0x461134
void FUN_00461100_0x461100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00461100_0x461100");
#endif

    switch (ctx->pc) {
        case 0x461120u: goto label_461120;
        default: break;
    }

    ctx->pc = 0x461100u;

    // 0x461100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x461100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x461104: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x461104u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46110c: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x46110cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x461110: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x461110u;
    {
        const bool branch_taken_0x461110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x461114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461110u;
        // 0x461114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461110) {
            ctx->pc = 0x461128u;
            goto label_461128;
        }
    }
    ctx->pc = 0x461118u;
    // 0x461118: 0xc102b86  jal         func_40AE18
    ctx->pc = 0x461118u;
    SET_GPR_U32(ctx, 31, 0x461120u);
    ctx->pc = 0x46111Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461118u;
    // 0x46111c: 0x8c65003c  lw          $a1, 0x3C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AE18u, 0x461118u, 0x461120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461120u;
label_461120:
    // 0x461120: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x461120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x461124: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x461124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_461128:
    // 0x461128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46112c: 0x3e00008  jr          $ra
    ctx->pc = 0x46112Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46112Cu;
        // 0x461130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46112Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461134u;
}
