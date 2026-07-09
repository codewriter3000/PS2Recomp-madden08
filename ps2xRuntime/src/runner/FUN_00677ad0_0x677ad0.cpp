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

// Function: FUN_00677ad0
// Address: 0x677ad0 - 0x677af8
void FUN_00677ad0_0x677ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00677ad0_0x677ad0");
#endif

    switch (ctx->pc) {
        case 0x677ae0u: goto label_677ae0;
        case 0x677ae8u: goto label_677ae8;
        default: break;
    }

    ctx->pc = 0x677ad0u;

    // 0x677ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x677ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x677ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x677ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x677ad8: 0xc18ea1e  jal         func_63A878
    ctx->pc = 0x677AD8u;
    SET_GPR_U32(ctx, 31, 0x677AE0u);
    ctx->pc = 0x677ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677AD8u;
    // 0x677adc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A878u, 0x677AD8u, 0x677AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677AE0u;
label_677ae0:
    // 0x677ae0: 0xc19e342  jal         func_678D08
    ctx->pc = 0x677AE0u;
    SET_GPR_U32(ctx, 31, 0x677AE8u);
    ctx->pc = 0x678D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678D08u, 0x677AE0u, 0x677AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677AE8u;
label_677ae8:
    // 0x677ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x677ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x677aec: 0xa380a564  sb          $zero, -0x5A9C($gp)
    ctx->pc = 0x677aecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944100), (uint8_t)GPR_U32(ctx, 0));
    // 0x677af0: 0x3e00008  jr          $ra
    ctx->pc = 0x677AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x677AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677AF0u;
        // 0x677af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677AF8u;
}
