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

// Function: FUN_003bcaf8
// Address: 0x3bcaf8 - 0x3bcba0
void FUN_003bcaf8_0x3bcaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bcaf8_0x3bcaf8");
#endif

    switch (ctx->pc) {
        case 0x3bcaf8u: goto label_3bcaf8;
        case 0x3bcafcu: goto label_3bcafc;
        case 0x3bcb00u: goto label_3bcb00;
        case 0x3bcb04u: goto label_3bcb04;
        case 0x3bcb08u: goto label_3bcb08;
        case 0x3bcb0cu: goto label_3bcb0c;
        case 0x3bcb10u: goto label_3bcb10;
        case 0x3bcb14u: goto label_3bcb14;
        case 0x3bcb18u: goto label_3bcb18;
        case 0x3bcb1cu: goto label_3bcb1c;
        case 0x3bcb20u: goto label_3bcb20;
        case 0x3bcb24u: goto label_3bcb24;
        case 0x3bcb28u: goto label_3bcb28;
        case 0x3bcb2cu: goto label_3bcb2c;
        case 0x3bcb30u: goto label_3bcb30;
        case 0x3bcb34u: goto label_3bcb34;
        case 0x3bcb38u: goto label_3bcb38;
        case 0x3bcb3cu: goto label_3bcb3c;
        case 0x3bcb40u: goto label_3bcb40;
        case 0x3bcb44u: goto label_3bcb44;
        case 0x3bcb48u: goto label_3bcb48;
        case 0x3bcb4cu: goto label_3bcb4c;
        case 0x3bcb50u: goto label_3bcb50;
        case 0x3bcb54u: goto label_3bcb54;
        case 0x3bcb58u: goto label_3bcb58;
        case 0x3bcb5cu: goto label_3bcb5c;
        case 0x3bcb60u: goto label_3bcb60;
        case 0x3bcb64u: goto label_3bcb64;
        case 0x3bcb68u: goto label_3bcb68;
        case 0x3bcb6cu: goto label_3bcb6c;
        case 0x3bcb70u: goto label_3bcb70;
        case 0x3bcb74u: goto label_3bcb74;
        case 0x3bcb78u: goto label_3bcb78;
        case 0x3bcb7cu: goto label_3bcb7c;
        case 0x3bcb80u: goto label_3bcb80;
        case 0x3bcb84u: goto label_3bcb84;
        case 0x3bcb88u: goto label_3bcb88;
        case 0x3bcb8cu: goto label_3bcb8c;
        case 0x3bcb90u: goto label_3bcb90;
        case 0x3bcb94u: goto label_3bcb94;
        case 0x3bcb98u: goto label_3bcb98;
        case 0x3bcb9cu: goto label_3bcb9c;
        default: break;
    }

    ctx->pc = 0x3bcaf8u;

label_3bcaf8:
    // 0x3bcaf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bcaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bcafc:
    // 0x3bcafc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bcafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bcb00:
    // 0x3bcb00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bcb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bcb04:
    // 0x3bcb04: 0x24421f20  addiu       $v0, $v0, 0x1F20
    ctx->pc = 0x3bcb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7968));
label_3bcb08:
    // 0x3bcb08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bcb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bcb0c:
    // 0x3bcb0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bcb0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bcb10:
    // 0x3bcb10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bcb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bcb14:
    // 0x3bcb14: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3bcb14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3bcb18:
    // 0x3bcb18: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3bcb18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3bcb1c:
    // 0x3bcb1c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_3bcb20:
    if (ctx->pc == 0x3BCB20u) {
        ctx->pc = 0x3BCB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB1Cu;
        // 0x3bcb20: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB24u;
        goto label_3bcb24;
    }
    ctx->pc = 0x3BCB1Cu;
    {
        const bool branch_taken_0x3bcb1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BCB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB1Cu;
        // 0x3bcb20: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bcb1c) {
            ctx->pc = 0x3BCB44u;
            goto label_3bcb44;
        }
    }
    ctx->pc = 0x3BCB24u;
label_3bcb24:
    // 0x3bcb24: 0xc117170  jal         func_45C5C0
label_3bcb28:
    if (ctx->pc == 0x3BCB28u) {
        ctx->pc = 0x3BCB2Cu;
        goto label_3bcb2c;
    }
    ctx->pc = 0x3BCB24u;
    SET_GPR_U32(ctx, 31, 0x3BCB2Cu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BCB24u, 0x3BCB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCB2Cu;
label_3bcb2c:
    // 0x3bcb2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bcb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bcb30:
    // 0x3bcb30: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3bcb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3bcb34:
    // 0x3bcb34: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3bcb34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3bcb38:
    // 0x3bcb38: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3bcb38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3bcb3c:
    // 0x3bcb3c: 0xc0f809  jalr        $a2
label_3bcb40:
    if (ctx->pc == 0x3BCB40u) {
        ctx->pc = 0x3BCB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB3Cu;
        // 0x3bcb40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB44u;
        goto label_3bcb44;
    }
    ctx->pc = 0x3BCB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3BCB44u);
        ctx->pc = 0x3BCB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB3Cu;
        // 0x3bcb40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCB3Cu, 0x3BCB44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BCB44u;
label_3bcb44:
    // 0x3bcb44: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3bcb44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3bcb48:
    // 0x3bcb48: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bcb4c:
    if (ctx->pc == 0x3BCB4Cu) {
        ctx->pc = 0x3BCB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB48u;
        // 0x3bcb4c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB50u;
        goto label_3bcb50;
    }
    ctx->pc = 0x3BCB48u;
    {
        const bool branch_taken_0x3bcb48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bcb48) {
            ctx->pc = 0x3BCB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BCB48u;
            // 0x3bcb4c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BCB5Cu;
            goto label_3bcb5c;
        }
    }
    ctx->pc = 0x3BCB50u;
label_3bcb50:
    // 0x3bcb50: 0xc115d3c  jal         func_4574F0
label_3bcb54:
    if (ctx->pc == 0x3BCB54u) {
        ctx->pc = 0x3BCB58u;
        goto label_3bcb58;
    }
    ctx->pc = 0x3BCB50u;
    SET_GPR_U32(ctx, 31, 0x3BCB58u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BCB50u, 0x3BCB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCB58u;
label_3bcb58:
    // 0x3bcb58: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3bcb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3bcb5c:
    // 0x3bcb5c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bcb60:
    if (ctx->pc == 0x3BCB60u) {
        ctx->pc = 0x3BCB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB5Cu;
        // 0x3bcb60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB64u;
        goto label_3bcb64;
    }
    ctx->pc = 0x3BCB5Cu;
    {
        const bool branch_taken_0x3bcb5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bcb5c) {
            ctx->pc = 0x3BCB60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BCB5Cu;
            // 0x3bcb60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BCB70u;
            goto label_3bcb70;
        }
    }
    ctx->pc = 0x3BCB64u;
label_3bcb64:
    // 0x3bcb64: 0xc115d3c  jal         func_4574F0
label_3bcb68:
    if (ctx->pc == 0x3BCB68u) {
        ctx->pc = 0x3BCB6Cu;
        goto label_3bcb6c;
    }
    ctx->pc = 0x3BCB64u;
    SET_GPR_U32(ctx, 31, 0x3BCB6Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BCB64u, 0x3BCB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCB6Cu;
label_3bcb6c:
    // 0x3bcb6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bcb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bcb70:
    // 0x3bcb70: 0xc115cda  jal         func_457368
label_3bcb74:
    if (ctx->pc == 0x3BCB74u) {
        ctx->pc = 0x3BCB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB70u;
        // 0x3bcb74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB78u;
        goto label_3bcb78;
    }
    ctx->pc = 0x3BCB70u;
    SET_GPR_U32(ctx, 31, 0x3BCB78u);
    ctx->pc = 0x3BCB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCB70u;
    // 0x3bcb74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BCB70u, 0x3BCB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCB78u;
label_3bcb78:
    // 0x3bcb78: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bcb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3bcb7c:
    // 0x3bcb7c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3bcb80:
    if (ctx->pc == 0x3BCB80u) {
        ctx->pc = 0x3BCB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB7Cu;
        // 0x3bcb80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB84u;
        goto label_3bcb84;
    }
    ctx->pc = 0x3BCB7Cu;
    {
        const bool branch_taken_0x3bcb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bcb7c) {
            ctx->pc = 0x3BCB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BCB7Cu;
            // 0x3bcb80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BCB90u;
            goto label_3bcb90;
        }
    }
    ctx->pc = 0x3BCB84u;
label_3bcb84:
    // 0x3bcb84: 0xc115cfa  jal         func_4573E8
label_3bcb88:
    if (ctx->pc == 0x3BCB88u) {
        ctx->pc = 0x3BCB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB84u;
        // 0x3bcb88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB8Cu;
        goto label_3bcb8c;
    }
    ctx->pc = 0x3BCB84u;
    SET_GPR_U32(ctx, 31, 0x3BCB8Cu);
    ctx->pc = 0x3BCB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCB84u;
    // 0x3bcb88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BCB84u, 0x3BCB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCB8Cu;
label_3bcb8c:
    // 0x3bcb8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bcb8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bcb90:
    // 0x3bcb90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bcb90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bcb94:
    // 0x3bcb94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bcb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bcb98:
    // 0x3bcb98: 0x3e00008  jr          $ra
label_3bcb9c:
    if (ctx->pc == 0x3BCB9Cu) {
        ctx->pc = 0x3BCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB98u;
        // 0x3bcb9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCBA0u;
        goto label_fallthrough_0x3bcb98;
    }
    ctx->pc = 0x3BCB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB98u;
        // 0x3bcb9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bcb98:
    ctx->pc = 0x3BCBA0u;
}
