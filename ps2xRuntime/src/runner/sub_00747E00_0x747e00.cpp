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

// Function: sub_00747E00
// Address: 0x747e00 - 0x747f00
void sub_00747E00_0x747e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747E00_0x747e00");
#endif

    switch (ctx->pc) {
        case 0x747e00u: goto label_747e00;
        case 0x747e04u: goto label_747e04;
        case 0x747e08u: goto label_747e08;
        case 0x747e0cu: goto label_747e0c;
        case 0x747e10u: goto label_747e10;
        case 0x747e14u: goto label_747e14;
        case 0x747e18u: goto label_747e18;
        case 0x747e1cu: goto label_747e1c;
        case 0x747e20u: goto label_747e20;
        case 0x747e24u: goto label_747e24;
        case 0x747e28u: goto label_747e28;
        case 0x747e2cu: goto label_747e2c;
        case 0x747e30u: goto label_747e30;
        case 0x747e34u: goto label_747e34;
        case 0x747e38u: goto label_747e38;
        case 0x747e3cu: goto label_747e3c;
        case 0x747e40u: goto label_747e40;
        case 0x747e44u: goto label_747e44;
        case 0x747e48u: goto label_747e48;
        case 0x747e4cu: goto label_747e4c;
        case 0x747e50u: goto label_747e50;
        case 0x747e54u: goto label_747e54;
        case 0x747e58u: goto label_747e58;
        case 0x747e5cu: goto label_747e5c;
        case 0x747e60u: goto label_747e60;
        case 0x747e64u: goto label_747e64;
        case 0x747e68u: goto label_747e68;
        case 0x747e6cu: goto label_747e6c;
        case 0x747e70u: goto label_747e70;
        case 0x747e74u: goto label_747e74;
        case 0x747e78u: goto label_747e78;
        case 0x747e7cu: goto label_747e7c;
        case 0x747e80u: goto label_747e80;
        case 0x747e84u: goto label_747e84;
        case 0x747e88u: goto label_747e88;
        case 0x747e8cu: goto label_747e8c;
        case 0x747e90u: goto label_747e90;
        case 0x747e94u: goto label_747e94;
        case 0x747e98u: goto label_747e98;
        case 0x747e9cu: goto label_747e9c;
        case 0x747ea0u: goto label_747ea0;
        case 0x747ea4u: goto label_747ea4;
        case 0x747ea8u: goto label_747ea8;
        case 0x747eacu: goto label_747eac;
        case 0x747eb0u: goto label_747eb0;
        case 0x747eb4u: goto label_747eb4;
        case 0x747eb8u: goto label_747eb8;
        case 0x747ebcu: goto label_747ebc;
        case 0x747ec0u: goto label_747ec0;
        case 0x747ec4u: goto label_747ec4;
        case 0x747ec8u: goto label_747ec8;
        case 0x747eccu: goto label_747ecc;
        case 0x747ed0u: goto label_747ed0;
        case 0x747ed4u: goto label_747ed4;
        case 0x747ed8u: goto label_747ed8;
        case 0x747edcu: goto label_747edc;
        case 0x747ee0u: goto label_747ee0;
        case 0x747ee4u: goto label_747ee4;
        case 0x747ee8u: goto label_747ee8;
        case 0x747eecu: goto label_747eec;
        case 0x747ef0u: goto label_747ef0;
        case 0x747ef4u: goto label_747ef4;
        case 0x747ef8u: goto label_747ef8;
        case 0x747efcu: goto label_747efc;
        default: break;
    }

    ctx->pc = 0x747e00u;

label_747e00:
    // 0x747e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x747e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_747e04:
    // 0x747e04: 0x8f83cd9c  lw          $v1, -0x3264($gp)
    ctx->pc = 0x747e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
label_747e08:
    // 0x747e08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x747e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_747e0c:
    // 0x747e0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x747e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_747e10:
    // 0x747e10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x747e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_747e14:
    // 0x747e14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x747e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_747e18:
    // 0x747e18: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_747e1c:
    if (ctx->pc == 0x747E1Cu) {
        ctx->pc = 0x747E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E18u;
        // 0x747e1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747E20u;
        goto label_747e20;
    }
    ctx->pc = 0x747E18u;
    {
        const bool branch_taken_0x747e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x747E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E18u;
        // 0x747e1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747e18) {
            ctx->pc = 0x747E2Cu;
            goto label_747e2c;
        }
    }
    ctx->pc = 0x747E20u;
label_747e20:
    // 0x747e20: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x747e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_747e24:
    // 0x747e24: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x747e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_747e28:
    // 0x747e28: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x747e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_747e2c:
    // 0x747e2c: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
label_747e30:
    if (ctx->pc == 0x747E30u) {
        ctx->pc = 0x747E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E2Cu;
        // 0x747e30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747E34u;
        goto label_747e34;
    }
    ctx->pc = 0x747E2Cu;
    {
        const bool branch_taken_0x747e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x747e2c) {
            ctx->pc = 0x747E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747E2Cu;
            // 0x747e30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747EE8u;
            goto label_747ee8;
        }
    }
    ctx->pc = 0x747E34u;
label_747e34:
    // 0x747e34: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x747e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_747e38:
    // 0x747e38: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
label_747e3c:
    if (ctx->pc == 0x747E3Cu) {
        ctx->pc = 0x747E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E38u;
        // 0x747e3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747E40u;
        goto label_747e40;
    }
    ctx->pc = 0x747E38u;
    {
        const bool branch_taken_0x747e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x747e38) {
            ctx->pc = 0x747E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747E38u;
            // 0x747e3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747EE8u;
            goto label_747ee8;
        }
    }
    ctx->pc = 0x747E40u;
label_747e40:
    // 0x747e40: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x747e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_747e44:
    // 0x747e44: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
label_747e48:
    if (ctx->pc == 0x747E48u) {
        ctx->pc = 0x747E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E44u;
        // 0x747e48: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747E4Cu;
        goto label_747e4c;
    }
    ctx->pc = 0x747E44u;
    {
        const bool branch_taken_0x747e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x747e44) {
            ctx->pc = 0x747E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747E44u;
            // 0x747e48: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747EE8u;
            goto label_747ee8;
        }
    }
    ctx->pc = 0x747E4Cu;
label_747e4c:
    // 0x747e4c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x747e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_747e50:
    // 0x747e50: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
label_747e54:
    if (ctx->pc == 0x747E54u) {
        ctx->pc = 0x747E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E50u;
        // 0x747e54: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747E58u;
        goto label_747e58;
    }
    ctx->pc = 0x747E50u;
    {
        const bool branch_taken_0x747e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x747e50) {
            ctx->pc = 0x747E54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747E50u;
            // 0x747e54: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747EE8u;
            goto label_747ee8;
        }
    }
    ctx->pc = 0x747E58u;
label_747e58:
    // 0x747e58: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_747e5c:
    if (ctx->pc == 0x747E5Cu) {
        ctx->pc = 0x747E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E58u;
        // 0x747e5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747E60u;
        goto label_747e60;
    }
    ctx->pc = 0x747E58u;
    {
        const bool branch_taken_0x747e58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x747E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E58u;
        // 0x747e5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747e58) {
            ctx->pc = 0x747E68u;
            goto label_747e68;
        }
    }
    ctx->pc = 0x747E60u;
label_747e60:
    // 0x747e60: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x747e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_747e64:
    // 0x747e64: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x747e64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_747e68:
    // 0x747e68: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_747e6c:
    if (ctx->pc == 0x747E6Cu) {
        ctx->pc = 0x747E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E68u;
        // 0x747e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747E70u;
        goto label_747e70;
    }
    ctx->pc = 0x747E68u;
    {
        const bool branch_taken_0x747e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E68u;
        // 0x747e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747e68) {
            ctx->pc = 0x747ED8u;
            goto label_747ed8;
        }
    }
    ctx->pc = 0x747E70u;
label_747e70:
    // 0x747e70: 0xc1d1d16  jal         func_747458
label_747e74:
    if (ctx->pc == 0x747E74u) {
        ctx->pc = 0x747E78u;
        goto label_747e78;
    }
    ctx->pc = 0x747E70u;
    SET_GPR_U32(ctx, 31, 0x747E78u);
    ctx->pc = 0x747458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747458u, 0x747E70u, 0x747E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747E78u;
label_747e78:
    // 0x747e78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x747e78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_747e7c:
    // 0x747e7c: 0x5220001a  beql        $s1, $zero, . + 4 + (0x1A << 2)
label_747e80:
    if (ctx->pc == 0x747E80u) {
        ctx->pc = 0x747E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E7Cu;
        // 0x747e80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747E84u;
        goto label_747e84;
    }
    ctx->pc = 0x747E7Cu;
    {
        const bool branch_taken_0x747e7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x747e7c) {
            ctx->pc = 0x747E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747E7Cu;
            // 0x747e80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747EE8u;
            goto label_747ee8;
        }
    }
    ctx->pc = 0x747E84u;
label_747e84:
    // 0x747e84: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x747e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_747e88:
    // 0x747e88: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_747e8c:
    if (ctx->pc == 0x747E8Cu) {
        ctx->pc = 0x747E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E88u;
        // 0x747e8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747E90u;
        goto label_747e90;
    }
    ctx->pc = 0x747E88u;
    {
        const bool branch_taken_0x747e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x747E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747E88u;
        // 0x747e8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747e88) {
            ctx->pc = 0x747ED0u;
            goto label_747ed0;
        }
    }
    ctx->pc = 0x747E90u;
label_747e90:
    // 0x747e90: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x747e90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_747e94:
    // 0x747e94: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x747e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_747e98:
    // 0x747e98: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x747e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_747e9c:
    // 0x747e9c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x747e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_747ea0:
    // 0x747ea0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x747ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_747ea4:
    // 0x747ea4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x747ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_747ea8:
    // 0x747ea8: 0x40f809  jalr        $v0
label_747eac:
    if (ctx->pc == 0x747EACu) {
        ctx->pc = 0x747EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747EA8u;
        // 0x747eac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747EB0u;
        goto label_747eb0;
    }
    ctx->pc = 0x747EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x747EB0u);
        ctx->pc = 0x747EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747EA8u;
        // 0x747eac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747EA8u, 0x747EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747EB0u;
label_747eb0:
    // 0x747eb0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x747eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_747eb4:
    // 0x747eb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x747eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_747eb8:
    // 0x747eb8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x747eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_747ebc:
    // 0x747ebc: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x747ebcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_747ec0:
    // 0x747ec0: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x747ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_747ec4:
    // 0x747ec4: 0x40f809  jalr        $v0
label_747ec8:
    if (ctx->pc == 0x747EC8u) {
        ctx->pc = 0x747EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747EC4u;
        // 0x747ec8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747ECCu;
        goto label_747ecc;
    }
    ctx->pc = 0x747EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x747ECCu);
        ctx->pc = 0x747EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747EC4u;
        // 0x747ec8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747EC4u, 0x747ECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747ECCu;
label_747ecc:
    // 0x747ecc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x747eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_747ed0:
    // 0x747ed0: 0x10000004  b           . + 4 + (0x4 << 2)
label_747ed4:
    if (ctx->pc == 0x747ED4u) {
        ctx->pc = 0x747ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747ED0u;
        // 0x747ed4: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747ED8u;
        goto label_747ed8;
    }
    ctx->pc = 0x747ED0u;
    {
        const bool branch_taken_0x747ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x747ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747ED0u;
        // 0x747ed4: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747ed0) {
            ctx->pc = 0x747EE4u;
            goto label_747ee4;
        }
    }
    ctx->pc = 0x747ED8u;
label_747ed8:
    // 0x747ed8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x747ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_747edc:
    // 0x747edc: 0xc1d1fc0  jal         func_747F00
label_747ee0:
    if (ctx->pc == 0x747EE0u) {
        ctx->pc = 0x747EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747EDCu;
        // 0x747ee0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747EE4u;
        goto label_747ee4;
    }
    ctx->pc = 0x747EDCu;
    SET_GPR_U32(ctx, 31, 0x747EE4u);
    ctx->pc = 0x747EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747EDCu;
    // 0x747ee0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x747EDCu, 0x747EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747EE4u;
label_747ee4:
    // 0x747ee4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x747ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_747ee8:
    // 0x747ee8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x747ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_747eec:
    // 0x747eec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x747eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_747ef0:
    // 0x747ef0: 0x3e00008  jr          $ra
label_747ef4:
    if (ctx->pc == 0x747EF4u) {
        ctx->pc = 0x747EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747EF0u;
        // 0x747ef4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747EF8u;
        goto label_747ef8;
    }
    ctx->pc = 0x747EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747EF0u;
        // 0x747ef4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747EF8u;
label_747ef8:
    // 0x747ef8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x747ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_747efc:
    // 0x747efc: 0x0  nop
    ctx->pc = 0x747efcu;
    // NOP
}
