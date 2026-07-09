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

// Function: FUN_003b8000
// Address: 0x3b8000 - 0x3b8028
void FUN_003b8000_0x3b8000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8000_0x3b8000");
#endif

    switch (ctx->pc) {
        case 0x3b801cu: goto label_3b801c;
        default: break;
    }

    ctx->pc = 0x3b8000u;

    // 0x3b8000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8004: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3b8004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3b8008: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b8008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3b800c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b800cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b8010: 0xaf824780  sw          $v0, 0x4780($gp)
    ctx->pc = 0x3b8010u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18304), GPR_U32(ctx, 2));
    // 0x3b8014: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3B8014u;
    SET_GPR_U32(ctx, 31, 0x3B801Cu);
    ctx->pc = 0x3B8018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8014u;
    // 0x3b8018: 0x24a586b8  addiu       $a1, $a1, -0x7948 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3B8014u, 0x3B801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B801Cu;
label_3b801c:
    // 0x3b801c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b801cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8020: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8020u;
        // 0x3b8024: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8028u;
}
