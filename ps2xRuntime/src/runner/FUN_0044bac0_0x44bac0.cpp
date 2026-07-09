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

// Function: FUN_0044bac0
// Address: 0x44bac0 - 0x44baf4
void FUN_0044bac0_0x44bac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044bac0_0x44bac0");
#endif

    switch (ctx->pc) {
        case 0x44bae0u: goto label_44bae0;
        default: break;
    }

    ctx->pc = 0x44bac0u;

    // 0x44bac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44bac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44bac4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44bac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44bac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44bac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44bacc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44baccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bad0: 0xae060014  sw          $a2, 0x14($s0)
    ctx->pc = 0x44bad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
    // 0x44bad4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x44bad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x44bad8: 0xc0cccd4  jal         func_333350
    ctx->pc = 0x44BAD8u;
    SET_GPR_U32(ctx, 31, 0x44BAE0u);
    ctx->pc = 0x44BADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BAD8u;
    // 0x44badc: 0x8e06001c  lw          $a2, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333350u, 0x44BAD8u, 0x44BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BAE0u;
label_44bae0:
    // 0x44bae0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x44bae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x44bae4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44bae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44bae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44baec: 0x3e00008  jr          $ra
    ctx->pc = 0x44BAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BAECu;
        // 0x44baf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BAF4u;
}
