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

// Function: sub_00204A08
// Address: 0x204a08 - 0x204a40
void sub_00204A08_0x204a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204A08_0x204a08");
#endif

    switch (ctx->pc) {
        case 0x204a30u: goto label_204a30;
        default: break;
    }

    ctx->pc = 0x204a08u;

    // 0x204a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x204a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x204a0c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x204a0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204a10: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204a10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x204a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x204a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x204a18: 0x24a56598  addiu       $a1, $a1, 0x6598
    ctx->pc = 0x204a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26008));
    // 0x204a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204a20: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x204a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x204a24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x204a24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204a28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204A28u;
    SET_GPR_U32(ctx, 31, 0x204A30u);
    ctx->pc = 0x204A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204A28u;
    // 0x204a2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204A28u, 0x204A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204A30u;
label_204a30:
    // 0x204a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x204a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204a34: 0x3e00008  jr          $ra
    ctx->pc = 0x204A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204A34u;
        // 0x204a38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204A3Cu;
    // 0x204a3c: 0x0  nop
    ctx->pc = 0x204a3cu;
    // NOP
}
