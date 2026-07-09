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

// Function: sub_006CB2A0
// Address: 0x6cb2a0 - 0x6cb2f0
void sub_006CB2A0_0x6cb2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CB2A0_0x6cb2a0");
#endif

    switch (ctx->pc) {
        case 0x6cb2c8u: goto label_6cb2c8;
        case 0x6cb2d0u: goto label_6cb2d0;
        default: break;
    }

    ctx->pc = 0x6cb2a0u;

    // 0x6cb2a0: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x6cb2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
    // 0x6cb2a4: 0x8f83bdc8  lw          $v1, -0x4238($gp)
    ctx->pc = 0x6cb2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
    // 0x6cb2a8: 0x7fb002d0  sq          $s0, 0x2D0($sp)
    ctx->pc = 0x6cb2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 16));
    // 0x6cb2ac: 0xffbf02c0  sd          $ra, 0x2C0($sp)
    ctx->pc = 0x6cb2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 704), GPR_U64(ctx, 31));
    // 0x6cb2b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6cb2b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb2b4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6cb2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6cb2b8: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CB2B8u;
    {
        const bool branch_taken_0x6cb2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6CB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB2B8u;
        // 0x6cb2bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb2b8) {
            ctx->pc = 0x6CB2D0u;
            goto label_6cb2d0;
        }
    }
    ctx->pc = 0x6CB2C0u;
    // 0x6cb2c0: 0xc1b2c6a  jal         func_6CB1A8
    ctx->pc = 0x6CB2C0u;
    SET_GPR_U32(ctx, 31, 0x6CB2C8u);
    ctx->pc = 0x6CB2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB2C0u;
    // 0x6cb2c4: 0x240602bd  addiu       $a2, $zero, 0x2BD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 701));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB1A8u, 0x6CB2C0u, 0x6CB2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB2C8u;
label_6cb2c8:
    // 0x6cb2c8: 0xc1b2bae  jal         func_6CAEB8
    ctx->pc = 0x6CB2C8u;
    SET_GPR_U32(ctx, 31, 0x6CB2D0u);
    ctx->pc = 0x6CB2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB2C8u;
    // 0x6cb2cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CAEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CAEB8u, 0x6CB2C8u, 0x6CB2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB2D0u;
label_6cb2d0:
    // 0x6cb2d0: 0x8f83bdc8  lw          $v1, -0x4238($gp)
    ctx->pc = 0x6cb2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
    // 0x6cb2d4: 0xdfbf02c0  ld          $ra, 0x2C0($sp)
    ctx->pc = 0x6cb2d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x6cb2d8: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x6cb2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x6cb2dc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6cb2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6cb2e0: 0x7bb002d0  lq          $s0, 0x2D0($sp)
    ctx->pc = 0x6cb2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x6cb2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB2E4u;
        // 0x6cb2e8: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB2ECu;
    // 0x6cb2ec: 0x0  nop
    ctx->pc = 0x6cb2ecu;
    // NOP
}
