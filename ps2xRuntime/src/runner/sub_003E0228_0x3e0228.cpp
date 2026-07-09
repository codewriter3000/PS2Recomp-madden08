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

// Function: sub_003E0228
// Address: 0x3e0228 - 0x3e0268
void sub_003E0228_0x3e0228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E0228_0x3e0228");
#endif

    switch (ctx->pc) {
        case 0x3e0244u: goto label_3e0244;
        default: break;
    }

    ctx->pc = 0x3e0228u;

    // 0x3e0228: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e0228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e022c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e022cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e0230: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3e0230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3e0234: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e0234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e0238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e023c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x3E023Cu;
    SET_GPR_U32(ctx, 31, 0x3E0244u);
    ctx->pc = 0x3E0240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E023Cu;
    // 0x3e0240: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3E023Cu, 0x3E0244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0244u;
label_3e0244:
    // 0x3e0244: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x3e0244u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x3e0248: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3e0248u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e024c: 0xa200ffff  sb          $zero, -0x1($s0)
    ctx->pc = 0x3e024cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e0250: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e0250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e0254: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e0254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e0258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e0258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e025c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E025Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E025Cu;
        // 0x3e0260: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E025Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0264u;
    // 0x3e0264: 0x0  nop
    ctx->pc = 0x3e0264u;
    // NOP
}
