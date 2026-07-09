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

// Function: FUN_005967a0
// Address: 0x5967a0 - 0x5967cc
void FUN_005967a0_0x5967a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005967a0_0x5967a0");
#endif

    switch (ctx->pc) {
        case 0x5967b4u: goto label_5967b4;
        case 0x5967bcu: goto label_5967bc;
        default: break;
    }

    ctx->pc = 0x5967a0u;

    // 0x5967a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5967a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5967a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5967a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5967a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5967a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5967ac: 0xc1df78e  jal         func_77DE38
    ctx->pc = 0x5967ACu;
    SET_GPR_U32(ctx, 31, 0x5967B4u);
    ctx->pc = 0x5967B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5967ACu;
    // 0x5967b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77DE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77DE38u, 0x5967ACu, 0x5967B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5967B4u;
label_5967b4:
    // 0x5967b4: 0xc1607de  jal         func_581F78
    ctx->pc = 0x5967B4u;
    SET_GPR_U32(ctx, 31, 0x5967BCu);
    ctx->pc = 0x5967B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5967B4u;
    // 0x5967b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x5967B4u, 0x5967BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5967BCu;
label_5967bc:
    // 0x5967bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5967bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5967c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5967c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5967c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5967C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5967C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5967C4u;
        // 0x5967c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5967C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5967CCu;
}
