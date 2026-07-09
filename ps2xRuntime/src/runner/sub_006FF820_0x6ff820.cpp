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

// Function: sub_006FF820
// Address: 0x6ff820 - 0x6ff860
void sub_006FF820_0x6ff820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FF820_0x6ff820");
#endif

    switch (ctx->pc) {
        case 0x6ff850u: goto label_6ff850;
        default: break;
    }

    ctx->pc = 0x6ff820u;

    // 0x6ff820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ff820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ff824: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6ff824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ff828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ff82c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x6ff82cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff830: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x6ff830u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x6ff834: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6ff834u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff838: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ff838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ff83c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ff83cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff840: 0x24a53448  addiu       $a1, $a1, 0x3448
    ctx->pc = 0x6ff840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13384));
    // 0x6ff844: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ff844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff848: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FF848u;
    SET_GPR_U32(ctx, 31, 0x6FF850u);
    ctx->pc = 0x6FF84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF848u;
    // 0x6ff84c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FF848u, 0x6FF850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF850u;
label_6ff850:
    // 0x6ff850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff854: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF854u;
        // 0x6ff858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF85Cu;
    // 0x6ff85c: 0x0  nop
    ctx->pc = 0x6ff85cu;
    // NOP
}
