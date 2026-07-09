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

// Function: sub_0076A2A0
// Address: 0x76a2a0 - 0x76a300
void sub_0076A2A0_0x76a2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076A2A0_0x76a2a0");
#endif

    switch (ctx->pc) {
        case 0x76a2ccu: goto label_76a2cc;
        case 0x76a2e0u: goto label_76a2e0;
        case 0x76a2e8u: goto label_76a2e8;
        default: break;
    }

    ctx->pc = 0x76a2a0u;

    // 0x76a2a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x76a2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x76a2a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x76a2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x76a2a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x76a2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x76a2ac: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x76a2acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x76a2b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76a2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76a2b4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x76a2b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x76a2b8: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x76a2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x76a2bc: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76A2BCu;
    {
        const bool branch_taken_0x76a2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x76A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A2BCu;
        // 0x76a2c0: 0x24910010  addiu       $s1, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76a2bc) {
            ctx->pc = 0x76A2CCu;
            goto label_76a2cc;
        }
    }
    ctx->pc = 0x76A2C4u;
    // 0x76a2c4: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x76A2C4u;
    SET_GPR_U32(ctx, 31, 0x76A2CCu);
    ctx->pc = 0x76A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A2C4u;
    // 0x76a2c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x76A2C4u, 0x76A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A2CCu;
label_76a2cc:
    // 0x76a2cc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x76a2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x76a2d0: 0x10900003  beq         $a0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76A2D0u;
    {
        const bool branch_taken_0x76a2d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x76a2d0) {
            ctx->pc = 0x76A2E0u;
            goto label_76a2e0;
        }
    }
    ctx->pc = 0x76A2D8u;
    // 0x76a2d8: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x76A2D8u;
    SET_GPR_U32(ctx, 31, 0x76A2E0u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x76A2D8u, 0x76A2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A2E0u;
label_76a2e0:
    // 0x76a2e0: 0xc1da838  jal         func_76A0E0
    ctx->pc = 0x76A2E0u;
    SET_GPR_U32(ctx, 31, 0x76A2E8u);
    ctx->pc = 0x76A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A2E0u;
    // 0x76a2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A0E0u, 0x76A2E0u, 0x76A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A2E8u;
label_76a2e8:
    // 0x76a2e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x76a2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76a2ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x76a2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76a2f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76a2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76a2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x76A2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A2F4u;
        // 0x76a2f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76A2FCu;
    // 0x76a2fc: 0x0  nop
    ctx->pc = 0x76a2fcu;
    // NOP
}
