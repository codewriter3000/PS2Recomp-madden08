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

// Function: FUN_0021f0d8
// Address: 0x21f0d8 - 0x21f158
void FUN_0021f0d8_0x21f0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021f0d8_0x21f0d8");
#endif

    switch (ctx->pc) {
        case 0x21f110u: goto label_21f110;
        case 0x21f128u: goto label_21f128;
        case 0x21f144u: goto label_21f144;
        default: break;
    }

    ctx->pc = 0x21f0d8u;

    // 0x21f0d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f0dc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x21f0dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f0e0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f0e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21f0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21f0e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f0ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21f0ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f0f0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x21f0f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x21f0f4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x21f0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x21f0f8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x21f0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x21f0fc: 0x24a51090  addiu       $a1, $a1, 0x1090
    ctx->pc = 0x21f0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4240));
    // 0x21f100: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21f100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21f104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f108: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F108u;
    SET_GPR_U32(ctx, 31, 0x21F110u);
    ctx->pc = 0x21F10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F108u;
    // 0x21f10c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F108u, 0x21F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F110u;
label_21f110:
    // 0x21f110: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x21f110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21f114: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x21f114u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x21f118: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21f118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f11c: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x21f11cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x21f120: 0xc087b1c  jal         func_21EC70
    ctx->pc = 0x21F120u;
    SET_GPR_U32(ctx, 31, 0x21F128u);
    ctx->pc = 0x21F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F120u;
    // 0x21f124: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EC70u, 0x21F120u, 0x21F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F128u;
label_21f128:
    // 0x21f128: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x21f128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21f12c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f130: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x21f130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x21f134: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21f134u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f138: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21f138u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f13c: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x21F13Cu;
    SET_GPR_U32(ctx, 31, 0x21F144u);
    ctx->pc = 0x21F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F13Cu;
    // 0x21f140: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x21F13Cu, 0x21F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F144u;
label_21f144:
    // 0x21f144: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21f144u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f148: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f14c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21f14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f150: 0x3e00008  jr          $ra
    ctx->pc = 0x21F150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F150u;
        // 0x21f154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F158u;
}
