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

// Function: FUN_0058c920
// Address: 0x58c920 - 0x58c94c
void FUN_0058c920_0x58c920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058c920_0x58c920");
#endif

    switch (ctx->pc) {
        case 0x58c938u: goto label_58c938;
        default: break;
    }

    ctx->pc = 0x58c920u;

    // 0x58c920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58c920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58c924: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58c924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58c928: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58c928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c92c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58c92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58c930: 0xc162e68  jal         func_58B9A0
    ctx->pc = 0x58C930u;
    SET_GPR_U32(ctx, 31, 0x58C938u);
    ctx->pc = 0x58C934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C930u;
    // 0x58c934: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A0u, 0x58C930u, 0x58C938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C938u;
label_58c938:
    // 0x58c938: 0xa200003c  sb          $zero, 0x3C($s0)
    ctx->pc = 0x58c938u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x58c93c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58c93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58c940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58c940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58c944: 0x3e00008  jr          $ra
    ctx->pc = 0x58C944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C944u;
        // 0x58c948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C94Cu;
}
