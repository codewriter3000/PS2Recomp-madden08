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

// Function: FUN_003ba740
// Address: 0x3ba740 - 0x3ba778
void FUN_003ba740_0x3ba740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba740_0x3ba740");
#endif

    switch (ctx->pc) {
        case 0x3ba760u: goto label_3ba760;
        case 0x3ba768u: goto label_3ba768;
        default: break;
    }

    ctx->pc = 0x3ba740u;

    // 0x3ba740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ba744: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3ba744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3ba748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba74c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba750: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ba754: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3ba754u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3ba758: 0xc0ec1da  jal         func_3B0768
    ctx->pc = 0x3BA758u;
    SET_GPR_U32(ctx, 31, 0x3BA760u);
    ctx->pc = 0x3BA75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA758u;
    // 0x3ba75c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0768u, 0x3BA758u, 0x3BA760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA760u;
label_3ba760:
    // 0x3ba760: 0xc0ec240  jal         func_3B0900
    ctx->pc = 0x3BA760u;
    SET_GPR_U32(ctx, 31, 0x3BA768u);
    ctx->pc = 0x3BA764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA760u;
    // 0x3ba764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0900u, 0x3BA760u, 0x3BA768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA768u;
label_3ba768:
    // 0x3ba768: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba76c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba770: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA770u;
        // 0x3ba774: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA778u;
}
