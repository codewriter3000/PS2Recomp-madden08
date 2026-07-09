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

// Function: sub_00699D98
// Address: 0x699d98 - 0x699dc8
void sub_00699D98_0x699d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00699D98_0x699d98");
#endif

    switch (ctx->pc) {
        case 0x699db8u: goto label_699db8;
        default: break;
    }

    ctx->pc = 0x699d98u;

    // 0x699d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x699d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x699d9c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x699d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699da0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x699da0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699da4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x699da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x699da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699dac: 0x2445f470  addiu       $a1, $v0, -0xB90
    ctx->pc = 0x699dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964336));
    // 0x699db0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x699DB0u;
    SET_GPR_U32(ctx, 31, 0x699DB8u);
    ctx->pc = 0x699DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699DB0u;
    // 0x699db4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x699DB0u, 0x699DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699DB8u;
label_699db8:
    // 0x699db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x699DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699DBCu;
        // 0x699dc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699DC4u;
    // 0x699dc4: 0x0  nop
    ctx->pc = 0x699dc4u;
    // NOP
}
