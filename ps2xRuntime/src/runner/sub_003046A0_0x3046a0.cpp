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

// Function: sub_003046A0
// Address: 0x3046a0 - 0x3046f8
void sub_003046A0_0x3046a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003046A0_0x3046a0");
#endif

    switch (ctx->pc) {
        case 0x3046d8u: goto label_3046d8;
        case 0x3046e4u: goto label_3046e4;
        default: break;
    }

    ctx->pc = 0x3046a0u;

    // 0x3046a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3046a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3046a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3046a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3046a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3046a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3046ac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3046acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3046b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3046b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3046b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3046b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3046b8: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x3046b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x3046bc: 0x8ca50054  lw          $a1, 0x54($a1)
    ctx->pc = 0x3046bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x3046c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3046c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3046c4: 0x52bc0  sll         $a1, $a1, 15
    ctx->pc = 0x3046c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 15));
    // 0x3046c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3046c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3046cc: 0x52bc3  sra         $a1, $a1, 15
    ctx->pc = 0x3046ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 15));
    // 0x3046d0: 0xc0c0b46  jal         func_302D18
    ctx->pc = 0x3046D0u;
    SET_GPR_U32(ctx, 31, 0x3046D8u);
    ctx->pc = 0x3046D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3046D0u;
    // 0x3046d4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302D18u, 0x3046D0u, 0x3046D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3046D8u;
label_3046d8:
    // 0x3046d8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x3046d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3046dc: 0xc0c116e  jal         func_3045B8
    ctx->pc = 0x3046DCu;
    SET_GPR_U32(ctx, 31, 0x3046E4u);
    ctx->pc = 0x3046E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3046DCu;
    // 0x3046e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3045B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3045B8u, 0x3046DCu, 0x3046E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3046E4u;
label_3046e4:
    // 0x3046e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3046e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3046e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3046e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3046ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3046ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3046F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3046ECu;
        // 0x3046f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3046ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3046F4u;
    // 0x3046f4: 0x0  nop
    ctx->pc = 0x3046f4u;
    // NOP
}
