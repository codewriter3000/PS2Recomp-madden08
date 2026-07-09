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

// Function: FUN_007bdee0
// Address: 0x7bdee0 - 0x7bdf20
void FUN_007bdee0_0x7bdee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bdee0_0x7bdee0");
#endif

    switch (ctx->pc) {
        case 0x7bdefcu: goto label_7bdefc;
        case 0x7bdf04u: goto label_7bdf04;
        case 0x7bdf0cu: goto label_7bdf0c;
        default: break;
    }

    ctx->pc = 0x7bdee0u;

    // 0x7bdee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bdee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7bdee4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bdee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7bdee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7bdee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7bdeec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7bdeecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bdef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bdef4: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7BDEF4u;
    SET_GPR_U32(ctx, 31, 0x7BDEFCu);
    ctx->pc = 0x7BDEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDEF4u;
    // 0x7bdef8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7BDEF4u, 0x7BDEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDEFCu;
label_7bdefc:
    // 0x7bdefc: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7BDEFCu;
    SET_GPR_U32(ctx, 31, 0x7BDF04u);
    ctx->pc = 0x7BDF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDEFCu;
    // 0x7bdf00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7BDEFCu, 0x7BDF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDF04u;
label_7bdf04:
    // 0x7bdf04: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7BDF04u;
    SET_GPR_U32(ctx, 31, 0x7BDF0Cu);
    ctx->pc = 0x7BDF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDF04u;
    // 0x7bdf08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7BDF04u, 0x7BDF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDF0Cu;
label_7bdf0c:
    // 0x7bdf0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bdf0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bdf10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7bdf10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bdf14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bdf14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bdf18: 0x3e00008  jr          $ra
    ctx->pc = 0x7BDF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BDF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDF18u;
        // 0x7bdf1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BDF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BDF20u;
}
