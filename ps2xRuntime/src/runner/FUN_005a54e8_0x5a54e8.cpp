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

// Function: FUN_005a54e8
// Address: 0x5a54e8 - 0x5a5510
void FUN_005a54e8_0x5a54e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a54e8_0x5a54e8");
#endif

    switch (ctx->pc) {
        case 0x5a54f8u: goto label_5a54f8;
        case 0x5a5500u: goto label_5a5500;
        default: break;
    }

    ctx->pc = 0x5a54e8u;

    // 0x5a54e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a54e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a54ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a54ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a54f0: 0xc1d9b42  jal         func_766D08
    ctx->pc = 0x5A54F0u;
    SET_GPR_U32(ctx, 31, 0x5A54F8u);
    ctx->pc = 0x766D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766D08u, 0x5A54F0u, 0x5A54F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A54F8u;
label_5a54f8:
    // 0x5a54f8: 0xc1ba6c6  jal         func_6E9B18
    ctx->pc = 0x5A54F8u;
    SET_GPR_U32(ctx, 31, 0x5A5500u);
    ctx->pc = 0x5A54FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A54F8u;
    // 0x5a54fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9B18u, 0x5A54F8u, 0x5A5500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5500u;
label_5a5500:
    // 0x5a5500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a5500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a5504: 0xa38097ca  sb          $zero, -0x6836($gp)
    ctx->pc = 0x5a5504u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940618), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a5508: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5508u;
        // 0x5a550c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5510u;
}
