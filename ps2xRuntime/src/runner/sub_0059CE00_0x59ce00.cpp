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

// Function: sub_0059CE00
// Address: 0x59ce00 - 0x59ce30
void sub_0059CE00_0x59ce00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059CE00_0x59ce00");
#endif

    switch (ctx->pc) {
        case 0x59ce10u: goto label_59ce10;
        case 0x59ce18u: goto label_59ce18;
        case 0x59ce20u: goto label_59ce20;
        default: break;
    }

    ctx->pc = 0x59ce00u;

    // 0x59ce00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59ce00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59ce04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59ce04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ce08: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59CE08u;
    SET_GPR_U32(ctx, 31, 0x59CE10u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59CE08u, 0x59CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CE10u;
label_59ce10:
    // 0x59ce10: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x59CE10u;
    SET_GPR_U32(ctx, 31, 0x59CE18u);
    ctx->pc = 0x59CE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CE10u;
    // 0x59ce14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x59CE10u, 0x59CE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CE18u;
label_59ce18:
    // 0x59ce18: 0xc151454  jal         func_545150
    ctx->pc = 0x59CE18u;
    SET_GPR_U32(ctx, 31, 0x59CE20u);
    ctx->pc = 0x59CE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CE18u;
    // 0x59ce1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x59CE18u, 0x59CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CE20u;
label_59ce20:
    // 0x59ce20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59ce20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59ce24: 0x3e00008  jr          $ra
    ctx->pc = 0x59CE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CE24u;
        // 0x59ce28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59CE2Cu;
    // 0x59ce2c: 0x0  nop
    ctx->pc = 0x59ce2cu;
    // NOP
}
