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

// Function: FUN_00819da8
// Address: 0x819da8 - 0x819df0
void FUN_00819da8_0x819da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819da8_0x819da8");
#endif

    switch (ctx->pc) {
        case 0x819dd4u: goto label_819dd4;
        default: break;
    }

    ctx->pc = 0x819da8u;

    // 0x819da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x819da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x819dac: 0x3c080082  lui         $t0, 0x82
    ctx->pc = 0x819dacu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)130 << 16));
    // 0x819db0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x819db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x819db4: 0x25089bd0  addiu       $t0, $t0, -0x6430
    ctx->pc = 0x819db4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294941648));
    // 0x819db8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x819db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x819dbc: 0x8c8431b8  lw          $a0, 0x31B8($a0)
    ctx->pc = 0x819dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9131B8u));
    // 0x819dc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x819dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819dc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x819dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x819dc8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x819dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819dcc: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x819DCCu;
    SET_GPR_U32(ctx, 31, 0x819DD4u);
    ctx->pc = 0x819DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819DCCu;
    // 0x819dd0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x819DCCu, 0x819DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819DD4u;
label_819dd4:
    // 0x819dd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x819dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x819dd8: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x819DD8u;
    {
        const bool branch_taken_0x819dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x819DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819DD8u;
        // 0x819ddc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819dd8) {
            ctx->pc = 0x819DE4u;
            goto label_819de4;
        }
    }
    ctx->pc = 0x819DE0u;
    // 0x819de0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x819de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_819de4:
    // 0x819de4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x819de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819de8: 0x3e00008  jr          $ra
    ctx->pc = 0x819DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819DE8u;
        // 0x819dec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819DF0u;
}
