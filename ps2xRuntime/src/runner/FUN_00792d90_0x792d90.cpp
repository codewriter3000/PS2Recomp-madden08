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

// Function: FUN_00792d90
// Address: 0x792d90 - 0x792dc8
void FUN_00792d90_0x792d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00792d90_0x792d90");
#endif

    ctx->pc = 0x792d90u;

    // 0x792d90: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x792d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x792d94: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x792D94u;
    {
        const bool branch_taken_0x792d94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x792d94) {
            ctx->pc = 0x792DC0u;
            goto label_792dc0;
        }
    }
    ctx->pc = 0x792D9Cu;
    // 0x792d9c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x792d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x792da0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x792DA0u;
    {
        const bool branch_taken_0x792da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x792DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792DA0u;
        // 0x792da4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792da0) {
            ctx->pc = 0x792DB0u;
            goto label_792db0;
        }
    }
    ctx->pc = 0x792DA8u;
    // 0x792da8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x792DA8u;
    {
        const bool branch_taken_0x792da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x792DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792DA8u;
        // 0x792dac: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792da8) {
            ctx->pc = 0x792DB4u;
            goto label_792db4;
        }
    }
    ctx->pc = 0x792DB0u;
label_792db0:
    // 0x792db0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x792db0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_792db4:
    // 0x792db4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x792db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x792db8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x792db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x792dbc: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x792dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_792dc0:
    // 0x792dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x792DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792DC0u;
        // 0x792dc4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792DC8u;
}
