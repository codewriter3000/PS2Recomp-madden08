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

// Function: FUN_003cf550
// Address: 0x3cf550 - 0x3cf584
void FUN_003cf550_0x3cf550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cf550_0x3cf550");
#endif

    switch (ctx->pc) {
        case 0x3cf570u: goto label_3cf570;
        default: break;
    }

    ctx->pc = 0x3cf550u;

    // 0x3cf550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cf554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cf558: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cf55c: 0x8c900014  lw          $s0, 0x14($a0)
    ctx->pc = 0x3cf55cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3cf560: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CF560u;
    {
        const bool branch_taken_0x3cf560 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF560u;
        // 0x3cf564: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf560) {
            ctx->pc = 0x3CF574u;
            goto label_3cf574;
        }
    }
    ctx->pc = 0x3CF568u;
    // 0x3cf568: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3CF568u;
    SET_GPR_U32(ctx, 31, 0x3CF570u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF568u, 0x3CF570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF570u;
label_3cf570:
    // 0x3cf570: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cf570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cf574:
    // 0x3cf574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cf578: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cf57c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CF57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF57Cu;
        // 0x3cf580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF584u;
}
