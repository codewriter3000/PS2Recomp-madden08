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

// Function: sub_00241770
// Address: 0x241770 - 0x2417a0
void sub_00241770_0x241770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241770_0x241770");
#endif

    switch (ctx->pc) {
        case 0x241780u: goto label_241780;
        default: break;
    }

    ctx->pc = 0x241770u;

    // 0x241770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x241774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x241778: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x241778u;
    SET_GPR_U32(ctx, 31, 0x241780u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x241778u, 0x241780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241780u;
label_241780:
    // 0x241780: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x241780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x241784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241788: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x241788u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x24178c: 0xa382e0bc  sb          $v0, -0x1F44($gp)
    ctx->pc = 0x24178cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959292), (uint8_t)GPR_U32(ctx, 2));
    // 0x241790: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x241790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x241794: 0x3e00008  jr          $ra
    ctx->pc = 0x241794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241794u;
        // 0x241798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24179Cu;
    // 0x24179c: 0x0  nop
    ctx->pc = 0x24179cu;
    // NOP
}
