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

// Function: FUN_002c5d60
// Address: 0x2c5d60 - 0x2c5dc8
void FUN_002c5d60_0x2c5d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c5d60_0x2c5d60");
#endif

    switch (ctx->pc) {
        case 0x2c5d94u: goto label_2c5d94;
        case 0x2c5d9cu: goto label_2c5d9c;
        case 0x2c5db0u: goto label_2c5db0;
        case 0x2c5db8u: goto label_2c5db8;
        default: break;
    }

    ctx->pc = 0x2c5d60u;

    // 0x2c5d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c5d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c5d64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c5d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c5d68: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x2c5d68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2c5d6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c5d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5d70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c5d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c5d74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c5d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5d78: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2c5d78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2c5d7c: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x2c5d7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2c5d80: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2c5d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2c5d84: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2c5d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2c5d88: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2c5d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2c5d8c: 0xc1f0064  jal         func_7C0190
    ctx->pc = 0x2C5D8Cu;
    SET_GPR_U32(ctx, 31, 0x2C5D94u);
    ctx->pc = 0x2C5D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5D8Cu;
    // 0x2c5d90: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0190u, 0x2C5D8Cu, 0x2C5D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5D94u;
label_2c5d94:
    // 0x2c5d94: 0xc1fd3ea  jal         func_7F4FA8
    ctx->pc = 0x2C5D94u;
    SET_GPR_U32(ctx, 31, 0x2C5D9Cu);
    ctx->pc = 0x2C5D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5D94u;
    // 0x2c5d98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4FA8u, 0x2C5D94u, 0x2C5D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5D9Cu;
label_2c5d9c:
    // 0x2c5d9c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2c5d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c5da0: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x2c5da0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2c5da4: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x2c5da4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2c5da8: 0xc1f0024  jal         func_7C0090
    ctx->pc = 0x2C5DA8u;
    SET_GPR_U32(ctx, 31, 0x2C5DB0u);
    ctx->pc = 0x2C5DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5DA8u;
    // 0x2c5dac: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0090u, 0x2C5DA8u, 0x2C5DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5DB0u;
label_2c5db0:
    // 0x2c5db0: 0xc1f0090  jal         func_7C0240
    ctx->pc = 0x2C5DB0u;
    SET_GPR_U32(ctx, 31, 0x2C5DB8u);
    ctx->pc = 0x7C0240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0240u, 0x2C5DB0u, 0x2C5DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5DB8u;
label_2c5db8:
    // 0x2c5db8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c5db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c5dbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c5dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c5dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5DC0u;
        // 0x2c5dc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5DC8u;
}
