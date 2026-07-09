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

// Function: FUN_00473d90
// Address: 0x473d90 - 0x473dc0
void FUN_00473d90_0x473d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00473d90_0x473d90");
#endif

    switch (ctx->pc) {
        case 0x473db0u: goto label_473db0;
        default: break;
    }

    ctx->pc = 0x473d90u;

    // 0x473d90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x473d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x473d94: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x473d94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473d98: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x473d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x473d9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x473d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x473da0: 0x24a56c68  addiu       $a1, $a1, 0x6C68
    ctx->pc = 0x473da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27752));
    // 0x473da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x473da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473da8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x473DA8u;
    SET_GPR_U32(ctx, 31, 0x473DB0u);
    ctx->pc = 0x473DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473DA8u;
    // 0x473dac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x473DA8u, 0x473DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473DB0u;
label_473db0:
    // 0x473db0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x473db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473db4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x473db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x473db8: 0x3e00008  jr          $ra
    ctx->pc = 0x473DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x473DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473DB8u;
        // 0x473dbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x473DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x473DC0u;
}
