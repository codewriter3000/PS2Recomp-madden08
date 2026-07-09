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

// Function: FUN_0040dee8
// Address: 0x40dee8 - 0x40df18
void FUN_0040dee8_0x40dee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040dee8_0x40dee8");
#endif

    switch (ctx->pc) {
        case 0x40def8u: goto label_40def8;
        case 0x40df04u: goto label_40df04;
        default: break;
    }

    ctx->pc = 0x40dee8u;

    // 0x40dee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40dee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40deec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40deecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40def0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40DEF0u;
    SET_GPR_U32(ctx, 31, 0x40DEF8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40DEF0u, 0x40DEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DEF8u;
label_40def8:
    // 0x40def8: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40def8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40defc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40DEFCu;
    SET_GPR_U32(ctx, 31, 0x40DF04u);
    ctx->pc = 0x40DF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DEFCu;
    // 0x40df00: 0xa0620114  sb          $v0, 0x114($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 276), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40DEFCu, 0x40DF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DF04u;
label_40df04:
    // 0x40df04: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40df04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40df08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40df08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40df0c: 0xa0620115  sb          $v0, 0x115($v1)
    ctx->pc = 0x40df0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 277), (uint8_t)GPR_U32(ctx, 2));
    // 0x40df10: 0x3e00008  jr          $ra
    ctx->pc = 0x40DF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DF10u;
        // 0x40df14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40DF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40DF18u;
}
