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

// Function: sub_0079C248
// Address: 0x79c248 - 0x79c2a0
void sub_0079C248_0x79c248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079C248_0x79c248");
#endif

    ctx->pc = 0x79c248u;

    // 0x79c248: 0xac8000b8  sw          $zero, 0xB8($a0)
    ctx->pc = 0x79c248u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 0));
    // 0x79c24c: 0xac8000c0  sw          $zero, 0xC0($a0)
    ctx->pc = 0x79c24cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 0));
    // 0x79c250: 0xac8000c4  sw          $zero, 0xC4($a0)
    ctx->pc = 0x79c250u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 0));
    // 0x79c254: 0xac8000c8  sw          $zero, 0xC8($a0)
    ctx->pc = 0x79c254u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 0));
    // 0x79c258: 0xac8000cc  sw          $zero, 0xCC($a0)
    ctx->pc = 0x79c258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 204), GPR_U32(ctx, 0));
    // 0x79c25c: 0xac8000d0  sw          $zero, 0xD0($a0)
    ctx->pc = 0x79c25cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 0));
    // 0x79c260: 0xac8000d4  sw          $zero, 0xD4($a0)
    ctx->pc = 0x79c260u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 0));
    // 0x79c264: 0xac8000d8  sw          $zero, 0xD8($a0)
    ctx->pc = 0x79c264u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 216), GPR_U32(ctx, 0));
    // 0x79c268: 0xac8000dc  sw          $zero, 0xDC($a0)
    ctx->pc = 0x79c268u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 0));
    // 0x79c26c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x79c26cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x79c270: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x79c270u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x79c274: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x79c274u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x79c278: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x79c278u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x79c27c: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x79c27cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x79c280: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x79c280u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x79c284: 0xac800090  sw          $zero, 0x90($a0)
    ctx->pc = 0x79c284u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 0));
    // 0x79c288: 0xac8000a0  sw          $zero, 0xA0($a0)
    ctx->pc = 0x79c288u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 0));
    // 0x79c28c: 0xac8000a4  sw          $zero, 0xA4($a0)
    ctx->pc = 0x79c28cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 0));
    // 0x79c290: 0xac8000b0  sw          $zero, 0xB0($a0)
    ctx->pc = 0x79c290u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 0));
    // 0x79c294: 0x3e00008  jr          $ra
    ctx->pc = 0x79C294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C294u;
        // 0x79c298: 0xac8000b4  sw          $zero, 0xB4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C29Cu;
    // 0x79c29c: 0x0  nop
    ctx->pc = 0x79c29cu;
    // NOP
}
