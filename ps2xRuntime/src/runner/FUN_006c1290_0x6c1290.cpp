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

// Function: FUN_006c1290
// Address: 0x6c1290 - 0x6c12b8
void FUN_006c1290_0x6c1290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c1290_0x6c1290");
#endif

    switch (ctx->pc) {
        case 0x6c12a4u: goto label_6c12a4;
        case 0x6c12acu: goto label_6c12ac;
        default: break;
    }

    ctx->pc = 0x6c1290u;

    // 0x6c1290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c1290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c1294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c1294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c1298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c129c: 0xc1ba77e  jal         func_6E9DF8
    ctx->pc = 0x6C129Cu;
    SET_GPR_U32(ctx, 31, 0x6C12A4u);
    ctx->pc = 0x6C12A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C129Cu;
    // 0x6c12a0: 0xaf80baf0  sw          $zero, -0x4510($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949616), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9DF8u, 0x6C129Cu, 0x6C12A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C12A4u;
label_6c12a4:
    // 0x6c12a4: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x6C12A4u;
    SET_GPR_U32(ctx, 31, 0x6C12ACu);
    ctx->pc = 0x6C12A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C12A4u;
    // 0x6c12a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x6C12A4u, 0x6C12ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C12ACu;
label_6c12ac:
    // 0x6c12ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c12acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c12b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C12B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C12B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C12B0u;
        // 0x6c12b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C12B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C12B8u;
}
