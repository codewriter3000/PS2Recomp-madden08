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

// Function: FUN_0028fab0
// Address: 0x28fab0 - 0x28fe28
void FUN_0028fab0_0x28fab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028fab0_0x28fab0");
#endif

    switch (ctx->pc) {
        case 0x28fb10u: goto label_28fb10;
        case 0x28fb50u: goto label_28fb50;
        case 0x28fb70u: goto label_28fb70;
        case 0x28fba8u: goto label_28fba8;
        case 0x28fbb8u: goto label_28fbb8;
        case 0x28fc10u: goto label_28fc10;
        case 0x28fc38u: goto label_28fc38;
        case 0x28fc90u: goto label_28fc90;
        case 0x28fca4u: goto label_28fca4;
        case 0x28fcc4u: goto label_28fcc4;
        case 0x28fcd8u: goto label_28fcd8;
        case 0x28fd50u: goto label_28fd50;
        case 0x28fd64u: goto label_28fd64;
        case 0x28fd74u: goto label_28fd74;
        case 0x28fd84u: goto label_28fd84;
        case 0x28fda0u: goto label_28fda0;
        case 0x28fdbcu: goto label_28fdbc;
        case 0x28fe00u: goto label_28fe00;
        default: break;
    }

    ctx->pc = 0x28fab0u;

    // 0x28fab0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x28fab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x28fab4: 0x8f83f8cc  lw          $v1, -0x734($gp)
    ctx->pc = 0x28fab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    // 0x28fab8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x28fab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x28fabc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28fabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28fac0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x28fac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x28fac4: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x28fac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x28fac8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x28fac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x28facc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x28faccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fad0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x28fad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x28fad4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x28fad4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fad8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x28fad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x28fadc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x28fadcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fae0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x28fae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x28fae4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x28fae4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fae8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28FAE8u;
    {
        const bool branch_taken_0x28fae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FAE8u;
        // 0x28faec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fae8) {
            ctx->pc = 0x28FB10u;
            goto label_28fb10;
        }
    }
    ctx->pc = 0x28FAF0u;
    // 0x28faf0: 0x10750007  beq         $v1, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x28FAF0u;
    {
        const bool branch_taken_0x28faf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x28FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FAF0u;
        // 0x28faf4: 0x8f82f8c8  lw          $v0, -0x738($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28faf0) {
            ctx->pc = 0x28FB10u;
            goto label_28fb10;
        }
    }
    ctx->pc = 0x28FAF8u;
    // 0x28faf8: 0x10550006  beq         $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x28FAF8u;
    {
        const bool branch_taken_0x28faf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x28FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FAF8u;
        // 0x28fafc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28faf8) {
            ctx->pc = 0x28FB14u;
            goto label_28fb14;
        }
    }
    ctx->pc = 0x28FB00u;
    // 0x28fb00: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x28fb00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x28fb04: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x28fb04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28fb08: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x28FB08u;
    SET_GPR_U32(ctx, 31, 0x28FB10u);
    ctx->pc = 0x28FB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FB08u;
    // 0x28fb0c: 0x248469e8  addiu       $a0, $a0, 0x69E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x28FB08u, 0x28FB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FB10u;
label_28fb10:
    // 0x28fb10: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x28fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_28fb14:
    // 0x28fb14: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x28FB14u;
    {
        const bool branch_taken_0x28fb14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x28FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FB14u;
        // 0x28fb18: 0x8f82f8b0  lw          $v0, -0x750($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fb14) {
            ctx->pc = 0x28FB54u;
            goto label_28fb54;
        }
    }
    ctx->pc = 0x28FB1Cu;
    // 0x28fb1c: 0x8f83f8cc  lw          $v1, -0x734($gp)
    ctx->pc = 0x28fb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    // 0x28fb20: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28fb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28fb24: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28FB24u;
    {
        const bool branch_taken_0x28fb24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FB24u;
        // 0x28fb28: 0x8f82f8c8  lw          $v0, -0x738($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fb24) {
            ctx->pc = 0x28FB50u;
            goto label_28fb50;
        }
    }
    ctx->pc = 0x28FB2Cu;
    // 0x28fb2c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28FB2Cu;
    {
        const bool branch_taken_0x28fb2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FB2Cu;
        // 0x28fb30: 0x8f82f8b0  lw          $v0, -0x750($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fb2c) {
            ctx->pc = 0x28FB54u;
            goto label_28fb54;
        }
    }
    ctx->pc = 0x28FB34u;
    // 0x28fb34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28fb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28fb38: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28FB38u;
    {
        const bool branch_taken_0x28fb38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x28FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FB38u;
        // 0x28fb3c: 0x8f82f8b0  lw          $v0, -0x750($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fb38) {
            ctx->pc = 0x28FB54u;
            goto label_28fb54;
        }
    }
    ctx->pc = 0x28FB40u;
    // 0x28fb40: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x28fb40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x28fb44: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x28fb44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28fb48: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x28FB48u;
    SET_GPR_U32(ctx, 31, 0x28FB50u);
    ctx->pc = 0x28FB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FB48u;
    // 0x28fb4c: 0x24846a18  addiu       $a0, $a0, 0x6A18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x28FB48u, 0x28FB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FB50u;
label_28fb50:
    // 0x28fb50: 0x8f82f8b0  lw          $v0, -0x750($gp)
    ctx->pc = 0x28fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965424)));
label_28fb54:
    // 0x28fb54: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x28fb54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28fb58: 0x14520006  bne         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x28FB58u;
    {
        const bool branch_taken_0x28fb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x28FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FB58u;
        // 0x28fb5c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fb58) {
            ctx->pc = 0x28FB74u;
            goto label_28fb74;
        }
    }
    ctx->pc = 0x28FB60u;
    // 0x28fb60: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x28fb60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x28fb64: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x28fb64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28fb68: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x28FB68u;
    SET_GPR_U32(ctx, 31, 0x28FB70u);
    ctx->pc = 0x28FB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FB68u;
    // 0x28fb6c: 0x248469b8  addiu       $a0, $a0, 0x69B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x28FB68u, 0x28FB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FB70u;
label_28fb70:
    // 0x28fb70: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x28fb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_28fb74:
    // 0x28fb74: 0x1602005b  bne         $s0, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x28FB74u;
    {
        const bool branch_taken_0x28fb74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x28FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FB74u;
        // 0x28fb78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fb74) {
            ctx->pc = 0x28FCE4u;
            goto label_28fce4;
        }
    }
    ctx->pc = 0x28FB7Cu;
    // 0x28fb7c: 0x9782f8d2  lhu         $v0, -0x72E($gp)
    ctx->pc = 0x28fb7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965458)));
    // 0x28fb80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28FB80u;
    {
        const bool branch_taken_0x28fb80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FB80u;
        // 0x28fb84: 0x9782f8d0  lhu         $v0, -0x730($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fb80) {
            ctx->pc = 0x28FB90u;
            goto label_28fb90;
        }
    }
    ctx->pc = 0x28FB88u;
    // 0x28fb88: 0x12320005  beq         $s1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x28FB88u;
    {
        const bool branch_taken_0x28fb88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x28fb88) {
            ctx->pc = 0x28FBA0u;
            goto label_28fba0;
        }
    }
    ctx->pc = 0x28FB90u;
label_28fb90:
    // 0x28fb90: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28FB90u;
    {
        const bool branch_taken_0x28fb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FB90u;
        // 0x28fb94: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fb90) {
            ctx->pc = 0x28FBC4u;
            goto label_28fbc4;
        }
    }
    ctx->pc = 0x28FB98u;
    // 0x28fb98: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x28FB98u;
    {
        const bool branch_taken_0x28fb98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x28fb98) {
            ctx->pc = 0x28FBC4u;
            goto label_28fbc4;
        }
    }
    ctx->pc = 0x28FBA0u;
label_28fba0:
    // 0x28fba0: 0xc0a3dbe  jal         func_28F6F8
    ctx->pc = 0x28FBA0u;
    SET_GPR_U32(ctx, 31, 0x28FBA8u);
    ctx->pc = 0x28FBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FBA0u;
    // 0x28fba4: 0x8f84f8cc  lw          $a0, -0x734($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F6F8u, 0x28FBA0u, 0x28FBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FBA8u;
label_28fba8:
    // 0x28fba8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28FBA8u;
    {
        const bool branch_taken_0x28fba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FBA8u;
        // 0x28fbac: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fba8) {
            ctx->pc = 0x28FBC4u;
            goto label_28fbc4;
        }
    }
    ctx->pc = 0x28FBB0u;
    // 0x28fbb0: 0xc0a3dbe  jal         func_28F6F8
    ctx->pc = 0x28FBB0u;
    SET_GPR_U32(ctx, 31, 0x28FBB8u);
    ctx->pc = 0x28FBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FBB0u;
    // 0x28fbb4: 0x8f84f8c8  lw          $a0, -0x738($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F6F8u, 0x28FBB0u, 0x28FBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FBB8u;
label_28fbb8:
    // 0x28fbb8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x28fbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x28fbbc: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x28fbbcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x28fbc0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x28fbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_28fbc4:
    // 0x28fbc4: 0x16020047  bne         $s0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x28FBC4u;
    {
        const bool branch_taken_0x28fbc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x28FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FBC4u;
        // 0x28fbc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fbc4) {
            ctx->pc = 0x28FCE4u;
            goto label_28fce4;
        }
    }
    ctx->pc = 0x28FBCCu;
    // 0x28fbcc: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x28FBCCu;
    {
        const bool branch_taken_0x28fbcc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x28FBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FBCCu;
        // 0x28fbd0: 0x9783f8d2  lhu         $v1, -0x72E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965458)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fbcc) {
            ctx->pc = 0x28FC48u;
            goto label_28fc48;
        }
    }
    ctx->pc = 0x28FBD4u;
    // 0x28fbd4: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x28fbd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x28fbd8: 0x50400041  beql        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x28FBD8u;
    {
        const bool branch_taken_0x28fbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fbd8) {
            ctx->pc = 0x28FBDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28FBD8u;
            // 0x28fbdc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28FCE0u;
            goto label_28fce0;
        }
    }
    ctx->pc = 0x28FBE0u;
    // 0x28fbe0: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x28FBE0u;
    {
        const bool branch_taken_0x28fbe0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FBE0u;
        // 0x28fbe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fbe0) {
            ctx->pc = 0x28FBF8u;
            goto label_28fbf8;
        }
    }
    ctx->pc = 0x28FBE8u;
    // 0x28fbe8: 0x1262000d  beq         $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x28FBE8u;
    {
        const bool branch_taken_0x28fbe8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x28fbe8) {
            ctx->pc = 0x28FC20u;
            goto label_28fc20;
        }
    }
    ctx->pc = 0x28FBF0u;
    // 0x28fbf0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x28FBF0u;
    {
        const bool branch_taken_0x28fbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fbf0) {
            ctx->pc = 0x28FCE4u;
            goto label_28fce4;
        }
    }
    ctx->pc = 0x28FBF8u;
label_28fbf8:
    // 0x28fbf8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28FBF8u;
    {
        const bool branch_taken_0x28fbf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FBF8u;
        // 0x28fbfc: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fbf8) {
            ctx->pc = 0x28FC10u;
            goto label_28fc10;
        }
    }
    ctx->pc = 0x28FC00u;
    // 0x28fc00: 0x8f85f8cc  lw          $a1, -0x734($gp)
    ctx->pc = 0x28fc00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    // 0x28fc04: 0x26045be8  addiu       $a0, $s0, 0x5BE8
    ctx->pc = 0x28fc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 23528));
    // 0x28fc08: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x28FC08u;
    SET_GPR_U32(ctx, 31, 0x28FC10u);
    ctx->pc = 0x28FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FC08u;
    // 0x28fc0c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x28FC08u, 0x28FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FC10u;
label_28fc10:
    // 0x28fc10: 0x26045be8  addiu       $a0, $s0, 0x5BE8
    ctx->pc = 0x28fc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 23528));
    // 0x28fc14: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x28fc14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fc18: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x28FC18u;
    {
        const bool branch_taken_0x28fc18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FC18u;
        // 0x28fc1c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fc18) {
            ctx->pc = 0x28FC9Cu;
            goto label_28fc9c;
        }
    }
    ctx->pc = 0x28FC20u;
label_28fc20:
    // 0x28fc20: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28FC20u;
    {
        const bool branch_taken_0x28fc20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FC20u;
        // 0x28fc24: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fc20) {
            ctx->pc = 0x28FC38u;
            goto label_28fc38;
        }
    }
    ctx->pc = 0x28FC28u;
    // 0x28fc28: 0x8f85f8cc  lw          $a1, -0x734($gp)
    ctx->pc = 0x28fc28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    // 0x28fc2c: 0x26045be8  addiu       $a0, $s0, 0x5BE8
    ctx->pc = 0x28fc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 23528));
    // 0x28fc30: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x28FC30u;
    SET_GPR_U32(ctx, 31, 0x28FC38u);
    ctx->pc = 0x28FC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FC30u;
    // 0x28fc34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x28FC30u, 0x28FC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FC38u;
label_28fc38:
    // 0x28fc38: 0x26045be8  addiu       $a0, $s0, 0x5BE8
    ctx->pc = 0x28fc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 23528));
    // 0x28fc3c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x28fc3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fc40: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x28FC40u;
    {
        const bool branch_taken_0x28fc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FC40u;
        // 0x28fc44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fc40) {
            ctx->pc = 0x28FCD0u;
            goto label_28fcd0;
        }
    }
    ctx->pc = 0x28FC48u;
label_28fc48:
    // 0x28fc48: 0x16220026  bne         $s1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x28FC48u;
    {
        const bool branch_taken_0x28fc48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x28FC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FC48u;
        // 0x28fc4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fc48) {
            ctx->pc = 0x28FCE4u;
            goto label_28fce4;
        }
    }
    ctx->pc = 0x28FC50u;
    // 0x28fc50: 0x9783f8d0  lhu         $v1, -0x730($gp)
    ctx->pc = 0x28fc50u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965456)));
    // 0x28fc54: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x28fc54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x28fc58: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x28FC58u;
    {
        const bool branch_taken_0x28fc58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fc58) {
            ctx->pc = 0x28FC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28FC58u;
            // 0x28fc5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28FCE0u;
            goto label_28fce0;
        }
    }
    ctx->pc = 0x28FC60u;
    // 0x28fc60: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x28FC60u;
    {
        const bool branch_taken_0x28fc60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fc60) {
            ctx->pc = 0x28FC78u;
            goto label_28fc78;
        }
    }
    ctx->pc = 0x28FC68u;
    // 0x28fc68: 0x12710010  beq         $s3, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x28FC68u;
    {
        const bool branch_taken_0x28fc68 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x28FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FC68u;
        // 0x28fc6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fc68) {
            ctx->pc = 0x28FCACu;
            goto label_28fcac;
        }
    }
    ctx->pc = 0x28FC70u;
    // 0x28fc70: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x28FC70u;
    {
        const bool branch_taken_0x28fc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fc70) {
            ctx->pc = 0x28FCE4u;
            goto label_28fce4;
        }
    }
    ctx->pc = 0x28FC78u;
label_28fc78:
    // 0x28fc78: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28FC78u;
    {
        const bool branch_taken_0x28fc78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FC78u;
        // 0x28fc7c: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fc78) {
            ctx->pc = 0x28FC90u;
            goto label_28fc90;
        }
    }
    ctx->pc = 0x28FC80u;
    // 0x28fc80: 0x8f85f8c8  lw          $a1, -0x738($gp)
    ctx->pc = 0x28fc80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x28fc84: 0x26045be8  addiu       $a0, $s0, 0x5BE8
    ctx->pc = 0x28fc84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 23528));
    // 0x28fc88: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x28FC88u;
    SET_GPR_U32(ctx, 31, 0x28FC90u);
    ctx->pc = 0x28FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FC88u;
    // 0x28fc8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x28FC88u, 0x28FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FC90u;
label_28fc90:
    // 0x28fc90: 0x26045be8  addiu       $a0, $s0, 0x5BE8
    ctx->pc = 0x28fc90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 23528));
    // 0x28fc94: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x28fc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fc98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28fc98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28fc9c:
    // 0x28fc9c: 0xc075378  jal         func_1D4DE0
    ctx->pc = 0x28FC9Cu;
    SET_GPR_U32(ctx, 31, 0x28FCA4u);
    ctx->pc = 0x28FCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FC9Cu;
    // 0x28fca0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4DE0u, 0x28FC9Cu, 0x28FCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FCA4u;
label_28fca4:
    // 0x28fca4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x28FCA4u;
    {
        const bool branch_taken_0x28fca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FCA4u;
        // 0x28fca8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fca4) {
            ctx->pc = 0x28FCE4u;
            goto label_28fce4;
        }
    }
    ctx->pc = 0x28FCACu;
label_28fcac:
    // 0x28fcac: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28FCACu;
    {
        const bool branch_taken_0x28fcac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FCACu;
        // 0x28fcb0: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fcac) {
            ctx->pc = 0x28FCC4u;
            goto label_28fcc4;
        }
    }
    ctx->pc = 0x28FCB4u;
    // 0x28fcb4: 0x8f85f8c8  lw          $a1, -0x738($gp)
    ctx->pc = 0x28fcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x28fcb8: 0x26045be8  addiu       $a0, $s0, 0x5BE8
    ctx->pc = 0x28fcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 23528));
    // 0x28fcbc: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x28FCBCu;
    SET_GPR_U32(ctx, 31, 0x28FCC4u);
    ctx->pc = 0x28FCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FCBCu;
    // 0x28fcc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x28FCBCu, 0x28FCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FCC4u;
label_28fcc4:
    // 0x28fcc4: 0x26045be8  addiu       $a0, $s0, 0x5BE8
    ctx->pc = 0x28fcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 23528));
    // 0x28fcc8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x28fcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fccc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28fcccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28fcd0:
    // 0x28fcd0: 0xc07538c  jal         func_1D4E30
    ctx->pc = 0x28FCD0u;
    SET_GPR_U32(ctx, 31, 0x28FCD8u);
    ctx->pc = 0x28FCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FCD0u;
    // 0x28fcd4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E30u, 0x28FCD0u, 0x28FCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FCD8u;
label_28fcd8:
    // 0x28fcd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28FCD8u;
    {
        const bool branch_taken_0x28fcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FCD8u;
        // 0x28fcdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fcd8) {
            ctx->pc = 0x28FCE4u;
            goto label_28fce4;
        }
    }
    ctx->pc = 0x28FCE0u;
label_28fce0:
    // 0x28fce0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28fce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28fce4:
    // 0x28fce4: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x28FCE4u;
    {
        const bool branch_taken_0x28fce4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x28FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FCE4u;
        // 0x28fce8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fce4) {
            ctx->pc = 0x28FD24u;
            goto label_28fd24;
        }
    }
    ctx->pc = 0x28FCECu;
    // 0x28fcec: 0xaf94f8d8  sw          $s4, -0x728($gp)
    ctx->pc = 0x28fcecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965464), GPR_U32(ctx, 20));
    // 0x28fcf0: 0xaf93f8dc  sw          $s3, -0x724($gp)
    ctx->pc = 0x28fcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965468), GPR_U32(ctx, 19));
    // 0x28fcf4: 0x16300005  bne         $s1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28FCF4u;
    {
        const bool branch_taken_0x28fcf4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x28FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FCF4u;
        // 0x28fcf8: 0xa791f8d4  sh          $s1, -0x72C($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294965460), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fcf4) {
            ctx->pc = 0x28FD0Cu;
            goto label_28fd0c;
        }
    }
    ctx->pc = 0x28FCFCu;
    // 0x28fcfc: 0x9782f8d0  lhu         $v0, -0x730($gp)
    ctx->pc = 0x28fcfcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965456)));
    // 0x28fd00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28fd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x28fd04: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x28FD04u;
    {
        const bool branch_taken_0x28fd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FD04u;
        // 0x28fd08: 0xa782f8d0  sh          $v0, -0x730($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294965456), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fd04) {
            ctx->pc = 0x28FD50u;
            goto label_28fd50;
        }
    }
    ctx->pc = 0x28FD0Cu;
label_28fd0c:
    // 0x28fd0c: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x28FD0Cu;
    {
        const bool branch_taken_0x28fd0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x28FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FD0Cu;
        // 0x28fd10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fd0c) {
            ctx->pc = 0x28FD54u;
            goto label_28fd54;
        }
    }
    ctx->pc = 0x28FD14u;
    // 0x28fd14: 0x9782f8d2  lhu         $v0, -0x72E($gp)
    ctx->pc = 0x28fd14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965458)));
    // 0x28fd18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x28fd1c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x28FD1Cu;
    {
        const bool branch_taken_0x28fd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FD1Cu;
        // 0x28fd20: 0xa782f8d2  sh          $v0, -0x72E($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294965458), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fd1c) {
            ctx->pc = 0x28FD50u;
            goto label_28fd50;
        }
    }
    ctx->pc = 0x28FD24u;
label_28fd24:
    // 0x28fd24: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x28FD24u;
    {
        const bool branch_taken_0x28fd24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x28FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FD24u;
        // 0x28fd28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fd24) {
            ctx->pc = 0x28FD54u;
            goto label_28fd54;
        }
    }
    ctx->pc = 0x28FD2Cu;
    // 0x28fd2c: 0x8f82f8cc  lw          $v0, -0x734($gp)
    ctx->pc = 0x28fd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    // 0x28fd30: 0x10550007  beq         $v0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x28FD30u;
    {
        const bool branch_taken_0x28fd30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x28FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FD30u;
        // 0x28fd34: 0x8f82f8c8  lw          $v0, -0x738($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fd30) {
            ctx->pc = 0x28FD50u;
            goto label_28fd50;
        }
    }
    ctx->pc = 0x28FD38u;
    // 0x28fd38: 0x10550006  beq         $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x28FD38u;
    {
        const bool branch_taken_0x28fd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x28FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FD38u;
        // 0x28fd3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fd38) {
            ctx->pc = 0x28FD54u;
            goto label_28fd54;
        }
    }
    ctx->pc = 0x28FD40u;
    // 0x28fd40: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x28fd40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x28fd44: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x28fd44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28fd48: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x28FD48u;
    SET_GPR_U32(ctx, 31, 0x28FD50u);
    ctx->pc = 0x28FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FD48u;
    // 0x28fd4c: 0x248469e8  addiu       $a0, $a0, 0x69E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x28FD48u, 0x28FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FD50u;
label_28fd50:
    // 0x28fd50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28fd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28fd54:
    // 0x28fd54: 0x1602002b  bne         $s0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x28FD54u;
    {
        const bool branch_taken_0x28fd54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x28FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FD54u;
        // 0x28fd58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fd54) {
            ctx->pc = 0x28FE04u;
            goto label_28fe04;
        }
    }
    ctx->pc = 0x28FD5Cu;
    // 0x28fd5c: 0xc075802  jal         func_1D6008
    ctx->pc = 0x28FD5Cu;
    SET_GPR_U32(ctx, 31, 0x28FD64u);
    ctx->pc = 0x1D6008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6008u, 0x28FD5Cu, 0x28FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FD64u;
label_28fd64:
    // 0x28fd64: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28FD64u;
    {
        const bool branch_taken_0x28fd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x28FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FD64u;
        // 0x28fd68: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fd64) {
            ctx->pc = 0x28FD78u;
            goto label_28fd78;
        }
    }
    ctx->pc = 0x28FD6Cu;
    // 0x28fd6c: 0xc0757da  jal         func_1D5F68
    ctx->pc = 0x28FD6Cu;
    SET_GPR_U32(ctx, 31, 0x28FD74u);
    ctx->pc = 0x28FD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FD6Cu;
    // 0x28fd70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5F68u, 0x28FD6Cu, 0x28FD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FD74u;
label_28fd74:
    // 0x28fd74: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28fd74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_28fd78:
    // 0x28fd78: 0x24515be8  addiu       $s1, $v0, 0x5BE8
    ctx->pc = 0x28fd78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 23528));
    // 0x28fd7c: 0xc0754e0  jal         func_1D5380
    ctx->pc = 0x28FD7Cu;
    SET_GPR_U32(ctx, 31, 0x28FD84u);
    ctx->pc = 0x28FD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FD7Cu;
    // 0x28fd80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5380u, 0x28FD7Cu, 0x28FD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FD84u;
label_28fd84:
    // 0x28fd84: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x28fd84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x28fd88: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x28fd88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x28fd8c: 0x24731f00  addiu       $s3, $v1, 0x1F00
    ctx->pc = 0x28fd8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 7936));
    // 0x28fd90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28fd90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fd94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x28fd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fd98: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x28FD98u;
    SET_GPR_U32(ctx, 31, 0x28FDA0u);
    ctx->pc = 0x28FD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FD98u;
    // 0x28fd9c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x28FD98u, 0x28FDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FDA0u;
label_28fda0:
    // 0x28fda0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x28fda0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x28fda4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x28fda4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x28fda8: 0x24721f10  addiu       $s2, $v1, 0x1F10
    ctx->pc = 0x28fda8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 7952));
    // 0x28fdac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28fdacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fdb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28fdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fdb4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x28FDB4u;
    SET_GPR_U32(ctx, 31, 0x28FDBCu);
    ctx->pc = 0x28FDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FDB4u;
    // 0x28fdb8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x28FDB4u, 0x28FDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FDBCu;
label_28fdbc:
    // 0x28fdbc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x28fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x28fdc0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x28fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28fdc4: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x28FDC4u;
    {
        const bool branch_taken_0x28fdc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x28FDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FDC4u;
        // 0x28fdc8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fdc4) {
            ctx->pc = 0x28FE04u;
            goto label_28fe04;
        }
    }
    ctx->pc = 0x28FDCCu;
    // 0x28fdcc: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x28fdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x28fdd0: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x28FDD0u;
    {
        const bool branch_taken_0x28fdd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x28FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FDD0u;
        // 0x28fdd4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fdd0) {
            ctx->pc = 0x28FE00u;
            goto label_28fe00;
        }
    }
    ctx->pc = 0x28FDD8u;
    // 0x28fdd8: 0x92270044  lbu         $a3, 0x44($s1)
    ctx->pc = 0x28fdd8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x28fddc: 0x92290046  lbu         $t1, 0x46($s1)
    ctx->pc = 0x28fddcu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x28fde0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x28fde0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fde4: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x28fde4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x28fde8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28fde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28fdec: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x28fdecu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x28fdf0: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x28fdf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x28fdf4: 0x1284821  addu        $t1, $t1, $t0
    ctx->pc = 0x28fdf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x28fdf8: 0xc075e70  jal         func_1D79C0
    ctx->pc = 0x28FDF8u;
    SET_GPR_U32(ctx, 31, 0x28FE00u);
    ctx->pc = 0x28FDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FDF8u;
    // 0x28fdfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D79C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D79C0u, 0x28FDF8u, 0x28FE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FE00u;
label_28fe00:
    // 0x28fe00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28fe00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_28fe04:
    // 0x28fe04: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x28fe04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28fe08: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x28fe08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28fe0c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x28fe0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28fe10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x28fe10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28fe14: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x28fe14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28fe18: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x28fe18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28fe1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28fe1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28fe20: 0x3e00008  jr          $ra
    ctx->pc = 0x28FE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28FE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FE20u;
        // 0x28fe24: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28FE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28FE28u;
}
