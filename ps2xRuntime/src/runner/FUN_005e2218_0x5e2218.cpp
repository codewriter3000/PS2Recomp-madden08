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

// Function: FUN_005e2218
// Address: 0x5e2218 - 0x5e2258
void FUN_005e2218_0x5e2218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e2218_0x5e2218");
#endif

    switch (ctx->pc) {
        case 0x5e2234u: goto label_5e2234;
        case 0x5e2244u: goto label_5e2244;
        default: break;
    }

    ctx->pc = 0x5e2218u;

    // 0x5e2218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e2218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e221c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e221cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e2220: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e2220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e2224: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5e2224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e2228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e222c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E222Cu;
    SET_GPR_U32(ctx, 31, 0x5E2234u);
    ctx->pc = 0x5E2230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E222Cu;
    // 0x5e2230: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E222Cu, 0x5E2234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2234u;
label_5e2234:
    // 0x5e2234: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5e2234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2238: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5e2238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e223c: 0xc178854  jal         func_5E2150
    ctx->pc = 0x5E223Cu;
    SET_GPR_U32(ctx, 31, 0x5E2244u);
    ctx->pc = 0x5E2240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E223Cu;
    // 0x5e2240: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2150u, 0x5E223Cu, 0x5E2244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2244u;
label_5e2244:
    // 0x5e2244: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e2244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e2248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e2248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e224c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e224cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e2250: 0x3e00008  jr          $ra
    ctx->pc = 0x5E2250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E2254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2250u;
        // 0x5e2254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E2250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E2258u;
}
