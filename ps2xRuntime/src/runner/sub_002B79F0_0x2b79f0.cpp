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

// Function: sub_002B79F0
// Address: 0x2b79f0 - 0x2b7a80
void sub_002B79F0_0x2b79f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B79F0_0x2b79f0");
#endif

    switch (ctx->pc) {
        case 0x2b7a30u: goto label_2b7a30;
        case 0x2b7a44u: goto label_2b7a44;
        default: break;
    }

    ctx->pc = 0x2b79f0u;

    // 0x2b79f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b79f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b79f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b79f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b79f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b79f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b79fc: 0x24a537b8  addiu       $a1, $a1, 0x37B8
    ctx->pc = 0x2b79fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14264));
    // 0x2b7a00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b7a00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7a04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b7a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b7a08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b7a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b7a0c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2b7a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b7a10: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2b7a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2b7a14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7a18: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2b7a18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2b7a1c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2b7a1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2b7a20: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2b7a20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b7a24: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2b7a24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7a28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7A28u;
    SET_GPR_U32(ctx, 31, 0x2B7A30u);
    ctx->pc = 0x2B7A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7A28u;
    // 0x2b7a2c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7A28u, 0x2B7A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7A30u;
label_2b7a30:
    // 0x2b7a30: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B7A30u;
    {
        const bool branch_taken_0x2b7a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A30u;
        // 0x2b7a34: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7a30) {
            ctx->pc = 0x2B7A48u;
            goto label_2b7a48;
        }
    }
    ctx->pc = 0x2B7A38u;
    // 0x2b7a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b7a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7a3c: 0xc07bf32  jal         func_1EFCC8
    ctx->pc = 0x2B7A3Cu;
    SET_GPR_U32(ctx, 31, 0x2B7A44u);
    ctx->pc = 0x2B7A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7A3Cu;
    // 0x2b7a40: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFCC8u, 0x2B7A3Cu, 0x2B7A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7A44u;
label_2b7a44:
    // 0x2b7a44: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2b7a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2b7a48:
    // 0x2b7a48: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B7A48u;
    {
        const bool branch_taken_0x2b7a48 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2B7A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A48u;
        // 0x2b7a4c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7a48) {
            ctx->pc = 0x2B7A60u;
            goto label_2b7a60;
        }
    }
    ctx->pc = 0x2B7A50u;
    // 0x2b7a50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B7A50u;
    {
        const bool branch_taken_0x2b7a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A50u;
        // 0x2b7a54: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7a50) {
            ctx->pc = 0x2B7A64u;
            goto label_2b7a64;
        }
    }
    ctx->pc = 0x2B7A58u;
    // 0x2b7a58: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B7A58u;
    {
        const bool branch_taken_0x2b7a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A58u;
        // 0x2b7a5c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7a58) {
            ctx->pc = 0x2B7A68u;
            goto label_2b7a68;
        }
    }
    ctx->pc = 0x2B7A60u;
label_2b7a60:
    // 0x2b7a60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b7a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b7a64:
    // 0x2b7a64: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2b7a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b7a68:
    // 0x2b7a68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b7a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b7a6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b7a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b7a70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b7a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7a74: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A74u;
        // 0x2b7a78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7A7Cu;
    // 0x2b7a7c: 0x0  nop
    ctx->pc = 0x2b7a7cu;
    // NOP
}
