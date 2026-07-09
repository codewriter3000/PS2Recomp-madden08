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

// Function: FUN_00741d90
// Address: 0x741d90 - 0x741de0
void FUN_00741d90_0x741d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741d90_0x741d90");
#endif

    switch (ctx->pc) {
        case 0x741db8u: goto label_741db8;
        case 0x741dc8u: goto label_741dc8;
        default: break;
    }

    ctx->pc = 0x741d90u;

    // 0x741d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x741d94: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x741d94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x741d98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x741d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741d9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x741da0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x741da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741da4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x741da4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741dac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x741dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741db0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x741DB0u;
    SET_GPR_U32(ctx, 31, 0x741DB8u);
    ctx->pc = 0x741DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741DB0u;
    // 0x741db4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x741DB0u, 0x741DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741DB8u;
label_741db8:
    // 0x741db8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x741db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x741dbc: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x741dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x741dc0: 0xc1f0ade  jal         func_7C2B78
    ctx->pc = 0x741DC0u;
    SET_GPR_U32(ctx, 31, 0x741DC8u);
    ctx->pc = 0x741DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741DC0u;
    // 0x741dc4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2B78u, 0x741DC0u, 0x741DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741DC8u;
label_741dc8:
    // 0x741dc8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x741dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741dcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x741dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x741dd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x741dd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x741DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741DD8u;
        // 0x741ddc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741DE0u;
}
