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

// Function: FUN_00680dd0
// Address: 0x680dd0 - 0x680df8
void FUN_00680dd0_0x680dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00680dd0_0x680dd0");
#endif

    switch (ctx->pc) {
        case 0x680decu: goto label_680dec;
        default: break;
    }

    ctx->pc = 0x680dd0u;

    // 0x680dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x680dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x680dd4: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x680dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680ddc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x680ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x680de0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x680de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680de4: 0xc1a07f8  jal         func_681FE0
    ctx->pc = 0x680DE4u;
    SET_GPR_U32(ctx, 31, 0x680DECu);
    ctx->pc = 0x680DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680DE4u;
    // 0x680de8: 0xa0620045  sb          $v0, 0x45($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 69), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681FE0u, 0x680DE4u, 0x680DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680DECu;
label_680dec:
    // 0x680dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680df0: 0x3e00008  jr          $ra
    ctx->pc = 0x680DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680DF0u;
        // 0x680df4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680DF8u;
}
