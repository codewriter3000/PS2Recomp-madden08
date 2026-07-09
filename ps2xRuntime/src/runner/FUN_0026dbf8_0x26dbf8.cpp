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

// Function: FUN_0026dbf8
// Address: 0x26dbf8 - 0x26dd28
void FUN_0026dbf8_0x26dbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026dbf8_0x26dbf8");
#endif

    switch (ctx->pc) {
        case 0x26dc10u: goto label_26dc10;
        case 0x26dc38u: goto label_26dc38;
        case 0x26dc74u: goto label_26dc74;
        case 0x26dc78u: goto label_26dc78;
        case 0x26dc90u: goto label_26dc90;
        case 0x26dcf8u: goto label_26dcf8;
        case 0x26dd10u: goto label_26dd10;
        default: break;
    }

    ctx->pc = 0x26dbf8u;

    // 0x26dbf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26dbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26dbfc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26dbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x26dc00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26dc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x26dc04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26dc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26dc08: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x26DC08u;
    SET_GPR_U32(ctx, 31, 0x26DC10u);
    ctx->pc = 0x26DC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DC08u;
    // 0x26dc0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x26DC08u, 0x26DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DC10u;
label_26dc10:
    // 0x26dc10: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x26dc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x26dc14: 0x1443003f  bne         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x26DC14u;
    {
        const bool branch_taken_0x26dc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x26DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DC14u;
        // 0x26dc18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dc14) {
            ctx->pc = 0x26DD14u;
            goto label_26dd14;
        }
    }
    ctx->pc = 0x26DC1Cu;
    // 0x26dc1c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26dc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26dc20: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x26dc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x26dc24: 0x24a5cf78  addiu       $a1, $a1, -0x3088
    ctx->pc = 0x26dc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954872));
    // 0x26dc28: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x26dc28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x26dc2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26dc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dc30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26DC30u;
    SET_GPR_U32(ctx, 31, 0x26DC38u);
    ctx->pc = 0x26DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DC30u;
    // 0x26dc34: 0x2408007d  addiu       $t0, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26DC30u, 0x26DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DC38u;
label_26dc38:
    // 0x26dc38: 0x3c110016  lui         $s1, 0x16
    ctx->pc = 0x26dc38u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22 << 16));
    // 0x26dc3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26dc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x26dc40: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26dc40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26dc44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26dc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x26dc48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26dc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dc4c: 0x24a5cfc0  addiu       $a1, $a1, -0x3040
    ctx->pc = 0x26dc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954944));
    // 0x26dc50: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x26dc50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x26dc54: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x26dc54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x26dc58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26dc58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dc5c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x26dc5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x26dc60: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x26dc60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x26dc64: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x26dc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x26dc68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26dc68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dc6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26DC6Cu;
    SET_GPR_U32(ctx, 31, 0x26DC74u);
    ctx->pc = 0x26DC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DC6Cu;
    // 0x26dc70: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26DC6Cu, 0x26DC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DC74u;
label_26dc74:
    // 0x26dc74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26dc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26dc78:
    // 0x26dc78: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x26DC78u;
    {
        const bool branch_taken_0x26dc78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x26DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DC78u;
        // 0x26dc7c: 0x2625d028  addiu       $a1, $s1, -0x2FD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294955048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dc78) {
            ctx->pc = 0x26DCB4u;
            goto label_26dcb4;
        }
    }
    ctx->pc = 0x26DC80u;
    // 0x26dc80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26dc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dc84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26dc84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dc88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26DC88u;
    SET_GPR_U32(ctx, 31, 0x26DC90u);
    ctx->pc = 0x26DC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DC88u;
    // 0x26dc8c: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26DC88u, 0x26DC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DC90u;
label_26dc90:
    // 0x26dc90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26dc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dc94: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26DC94u;
    {
        const bool branch_taken_0x26dc94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x26DC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DC94u;
        // 0x26dc98: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dc94) {
            ctx->pc = 0x26DCB4u;
            goto label_26dcb4;
        }
    }
    ctx->pc = 0x26DC9Cu;
    // 0x26dc9c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x26dc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26dca0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26DCA0u;
    {
        const bool branch_taken_0x26dca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x26DCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DCA0u;
        // 0x26dca4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dca0) {
            ctx->pc = 0x26DCB0u;
            goto label_26dcb0;
        }
    }
    ctx->pc = 0x26DCA8u;
    // 0x26dca8: 0x1443fff3  bne         $v0, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x26DCA8u;
    {
        const bool branch_taken_0x26dca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x26dca8) {
            ctx->pc = 0x26DC78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26dc78;
        }
    }
    ctx->pc = 0x26DCB0u;
label_26dcb0:
    // 0x26dcb0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x26dcb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26dcb4:
    // 0x26dcb4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26DCB4u;
    {
        const bool branch_taken_0x26dcb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DCB4u;
        // 0x26dcb8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dcb4) {
            ctx->pc = 0x26DCD8u;
            goto label_26dcd8;
        }
    }
    ctx->pc = 0x26DCBCu;
    // 0x26dcbc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x26dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26dcc0: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26DCC0u;
    {
        const bool branch_taken_0x26dcc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DCC0u;
        // 0x26dcc4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dcc0) {
            ctx->pc = 0x26DCD8u;
            goto label_26dcd8;
        }
    }
    ctx->pc = 0x26DCC8u;
    // 0x26dcc8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26DCC8u;
    {
        const bool branch_taken_0x26dcc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DCC8u;
        // 0x26dccc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dcc8) {
            ctx->pc = 0x26DCD8u;
            goto label_26dcd8;
        }
    }
    ctx->pc = 0x26DCD0u;
    // 0x26dcd0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26DCD0u;
    {
        const bool branch_taken_0x26dcd0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x26DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DCD0u;
        // 0x26dcd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dcd0) {
            ctx->pc = 0x26DCE0u;
            goto label_26dce0;
        }
    }
    ctx->pc = 0x26DCD8u;
label_26dcd8:
    // 0x26dcd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26dcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26dcdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26dce0:
    // 0x26dce0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26DCE0u;
    {
        const bool branch_taken_0x26dce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DCE0u;
        // 0x26dce4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dce0) {
            ctx->pc = 0x26DD00u;
            goto label_26dd00;
        }
    }
    ctx->pc = 0x26DCE8u;
    // 0x26dce8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x26DCE8u;
    {
        const bool branch_taken_0x26dce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DCE8u;
        // 0x26dcec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dce8) {
            ctx->pc = 0x26DD14u;
            goto label_26dd14;
        }
    }
    ctx->pc = 0x26DCF0u;
    // 0x26dcf0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x26DCF0u;
    SET_GPR_U32(ctx, 31, 0x26DCF8u);
    ctx->pc = 0x26DCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DCF0u;
    // 0x26dcf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x26DCF0u, 0x26DCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DCF8u;
label_26dcf8:
    // 0x26dcf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x26DCF8u;
    {
        const bool branch_taken_0x26dcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DCF8u;
        // 0x26dcfc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dcf8) {
            ctx->pc = 0x26DD14u;
            goto label_26dd14;
        }
    }
    ctx->pc = 0x26DD00u;
label_26dd00:
    // 0x26dd00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26DD00u;
    {
        const bool branch_taken_0x26dd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DD00u;
        // 0x26dd04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dd00) {
            ctx->pc = 0x26DD14u;
            goto label_26dd14;
        }
    }
    ctx->pc = 0x26DD08u;
    // 0x26dd08: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x26DD08u;
    SET_GPR_U32(ctx, 31, 0x26DD10u);
    ctx->pc = 0x26DD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DD08u;
    // 0x26dd0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x26DD08u, 0x26DD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DD10u;
label_26dd10:
    // 0x26dd10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26dd10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26dd14:
    // 0x26dd14: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26dd14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26dd18: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26dd18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26dd1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26dd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26dd20: 0x3e00008  jr          $ra
    ctx->pc = 0x26DD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26DD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DD20u;
        // 0x26dd24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26DD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26DD28u;
}
