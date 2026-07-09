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

// Function: FUN_0069e3e0
// Address: 0x69e3e0 - 0x69e428
void FUN_0069e3e0_0x69e3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069e3e0_0x69e3e0");
#endif

    switch (ctx->pc) {
        case 0x69e40cu: goto label_69e40c;
        case 0x69e418u: goto label_69e418;
        default: break;
    }

    ctx->pc = 0x69e3e0u;

    // 0x69e3e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x69e3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69e3e4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x69e3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x69e3e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x69e3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69e3ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69e3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69e3f0: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69E3F0u;
    {
        const bool branch_taken_0x69e3f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x69E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E3F0u;
        // 0x69e3f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e3f0) {
            ctx->pc = 0x69E418u;
            goto label_69e418;
        }
    }
    ctx->pc = 0x69E3F8u;
    // 0x69e3f8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69e3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e3fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x69e3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e400: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x69e400u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x69e404: 0xc1c2448  jal         func_709120
    ctx->pc = 0x69E404u;
    SET_GPR_U32(ctx, 31, 0x69E40Cu);
    ctx->pc = 0x69E408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E404u;
    // 0x69e408: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709120u, 0x69E404u, 0x69E40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E40Cu;
label_69e40c:
    // 0x69e40c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x69e40cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x69e410: 0xc1c249c  jal         func_709270
    ctx->pc = 0x69E410u;
    SET_GPR_U32(ctx, 31, 0x69E418u);
    ctx->pc = 0x69E414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E410u;
    // 0x69e414: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709270u, 0x69E410u, 0x69E418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E418u;
label_69e418:
    // 0x69e418: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69e418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69e41c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69e41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e420: 0x3e00008  jr          $ra
    ctx->pc = 0x69E420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E420u;
        // 0x69e424: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E428u;
}
