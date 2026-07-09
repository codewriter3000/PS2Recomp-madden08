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

// Function: FUN_00581cb8
// Address: 0x581cb8 - 0x581cd8
void FUN_00581cb8_0x581cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00581cb8_0x581cb8");
#endif

    switch (ctx->pc) {
        case 0x581cccu: goto label_581ccc;
        default: break;
    }

    ctx->pc = 0x581cb8u;

    // 0x581cb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x581cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x581cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x581cc0: 0x8c820064  lw          $v0, 0x64($a0)
    ctx->pc = 0x581cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x581cc4: 0xc1d6f12  jal         func_75BC48
    ctx->pc = 0x581CC4u;
    SET_GPR_U32(ctx, 31, 0x581CCCu);
    ctx->pc = 0x581CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581CC4u;
    // 0x581cc8: 0x94460006  lhu         $a2, 0x6($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BC48u, 0x581CC4u, 0x581CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581CCCu;
label_581ccc:
    // 0x581ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x581cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x581CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581CD0u;
        // 0x581cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581CD8u;
}
