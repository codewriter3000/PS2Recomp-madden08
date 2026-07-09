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

// Function: FUN_005e6df8
// Address: 0x5e6df8 - 0x5e6e38
void FUN_005e6df8_0x5e6df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e6df8_0x5e6df8");
#endif

    switch (ctx->pc) {
        case 0x5e6e18u: goto label_5e6e18;
        case 0x5e6e20u: goto label_5e6e20;
        default: break;
    }

    ctx->pc = 0x5e6df8u;

    // 0x5e6df8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e6df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e6dfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e6dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e6e00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e6e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e6e04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5e6e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6e08: 0x26300014  addiu       $s0, $s1, 0x14
    ctx->pc = 0x5e6e08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x5e6e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6e10: 0xc162ece  jal         func_58BB38
    ctx->pc = 0x5E6E10u;
    SET_GPR_U32(ctx, 31, 0x5E6E18u);
    ctx->pc = 0x5E6E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6E10u;
    // 0x5e6e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB38u, 0x5E6E10u, 0x5E6E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6E18u;
label_5e6e18:
    // 0x5e6e18: 0xc162e68  jal         func_58B9A0
    ctx->pc = 0x5E6E18u;
    SET_GPR_U32(ctx, 31, 0x5E6E20u);
    ctx->pc = 0x5E6E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6E18u;
    // 0x5e6e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A0u, 0x5E6E18u, 0x5E6E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6E20u;
label_5e6e20:
    // 0x5e6e20: 0xa22001a4  sb          $zero, 0x1A4($s1)
    ctx->pc = 0x5e6e20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 420), (uint8_t)GPR_U32(ctx, 0));
    // 0x5e6e24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e6e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e6e28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e6e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e6e2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6e30: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E30u;
        // 0x5e6e34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6E38u;
}
