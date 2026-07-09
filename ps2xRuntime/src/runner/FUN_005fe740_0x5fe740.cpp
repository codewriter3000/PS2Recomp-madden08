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

// Function: FUN_005fe740
// Address: 0x5fe740 - 0x5fe760
void FUN_005fe740_0x5fe740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fe740_0x5fe740");
#endif

    ctx->pc = 0x5fe740u;

    // 0x5fe740: 0x2c8200da  sltiu       $v0, $a0, 0xDA
    ctx->pc = 0x5fe740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)218) ? 1 : 0);
    // 0x5fe744: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FE744u;
    {
        const bool branch_taken_0x5fe744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE744u;
        // 0x5fe748: 0x2c8300d4  sltiu       $v1, $a0, 0xD4 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)212) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe744) {
            ctx->pc = 0x5FE754u;
            goto label_5fe754;
        }
    }
    ctx->pc = 0x5FE74Cu;
    // 0x5fe74c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5FE74Cu;
    {
        const bool branch_taken_0x5fe74c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE74Cu;
        // 0x5fe750: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe74c) {
            ctx->pc = 0x5FE758u;
            goto label_5fe758;
        }
    }
    ctx->pc = 0x5FE754u;
label_5fe754:
    // 0x5fe754: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5fe754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5fe758:
    // 0x5fe758: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE760u;
}
