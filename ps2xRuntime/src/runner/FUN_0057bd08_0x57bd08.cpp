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

// Function: FUN_0057bd08
// Address: 0x57bd08 - 0x57bd30
void FUN_0057bd08_0x57bd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057bd08_0x57bd08");
#endif

    switch (ctx->pc) {
        case 0x57bd18u: goto label_57bd18;
        case 0x57bd24u: goto label_57bd24;
        default: break;
    }

    ctx->pc = 0x57bd08u;

    // 0x57bd08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57bd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57bd0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57bd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57bd10: 0xc15ef34  jal         func_57BCD0
    ctx->pc = 0x57BD10u;
    SET_GPR_U32(ctx, 31, 0x57BD18u);
    ctx->pc = 0x57BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57BCD0u, 0x57BD10u, 0x57BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BD18u;
label_57bd18:
    // 0x57bd18: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x57bd18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x57bd1c: 0xc15ec68  jal         func_57B1A0
    ctx->pc = 0x57BD1Cu;
    SET_GPR_U32(ctx, 31, 0x57BD24u);
    ctx->pc = 0x57BD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BD1Cu;
    // 0x57bd20: 0x2484d398  addiu       $a0, $a0, -0x2C68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B1A0u, 0x57BD1Cu, 0x57BD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BD24u;
label_57bd24:
    // 0x57bd24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57bd24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57bd28: 0x3e00008  jr          $ra
    ctx->pc = 0x57BD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BD28u;
        // 0x57bd2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57BD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57BD30u;
}
