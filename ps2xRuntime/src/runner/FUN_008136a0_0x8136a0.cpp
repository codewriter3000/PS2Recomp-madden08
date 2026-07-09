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

// Function: FUN_008136a0
// Address: 0x8136a0 - 0x8136c8
void FUN_008136a0_0x8136a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008136a0_0x8136a0");
#endif

    switch (ctx->pc) {
        case 0x8136bcu: goto label_8136bc;
        default: break;
    }

    ctx->pc = 0x8136a0u;

    // 0x8136a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8136a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8136a4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x8136a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8136a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8136a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8136ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8136acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8136b0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x8136b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8136b4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x8136B4u;
    SET_GPR_U32(ctx, 31, 0x8136BCu);
    ctx->pc = 0x8136B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8136B4u;
    // 0x8136b8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x8136B4u, 0x8136BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8136BCu;
label_8136bc:
    // 0x8136bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8136bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8136c0: 0x3e00008  jr          $ra
    ctx->pc = 0x8136C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8136C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8136C0u;
        // 0x8136c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8136C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8136C8u;
}
