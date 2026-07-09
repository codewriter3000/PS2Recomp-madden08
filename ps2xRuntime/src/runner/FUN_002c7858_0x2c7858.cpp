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

// Function: FUN_002c7858
// Address: 0x2c7858 - 0x2c7894
void FUN_002c7858_0x2c7858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c7858_0x2c7858");
#endif

    switch (ctx->pc) {
        case 0x2c786cu: goto label_2c786c;
        case 0x2c7884u: goto label_2c7884;
        default: break;
    }

    ctx->pc = 0x2c7858u;

    // 0x2c7858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c785c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c785cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c7860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c7864: 0xc0b1d68  jal         func_2C75A0
    ctx->pc = 0x2C7864u;
    SET_GPR_U32(ctx, 31, 0x2C786Cu);
    ctx->pc = 0x2C7868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7864u;
    // 0x2c7868: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C75A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C75A0u, 0x2C7864u, 0x2C786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C786Cu;
label_2c786c:
    // 0x2c786c: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x2c786cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2c7870: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2c7870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c7874: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C7874u;
    {
        const bool branch_taken_0x2c7874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c7874) {
            ctx->pc = 0x2C7878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C7874u;
            // 0x2c7878: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C7888u;
            goto label_2c7888;
        }
    }
    ctx->pc = 0x2C787Cu;
    // 0x2c787c: 0xc1da218  jal         func_768860
    ctx->pc = 0x2C787Cu;
    SET_GPR_U32(ctx, 31, 0x2C7884u);
    ctx->pc = 0x2C7880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C787Cu;
    // 0x2c7880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768860u, 0x2C787Cu, 0x2C7884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7884u;
label_2c7884:
    // 0x2c7884: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c7884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c7888:
    // 0x2c7888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c788c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C788Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C788Cu;
        // 0x2c7890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C788Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7894u;
}
