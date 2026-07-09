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

// Function: FUN_008294e0
// Address: 0x8294e0 - 0x829504
void FUN_008294e0_0x8294e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008294e0_0x8294e0");
#endif

    switch (ctx->pc) {
        case 0x8294f4u: goto label_8294f4;
        default: break;
    }

    ctx->pc = 0x8294e0u;

    // 0x8294e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8294e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8294e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8294e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8294e8: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x8294e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8294ec: 0xc211bc6  jal         func_846F18
    ctx->pc = 0x8294ECu;
    SET_GPR_U32(ctx, 31, 0x8294F4u);
    ctx->pc = 0x8294F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8294ECu;
    // 0x8294f0: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846F18u, 0x8294ECu, 0x8294F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8294F4u;
label_8294f4:
    // 0x8294f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8294f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8294f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8294f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8294fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8294FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x829500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8294FCu;
        // 0x829500: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8294FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x829504u;
}
