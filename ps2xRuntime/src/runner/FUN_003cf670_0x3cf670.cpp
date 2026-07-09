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

// Function: FUN_003cf670
// Address: 0x3cf670 - 0x3cf6a8
void FUN_003cf670_0x3cf670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cf670_0x3cf670");
#endif

    switch (ctx->pc) {
        case 0x3cf684u: goto label_3cf684;
        default: break;
    }

    ctx->pc = 0x3cf670u;

    // 0x3cf670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cf674: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cf678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cf67c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3CF67Cu;
    SET_GPR_U32(ctx, 31, 0x3CF684u);
    ctx->pc = 0x3CF680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF67Cu;
    // 0x3cf680: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CF67Cu, 0x3CF684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF684u;
label_3cf684:
    // 0x3cf684: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cf684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3cf688: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cf688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf68c: 0x24634228  addiu       $v1, $v1, 0x4228
    ctx->pc = 0x3cf68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16936));
    // 0x3cf690: 0xae0000c4  sw          $zero, 0xC4($s0)
    ctx->pc = 0x3cf690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
    // 0x3cf694: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3cf694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3cf698: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cf69c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cf6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3CF6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF6A0u;
        // 0x3cf6a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF6A8u;
}
