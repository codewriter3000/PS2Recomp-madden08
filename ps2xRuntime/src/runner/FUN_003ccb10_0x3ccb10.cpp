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

// Function: FUN_003ccb10
// Address: 0x3ccb10 - 0x3ccbc8
void FUN_003ccb10_0x3ccb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ccb10_0x3ccb10");
#endif

    switch (ctx->pc) {
        case 0x3ccb10u: goto label_3ccb10;
        case 0x3ccb14u: goto label_3ccb14;
        case 0x3ccb18u: goto label_3ccb18;
        case 0x3ccb1cu: goto label_3ccb1c;
        case 0x3ccb20u: goto label_3ccb20;
        case 0x3ccb24u: goto label_3ccb24;
        case 0x3ccb28u: goto label_3ccb28;
        case 0x3ccb2cu: goto label_3ccb2c;
        case 0x3ccb30u: goto label_3ccb30;
        case 0x3ccb34u: goto label_3ccb34;
        case 0x3ccb38u: goto label_3ccb38;
        case 0x3ccb3cu: goto label_3ccb3c;
        case 0x3ccb40u: goto label_3ccb40;
        case 0x3ccb44u: goto label_3ccb44;
        case 0x3ccb48u: goto label_3ccb48;
        case 0x3ccb4cu: goto label_3ccb4c;
        case 0x3ccb50u: goto label_3ccb50;
        case 0x3ccb54u: goto label_3ccb54;
        case 0x3ccb58u: goto label_3ccb58;
        case 0x3ccb5cu: goto label_3ccb5c;
        case 0x3ccb60u: goto label_3ccb60;
        case 0x3ccb64u: goto label_3ccb64;
        case 0x3ccb68u: goto label_3ccb68;
        case 0x3ccb6cu: goto label_3ccb6c;
        case 0x3ccb70u: goto label_3ccb70;
        case 0x3ccb74u: goto label_3ccb74;
        case 0x3ccb78u: goto label_3ccb78;
        case 0x3ccb7cu: goto label_3ccb7c;
        case 0x3ccb80u: goto label_3ccb80;
        case 0x3ccb84u: goto label_3ccb84;
        case 0x3ccb88u: goto label_3ccb88;
        case 0x3ccb8cu: goto label_3ccb8c;
        case 0x3ccb90u: goto label_3ccb90;
        case 0x3ccb94u: goto label_3ccb94;
        case 0x3ccb98u: goto label_3ccb98;
        case 0x3ccb9cu: goto label_3ccb9c;
        case 0x3ccba0u: goto label_3ccba0;
        case 0x3ccba4u: goto label_3ccba4;
        case 0x3ccba8u: goto label_3ccba8;
        case 0x3ccbacu: goto label_3ccbac;
        case 0x3ccbb0u: goto label_3ccbb0;
        case 0x3ccbb4u: goto label_3ccbb4;
        case 0x3ccbb8u: goto label_3ccbb8;
        case 0x3ccbbcu: goto label_3ccbbc;
        case 0x3ccbc0u: goto label_3ccbc0;
        case 0x3ccbc4u: goto label_3ccbc4;
        default: break;
    }

    ctx->pc = 0x3ccb10u;

label_3ccb10:
    // 0x3ccb10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ccb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3ccb14:
    // 0x3ccb14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ccb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3ccb18:
    // 0x3ccb18: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ccb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3ccb1c:
    // 0x3ccb1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ccb1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ccb20:
    // 0x3ccb20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ccb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3ccb24:
    // 0x3ccb24: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ccb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3ccb28:
    // 0x3ccb28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ccb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ccb2c:
    // 0x3ccb2c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3ccb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3ccb30:
    // 0x3ccb30: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_3ccb34:
    if (ctx->pc == 0x3CCB34u) {
        ctx->pc = 0x3CCB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB30u;
        // 0x3ccb34: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCB38u;
        goto label_3ccb38;
    }
    ctx->pc = 0x3CCB30u;
    {
        const bool branch_taken_0x3ccb30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ccb30) {
            ctx->pc = 0x3CCB34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CCB30u;
            // 0x3ccb34: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CCB48u;
            goto label_3ccb48;
        }
    }
    ctx->pc = 0x3CCB38u;
label_3ccb38:
    // 0x3ccb38: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3ccb3c:
    if (ctx->pc == 0x3CCB3Cu) {
        ctx->pc = 0x3CCB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB38u;
        // 0x3ccb3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCB40u;
        goto label_3ccb40;
    }
    ctx->pc = 0x3CCB38u;
    {
        const bool branch_taken_0x3ccb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CCB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB38u;
        // 0x3ccb3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ccb38) {
            ctx->pc = 0x3CCBACu;
            goto label_3ccbac;
        }
    }
    ctx->pc = 0x3CCB40u;
label_3ccb40:
    // 0x3ccb40: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3ccb44:
    if (ctx->pc == 0x3CCB44u) {
        ctx->pc = 0x3CCB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB40u;
        // 0x3ccb44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCB48u;
        goto label_3ccb48;
    }
    ctx->pc = 0x3CCB40u;
    {
        const bool branch_taken_0x3ccb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CCB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB40u;
        // 0x3ccb44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ccb40) {
            ctx->pc = 0x3CCBACu;
            goto label_3ccbac;
        }
    }
    ctx->pc = 0x3CCB48u;
label_3ccb48:
    // 0x3ccb48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3ccb48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccb4c:
    // 0x3ccb4c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ccb4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ccb50:
    // 0x3ccb50: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3ccb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ccb54:
    // 0x3ccb54: 0x40f809  jalr        $v0
label_3ccb58:
    if (ctx->pc == 0x3CCB58u) {
        ctx->pc = 0x3CCB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB54u;
        // 0x3ccb58: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCB5Cu;
        goto label_3ccb5c;
    }
    ctx->pc = 0x3CCB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CCB5Cu);
        ctx->pc = 0x3CCB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB54u;
        // 0x3ccb58: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCB54u, 0x3CCB5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CCB5Cu;
label_3ccb5c:
    // 0x3ccb5c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3ccb5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ccb60:
    // 0x3ccb60: 0xc0f3230  jal         func_3CC8C0
label_3ccb64:
    if (ctx->pc == 0x3CCB64u) {
        ctx->pc = 0x3CCB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB60u;
        // 0x3ccb64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCB68u;
        goto label_3ccb68;
    }
    ctx->pc = 0x3CCB60u;
    SET_GPR_U32(ctx, 31, 0x3CCB68u);
    ctx->pc = 0x3CCB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCB60u;
    // 0x3ccb64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC8C0u, 0x3CCB60u, 0x3CCB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCB68u;
label_3ccb68:
    // 0x3ccb68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ccb68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ccb6c:
    // 0x3ccb6c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_3ccb70:
    if (ctx->pc == 0x3CCB70u) {
        ctx->pc = 0x3CCB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB6Cu;
        // 0x3ccb70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCB74u;
        goto label_3ccb74;
    }
    ctx->pc = 0x3CCB6Cu;
    {
        const bool branch_taken_0x3ccb6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CCB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB6Cu;
        // 0x3ccb70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ccb6c) {
            ctx->pc = 0x3CCBACu;
            goto label_3ccbac;
        }
    }
    ctx->pc = 0x3CCB74u;
label_3ccb74:
    // 0x3ccb74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ccb74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ccb78:
    // 0x3ccb78: 0xc0f31b8  jal         func_3CC6E0
label_3ccb7c:
    if (ctx->pc == 0x3CCB7Cu) {
        ctx->pc = 0x3CCB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB78u;
        // 0x3ccb7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCB80u;
        goto label_3ccb80;
    }
    ctx->pc = 0x3CCB78u;
    SET_GPR_U32(ctx, 31, 0x3CCB80u);
    ctx->pc = 0x3CCB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCB78u;
    // 0x3ccb7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC6E0u, 0x3CCB78u, 0x3CCB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCB80u;
label_3ccb80:
    // 0x3ccb80: 0xc0f371c  jal         func_3CDC70
label_3ccb84:
    if (ctx->pc == 0x3CCB84u) {
        ctx->pc = 0x3CCB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB80u;
        // 0x3ccb84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCB88u;
        goto label_3ccb88;
    }
    ctx->pc = 0x3CCB80u;
    SET_GPR_U32(ctx, 31, 0x3CCB88u);
    ctx->pc = 0x3CCB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCB80u;
    // 0x3ccb84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC70u, 0x3CCB80u, 0x3CCB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCB88u;
label_3ccb88:
    // 0x3ccb88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ccb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ccb8c:
    // 0x3ccb8c: 0xc0d9d72  jal         func_3675C8
label_3ccb90:
    if (ctx->pc == 0x3CCB90u) {
        ctx->pc = 0x3CCB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB8Cu;
        // 0x3ccb90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCB94u;
        goto label_3ccb94;
    }
    ctx->pc = 0x3CCB8Cu;
    SET_GPR_U32(ctx, 31, 0x3CCB94u);
    ctx->pc = 0x3CCB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCB8Cu;
    // 0x3ccb90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x3CCB8Cu, 0x3CCB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCB94u;
label_3ccb94:
    // 0x3ccb94: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_3ccb98:
    if (ctx->pc == 0x3CCB98u) {
        ctx->pc = 0x3CCB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB94u;
        // 0x3ccb98: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCB9Cu;
        goto label_3ccb9c;
    }
    ctx->pc = 0x3CCB94u;
    {
        const bool branch_taken_0x3ccb94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CCB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB94u;
        // 0x3ccb98: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ccb94) {
            ctx->pc = 0x3CCB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ccb40;
        }
    }
    ctx->pc = 0x3CCB9Cu;
label_3ccb9c:
    // 0x3ccb9c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3ccb9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3ccba0:
    // 0x3ccba0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_3ccba4:
    if (ctx->pc == 0x3CCBA4u) {
        ctx->pc = 0x3CCBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCBA0u;
        // 0x3ccba4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCBA8u;
        goto label_3ccba8;
    }
    ctx->pc = 0x3CCBA0u;
    {
        const bool branch_taken_0x3ccba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CCBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCBA0u;
        // 0x3ccba4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ccba0) {
            ctx->pc = 0x3CCB78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ccb78;
        }
    }
    ctx->pc = 0x3CCBA8u;
label_3ccba8:
    // 0x3ccba8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3ccba8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ccbac:
    // 0x3ccbac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ccbacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ccbb0:
    // 0x3ccbb0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ccbb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ccbb4:
    // 0x3ccbb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ccbb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ccbb8:
    // 0x3ccbb8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3ccbb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ccbbc:
    // 0x3ccbbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ccbbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ccbc0:
    // 0x3ccbc0: 0x3e00008  jr          $ra
label_3ccbc4:
    if (ctx->pc == 0x3CCBC4u) {
        ctx->pc = 0x3CCBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCBC0u;
        // 0x3ccbc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCBC8u;
        goto label_fallthrough_0x3ccbc0;
    }
    ctx->pc = 0x3CCBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CCBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCBC0u;
        // 0x3ccbc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ccbc0:
    ctx->pc = 0x3CCBC8u;
}
