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

// Function: FUN_006523f0
// Address: 0x6523f0 - 0x652418
void FUN_006523f0_0x6523f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006523f0_0x6523f0");
#endif

    switch (ctx->pc) {
        case 0x65240cu: goto label_65240c;
        default: break;
    }

    ctx->pc = 0x6523f0u;

    // 0x6523f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6523f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6523f4: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x6523f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6523f8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6523f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6523fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6523fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x652400: 0x24a58af8  addiu       $a1, $a1, -0x7508
    ctx->pc = 0x652400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937336));
    // 0x652404: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x652404u;
    SET_GPR_U32(ctx, 31, 0x65240Cu);
    ctx->pc = 0x652408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652404u;
    // 0x652408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x652404u, 0x65240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65240Cu;
label_65240c:
    // 0x65240c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x65240cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x652410: 0x3e00008  jr          $ra
    ctx->pc = 0x652410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652410u;
        // 0x652414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652418u;
}
