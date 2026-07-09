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

// Function: sub_00204538
// Address: 0x204538 - 0x204570
void sub_00204538_0x204538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204538_0x204538");
#endif

    switch (ctx->pc) {
        case 0x204560u: goto label_204560;
        default: break;
    }

    ctx->pc = 0x204538u;

    // 0x204538: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x204538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20453c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20453cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x204540: 0x310900ff  andi        $t1, $t0, 0xFF
    ctx->pc = 0x204540u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x204544: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x204544u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204548: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20454c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20454cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x204550: 0x24a56270  addiu       $a1, $a1, 0x6270
    ctx->pc = 0x204550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25200));
    // 0x204554: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x204554u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204558: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204558u;
    SET_GPR_U32(ctx, 31, 0x204560u);
    ctx->pc = 0x20455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204558u;
    // 0x20455c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204558u, 0x204560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204560u;
label_204560:
    // 0x204560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x204560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204564: 0x3e00008  jr          $ra
    ctx->pc = 0x204564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204564u;
        // 0x204568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20456Cu;
    // 0x20456c: 0x0  nop
    ctx->pc = 0x20456cu;
    // NOP
}
