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

// Function: FUN_005e2258
// Address: 0x5e2258 - 0x5e2298
void FUN_005e2258_0x5e2258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e2258_0x5e2258");
#endif

    switch (ctx->pc) {
        case 0x5e2274u: goto label_5e2274;
        case 0x5e2284u: goto label_5e2284;
        default: break;
    }

    ctx->pc = 0x5e2258u;

    // 0x5e2258: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e2258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e225c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e225cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e2260: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e2260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e2264: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5e2264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e2268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e226c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E226Cu;
    SET_GPR_U32(ctx, 31, 0x5E2274u);
    ctx->pc = 0x5E2270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E226Cu;
    // 0x5e2270: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E226Cu, 0x5E2274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2274u;
label_5e2274:
    // 0x5e2274: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5e2274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2278: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5e2278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e227c: 0xc178854  jal         func_5E2150
    ctx->pc = 0x5E227Cu;
    SET_GPR_U32(ctx, 31, 0x5E2284u);
    ctx->pc = 0x5E2280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E227Cu;
    // 0x5e2280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2150u, 0x5E227Cu, 0x5E2284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2284u;
label_5e2284:
    // 0x5e2284: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e2284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e2288: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e2288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e228c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e228cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e2290: 0x3e00008  jr          $ra
    ctx->pc = 0x5E2290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E2294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2290u;
        // 0x5e2294: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E2290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E2298u;
}
