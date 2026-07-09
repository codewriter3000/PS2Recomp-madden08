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

// Function: FUN_0037c620
// Address: 0x37c620 - 0x37c658
void FUN_0037c620_0x37c620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c620_0x37c620");
#endif

    switch (ctx->pc) {
        case 0x37c640u: goto label_37c640;
        default: break;
    }

    ctx->pc = 0x37c620u;

    // 0x37c620: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37c620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37c624: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37c624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37c628: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37c628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37c62c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37c62cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37c634: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37c634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c638: 0xc115d5a  jal         func_457568
    ctx->pc = 0x37C638u;
    SET_GPR_U32(ctx, 31, 0x37C640u);
    ctx->pc = 0x37C63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C638u;
    // 0x37c63c: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37C638u, 0x37C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C640u;
label_37c640:
    // 0x37c640: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x37c640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x37c644: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37c644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37c648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37c648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37c64c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37c650: 0x3e00008  jr          $ra
    ctx->pc = 0x37C650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C650u;
        // 0x37c654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C658u;
}
