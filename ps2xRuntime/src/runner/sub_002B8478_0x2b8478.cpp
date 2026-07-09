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

// Function: sub_002B8478
// Address: 0x2b8478 - 0x2b84a0
void sub_002B8478_0x2b8478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8478_0x2b8478");
#endif

    switch (ctx->pc) {
        case 0x2b8490u: goto label_2b8490;
        default: break;
    }

    ctx->pc = 0x2b8478u;

    // 0x2b8478: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b8478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b847c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b847cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b8480: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b8484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8488: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B8488u;
    SET_GPR_U32(ctx, 31, 0x2B8490u);
    ctx->pc = 0x2B848Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8488u;
    // 0x2b848c: 0x24a53b70  addiu       $a1, $a1, 0x3B70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B8488u, 0x2B8490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8490u;
label_2b8490:
    // 0x2b8490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8494: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8494u;
        // 0x2b8498: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B849Cu;
    // 0x2b849c: 0x0  nop
    ctx->pc = 0x2b849cu;
    // NOP
}
