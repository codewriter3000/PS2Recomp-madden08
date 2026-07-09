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

// Function: FUN_006d8d90
// Address: 0x6d8d90 - 0x6d8dc0
void FUN_006d8d90_0x6d8d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8d90_0x6d8d90");
#endif

    switch (ctx->pc) {
        case 0x6d8da0u: goto label_6d8da0;
        case 0x6d8dacu: goto label_6d8dac;
        case 0x6d8db4u: goto label_6d8db4;
        default: break;
    }

    ctx->pc = 0x6d8d90u;

    // 0x6d8d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d8d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d8d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d8d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8d98: 0xc1b3c3a  jal         func_6CF0E8
    ctx->pc = 0x6D8D98u;
    SET_GPR_U32(ctx, 31, 0x6D8DA0u);
    ctx->pc = 0x6CF0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CF0E8u, 0x6D8D98u, 0x6D8DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8DA0u;
label_6d8da0:
    // 0x6d8da0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6d8da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8da4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6D8DA4u;
    SET_GPR_U32(ctx, 31, 0x6D8DACu);
    ctx->pc = 0x6D8DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8DA4u;
    // 0x6d8da8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6D8DA4u, 0x6D8DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8DACu;
label_6d8dac:
    // 0x6d8dac: 0xc1b3bda  jal         func_6CEF68
    ctx->pc = 0x6D8DACu;
    SET_GPR_U32(ctx, 31, 0x6D8DB4u);
    ctx->pc = 0x6D8DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8DACu;
    // 0x6d8db0: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CEF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEF68u, 0x6D8DACu, 0x6D8DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8DB4u;
label_6d8db4:
    // 0x6d8db4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8db8: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8DB8u;
        // 0x6d8dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8DC0u;
}
