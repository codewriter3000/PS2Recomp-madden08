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

// Function: FUN_0036ec00
// Address: 0x36ec00 - 0x36ec8c
void FUN_0036ec00_0x36ec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036ec00_0x36ec00");
#endif

    switch (ctx->pc) {
        case 0x36ec00u: goto label_36ec00;
        case 0x36ec04u: goto label_36ec04;
        case 0x36ec08u: goto label_36ec08;
        case 0x36ec0cu: goto label_36ec0c;
        case 0x36ec10u: goto label_36ec10;
        case 0x36ec14u: goto label_36ec14;
        case 0x36ec18u: goto label_36ec18;
        case 0x36ec1cu: goto label_36ec1c;
        case 0x36ec20u: goto label_36ec20;
        case 0x36ec24u: goto label_36ec24;
        case 0x36ec28u: goto label_36ec28;
        case 0x36ec2cu: goto label_36ec2c;
        case 0x36ec30u: goto label_36ec30;
        case 0x36ec34u: goto label_36ec34;
        case 0x36ec38u: goto label_36ec38;
        case 0x36ec3cu: goto label_36ec3c;
        case 0x36ec40u: goto label_36ec40;
        case 0x36ec44u: goto label_36ec44;
        case 0x36ec48u: goto label_36ec48;
        case 0x36ec4cu: goto label_36ec4c;
        case 0x36ec50u: goto label_36ec50;
        case 0x36ec54u: goto label_36ec54;
        case 0x36ec58u: goto label_36ec58;
        case 0x36ec5cu: goto label_36ec5c;
        case 0x36ec60u: goto label_36ec60;
        case 0x36ec64u: goto label_36ec64;
        case 0x36ec68u: goto label_36ec68;
        case 0x36ec6cu: goto label_36ec6c;
        case 0x36ec70u: goto label_36ec70;
        case 0x36ec74u: goto label_36ec74;
        case 0x36ec78u: goto label_36ec78;
        case 0x36ec7cu: goto label_36ec7c;
        case 0x36ec80u: goto label_36ec80;
        case 0x36ec84u: goto label_36ec84;
        case 0x36ec88u: goto label_36ec88;
        default: break;
    }

    ctx->pc = 0x36ec00u;

label_36ec00:
    // 0x36ec00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36ec00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36ec04:
    // 0x36ec04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36ec04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36ec08:
    // 0x36ec08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36ec08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36ec0c:
    // 0x36ec0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36ec0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36ec10:
    // 0x36ec10: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36ec10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_36ec14:
    // 0x36ec14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36ec14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36ec18:
    // 0x36ec18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36ec18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36ec1c:
    // 0x36ec1c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36ec1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36ec20:
    // 0x36ec20: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x36ec20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36ec24:
    // 0x36ec24: 0x40f809  jalr        $v0
label_36ec28:
    if (ctx->pc == 0x36EC28u) {
        ctx->pc = 0x36EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC24u;
        // 0x36ec28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC2Cu;
        goto label_36ec2c;
    }
    ctx->pc = 0x36EC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36EC2Cu);
        ctx->pc = 0x36EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC24u;
        // 0x36ec28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EC24u, 0x36EC2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EC2Cu;
label_36ec2c:
    // 0x36ec2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36ec2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ec30:
    // 0x36ec30: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x36ec30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36ec34:
    // 0x36ec34: 0x50a20011  beql        $a1, $v0, . + 4 + (0x11 << 2)
label_36ec38:
    if (ctx->pc == 0x36EC38u) {
        ctx->pc = 0x36EC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC34u;
        // 0x36ec38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC3Cu;
        goto label_36ec3c;
    }
    ctx->pc = 0x36EC34u;
    {
        const bool branch_taken_0x36ec34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x36ec34) {
            ctx->pc = 0x36EC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36EC34u;
            // 0x36ec38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36EC7Cu;
            goto label_36ec7c;
        }
    }
    ctx->pc = 0x36EC3Cu;
label_36ec3c:
    // 0x36ec3c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36ec3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36ec40:
    // 0x36ec40: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36ec40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36ec44:
    // 0x36ec44: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36ec48:
    // 0x36ec48: 0x40f809  jalr        $v0
label_36ec4c:
    if (ctx->pc == 0x36EC4Cu) {
        ctx->pc = 0x36EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC48u;
        // 0x36ec4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC50u;
        goto label_36ec50;
    }
    ctx->pc = 0x36EC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36EC50u);
        ctx->pc = 0x36EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC48u;
        // 0x36ec4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EC48u, 0x36EC50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EC50u;
label_36ec50:
    // 0x36ec50: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x36ec50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_36ec54:
    // 0x36ec54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36ec54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ec58:
    // 0x36ec58: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x36ec58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36ec5c:
    // 0x36ec5c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x36ec5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_36ec60:
    // 0x36ec60: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x36ec60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_36ec64:
    // 0x36ec64: 0x24e70648  addiu       $a3, $a3, 0x648
    ctx->pc = 0x36ec64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1608));
label_36ec68:
    // 0x36ec68: 0xc0f7b0c  jal         func_3DEC30
label_36ec6c:
    if (ctx->pc == 0x36EC6Cu) {
        ctx->pc = 0x36EC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC68u;
        // 0x36ec6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC70u;
        goto label_36ec70;
    }
    ctx->pc = 0x36EC68u;
    SET_GPR_U32(ctx, 31, 0x36EC70u);
    ctx->pc = 0x36EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EC68u;
    // 0x36ec6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36EC68u, 0x36EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EC70u;
label_36ec70:
    // 0x36ec70: 0xc1eba78  jal         func_7AE9E0
label_36ec74:
    if (ctx->pc == 0x36EC74u) {
        ctx->pc = 0x36EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC70u;
        // 0x36ec74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC78u;
        goto label_36ec78;
    }
    ctx->pc = 0x36EC70u;
    SET_GPR_U32(ctx, 31, 0x36EC78u);
    ctx->pc = 0x36EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EC70u;
    // 0x36ec74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36EC70u, 0x36EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EC78u;
label_36ec78:
    // 0x36ec78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36ec78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36ec7c:
    // 0x36ec7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36ec7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36ec80:
    // 0x36ec80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36ec80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36ec84:
    // 0x36ec84: 0x3e00008  jr          $ra
label_36ec88:
    if (ctx->pc == 0x36EC88u) {
        ctx->pc = 0x36EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC84u;
        // 0x36ec88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EC8Cu;
        goto label_fallthrough_0x36ec84;
    }
    ctx->pc = 0x36EC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EC84u;
        // 0x36ec88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36ec84:
    ctx->pc = 0x36EC8Cu;
}
