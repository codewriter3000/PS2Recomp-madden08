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

// Function: sub_0036F620
// Address: 0x36f620 - 0x36f658
void sub_0036F620_0x36f620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036F620_0x36f620");
#endif

    switch (ctx->pc) {
        case 0x36f634u: goto label_36f634;
        default: break;
    }

    ctx->pc = 0x36f620u;

    // 0x36f620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36f620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36f624: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36f624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x36f628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36f62c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x36F62Cu;
    SET_GPR_U32(ctx, 31, 0x36F634u);
    ctx->pc = 0x36F630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F62Cu;
    // 0x36f630: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36F62Cu, 0x36F634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F634u;
label_36f634:
    // 0x36f634: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36f634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36f638: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36f638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f63c: 0x2463b848  addiu       $v1, $v1, -0x47B8
    ctx->pc = 0x36f63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948936));
    // 0x36f640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36f644: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36f644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x36f648: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36f648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36f64c: 0x3e00008  jr          $ra
    ctx->pc = 0x36F64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F64Cu;
        // 0x36f650: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F654u;
    // 0x36f654: 0x0  nop
    ctx->pc = 0x36f654u;
    // NOP
}
