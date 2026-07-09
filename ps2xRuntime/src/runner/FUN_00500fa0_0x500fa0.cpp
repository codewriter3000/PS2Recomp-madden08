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

// Function: FUN_00500fa0
// Address: 0x500fa0 - 0x500fc0
void FUN_00500fa0_0x500fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00500fa0_0x500fa0");
#endif

    switch (ctx->pc) {
        case 0x500fb4u: goto label_500fb4;
        default: break;
    }

    ctx->pc = 0x500fa0u;

    // 0x500fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x500fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x500fa4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x500fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x500fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x500fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x500fac: 0xc1403d8  jal         func_500F60
    ctx->pc = 0x500FACu;
    SET_GPR_U32(ctx, 31, 0x500FB4u);
    ctx->pc = 0x500FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500FACu;
    // 0x500fb0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x500F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x500F60u, 0x500FACu, 0x500FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500FB4u;
label_500fb4:
    // 0x500fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x500fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x500fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x500FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x500FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500FB8u;
        // 0x500fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x500FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x500FC0u;
}
