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

// Function: FUN_002c56e0
// Address: 0x2c56e0 - 0x2c5720
void FUN_002c56e0_0x2c56e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c56e0_0x2c56e0");
#endif

    switch (ctx->pc) {
        case 0x2c5714u: goto label_2c5714;
        default: break;
    }

    ctx->pc = 0x2c56e0u;

    // 0x2c56e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c56e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c56e4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2c56e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c56e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c56e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c56ec: 0x3c044156  lui         $a0, 0x4156
    ctx->pc = 0x2c56ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16726 << 16));
    // 0x2c56f0: 0x34844154  ori         $a0, $a0, 0x4154
    ctx->pc = 0x2c56f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16724);
    // 0x2c56f4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2c56f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2c56f8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c56f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c56fc: 0xac4501c8  sw          $a1, 0x1C8($v0)
    ctx->pc = 0x2c56fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 456), GPR_U32(ctx, 5));
    // 0x2c5700: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x2c5700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2c5704: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C5704u;
    {
        const bool branch_taken_0x2c5704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2C5708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5704u;
        // 0x2c5708: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5704) {
            ctx->pc = 0x2C5718u;
            goto label_2c5718;
        }
    }
    ctx->pc = 0x2C570Cu;
    // 0x2c570c: 0xc0b0610  jal         func_2C1840
    ctx->pc = 0x2C570Cu;
    SET_GPR_U32(ctx, 31, 0x2C5714u);
    ctx->pc = 0x2C5710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C570Cu;
    // 0x2c5710: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1840u, 0x2C570Cu, 0x2C5714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5714u;
label_2c5714:
    // 0x2c5714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c5714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c5718:
    // 0x2c5718: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5718u;
        // 0x2c571c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5720u;
}
