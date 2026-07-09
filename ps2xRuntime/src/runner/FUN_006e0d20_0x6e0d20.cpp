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

// Function: FUN_006e0d20
// Address: 0x6e0d20 - 0x6e0dc0
void FUN_006e0d20_0x6e0d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e0d20_0x6e0d20");
#endif

    switch (ctx->pc) {
        case 0x6e0d3cu: goto label_6e0d3c;
        case 0x6e0d88u: goto label_6e0d88;
        default: break;
    }

    ctx->pc = 0x6e0d20u;

    // 0x6e0d20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e0d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e0d24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0d28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e0d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e0d2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e0d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e0d30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e0d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0d34: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E0D34u;
    SET_GPR_U32(ctx, 31, 0x6E0D3Cu);
    ctx->pc = 0x6E0D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0D34u;
    // 0x6e0d38: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E0D34u, 0x6E0D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0D3Cu;
label_6e0d3c:
    // 0x6e0d3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6e0d3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0d40: 0x600001a  bltz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6E0D40u;
    {
        const bool branch_taken_0x6e0d40 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6E0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0D40u;
        // 0x6e0d44: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0d40) {
            ctx->pc = 0x6E0DACu;
            goto label_6e0dac;
        }
    }
    ctx->pc = 0x6E0D48u;
    // 0x6e0d48: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6e0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6e0d4c: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6E0D4Cu;
    {
        const bool branch_taken_0x6e0d4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0D4Cu;
        // 0x6e0d50: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0d4c) {
            ctx->pc = 0x6E0DACu;
            goto label_6e0dac;
        }
    }
    ctx->pc = 0x6E0D54u;
    // 0x6e0d54: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E0D54u;
    {
        const bool branch_taken_0x6e0d54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0D54u;
        // 0x6e0d58: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0d54) {
            ctx->pc = 0x6E0D6Cu;
            goto label_6e0d6c;
        }
    }
    ctx->pc = 0x6E0D5Cu;
    // 0x6e0d5c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E0D5Cu;
    {
        const bool branch_taken_0x6e0d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0D5Cu;
        // 0x6e0d60: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0d5c) {
            ctx->pc = 0x6E0D6Cu;
            goto label_6e0d6c;
        }
    }
    ctx->pc = 0x6E0D64u;
    // 0x6e0d64: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6E0D64u;
    {
        const bool branch_taken_0x6e0d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E0D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0D64u;
        // 0x6e0d68: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0d64) {
            ctx->pc = 0x6E0DB0u;
            goto label_6e0db0;
        }
    }
    ctx->pc = 0x6E0D6Cu;
label_6e0d6c:
    // 0x6e0d6c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e0d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e0d70: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6e0d70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0d74: 0x24a5c7b8  addiu       $a1, $a1, -0x3848
    ctx->pc = 0x6e0d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952888));
    // 0x6e0d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0d7c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6e0d7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6e0d80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0D80u;
    SET_GPR_U32(ctx, 31, 0x6E0D88u);
    ctx->pc = 0x6E0D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0D80u;
    // 0x6e0d84: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0D80u, 0x6E0D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0D88u;
label_6e0d88:
    // 0x6e0d88: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E0D88u;
    {
        const bool branch_taken_0x6e0d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0D88u;
        // 0x6e0d8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0d88) {
            ctx->pc = 0x6E0DA8u;
            goto label_6e0da8;
        }
    }
    ctx->pc = 0x6E0D90u;
    // 0x6e0d90: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6e0d90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e0d94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E0D94u;
    {
        const bool branch_taken_0x6e0d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0D94u;
        // 0x6e0d98: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0d94) {
            ctx->pc = 0x6E0DA4u;
            goto label_6e0da4;
        }
    }
    ctx->pc = 0x6E0D9Cu;
    // 0x6e0d9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6E0D9Cu;
    {
        const bool branch_taken_0x6e0d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0D9Cu;
        // 0x6e0da0: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0d9c) {
            ctx->pc = 0x6E0DA8u;
            goto label_6e0da8;
        }
    }
    ctx->pc = 0x6E0DA4u;
label_6e0da4:
    // 0x6e0da4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e0da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6e0da8:
    // 0x6e0da8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6e0da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_6e0dac:
    // 0x6e0dac: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6e0dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6e0db0:
    // 0x6e0db0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e0db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e0db4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e0db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e0db8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E0DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E0DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0DB8u;
        // 0x6e0dbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E0DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E0DC0u;
}
