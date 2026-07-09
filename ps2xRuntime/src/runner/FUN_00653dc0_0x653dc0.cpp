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

// Function: FUN_00653dc0
// Address: 0x653dc0 - 0x653df0
void FUN_00653dc0_0x653dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00653dc0_0x653dc0");
#endif

    switch (ctx->pc) {
        case 0x653de4u: goto label_653de4;
        default: break;
    }

    ctx->pc = 0x653dc0u;

    // 0x653dc0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x653dc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653dc4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x653dc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x653dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x653dcc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x653dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653dd0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x653dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x653dd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x653dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x653dd8: 0x24a59690  addiu       $a1, $a1, -0x6970
    ctx->pc = 0x653dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940304));
    // 0x653ddc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653DDCu;
    SET_GPR_U32(ctx, 31, 0x653DE4u);
    ctx->pc = 0x653DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653DDCu;
    // 0x653de0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653DDCu, 0x653DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653DE4u;
label_653de4:
    // 0x653de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x653de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x653de8: 0x3e00008  jr          $ra
    ctx->pc = 0x653DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653DE8u;
        // 0x653dec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x653DF0u;
}
