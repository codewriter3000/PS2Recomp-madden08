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

// Function: FUN_007c1250
// Address: 0x7c1250 - 0x7c1278
void FUN_007c1250_0x7c1250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c1250_0x7c1250");
#endif

    ctx->pc = 0x7c1250u;

    // 0x7c1250: 0x3c035100  lui         $v1, 0x5100
    ctx->pc = 0x7c1250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20736 << 16));
    // 0x7c1254: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x7c1254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x7c1258: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x7c1258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x7c125c: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x7c125cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x7c1260: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x7c1260u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7c1264: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x7c1264u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x7c1268: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x7c1268u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x7c126c: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x7c126cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7c1270: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1270u;
        // 0x7c1274: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1278u;
}
