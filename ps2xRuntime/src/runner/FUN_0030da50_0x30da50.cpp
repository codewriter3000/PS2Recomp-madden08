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

// Function: FUN_0030da50
// Address: 0x30da50 - 0x30db30
void FUN_0030da50_0x30da50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030da50_0x30da50");
#endif

    switch (ctx->pc) {
        case 0x30da50u: goto label_30da50;
        case 0x30da54u: goto label_30da54;
        case 0x30da58u: goto label_30da58;
        case 0x30da5cu: goto label_30da5c;
        case 0x30da60u: goto label_30da60;
        case 0x30da64u: goto label_30da64;
        case 0x30da68u: goto label_30da68;
        case 0x30da6cu: goto label_30da6c;
        case 0x30da70u: goto label_30da70;
        case 0x30da74u: goto label_30da74;
        case 0x30da78u: goto label_30da78;
        case 0x30da7cu: goto label_30da7c;
        case 0x30da80u: goto label_30da80;
        case 0x30da84u: goto label_30da84;
        case 0x30da88u: goto label_30da88;
        case 0x30da8cu: goto label_30da8c;
        case 0x30da90u: goto label_30da90;
        case 0x30da94u: goto label_30da94;
        case 0x30da98u: goto label_30da98;
        case 0x30da9cu: goto label_30da9c;
        case 0x30daa0u: goto label_30daa0;
        case 0x30daa4u: goto label_30daa4;
        case 0x30daa8u: goto label_30daa8;
        case 0x30daacu: goto label_30daac;
        case 0x30dab0u: goto label_30dab0;
        case 0x30dab4u: goto label_30dab4;
        case 0x30dab8u: goto label_30dab8;
        case 0x30dabcu: goto label_30dabc;
        case 0x30dac0u: goto label_30dac0;
        case 0x30dac4u: goto label_30dac4;
        case 0x30dac8u: goto label_30dac8;
        case 0x30daccu: goto label_30dacc;
        case 0x30dad0u: goto label_30dad0;
        case 0x30dad4u: goto label_30dad4;
        case 0x30dad8u: goto label_30dad8;
        case 0x30dadcu: goto label_30dadc;
        case 0x30dae0u: goto label_30dae0;
        case 0x30dae4u: goto label_30dae4;
        case 0x30dae8u: goto label_30dae8;
        case 0x30daecu: goto label_30daec;
        case 0x30daf0u: goto label_30daf0;
        case 0x30daf4u: goto label_30daf4;
        case 0x30daf8u: goto label_30daf8;
        case 0x30dafcu: goto label_30dafc;
        case 0x30db00u: goto label_30db00;
        case 0x30db04u: goto label_30db04;
        case 0x30db08u: goto label_30db08;
        case 0x30db0cu: goto label_30db0c;
        case 0x30db10u: goto label_30db10;
        case 0x30db14u: goto label_30db14;
        case 0x30db18u: goto label_30db18;
        case 0x30db1cu: goto label_30db1c;
        case 0x30db20u: goto label_30db20;
        case 0x30db24u: goto label_30db24;
        case 0x30db28u: goto label_30db28;
        case 0x30db2cu: goto label_30db2c;
        default: break;
    }

    ctx->pc = 0x30da50u;

label_30da50:
    // 0x30da50: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30da50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30da54:
    // 0x30da54: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30da54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30da58:
    // 0x30da58: 0x8c623184  lw          $v0, 0x3184($v1)
    ctx->pc = 0x30da58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12676)));
label_30da5c:
    // 0x30da5c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30da5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30da60:
    // 0x30da60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30da60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30da64:
    // 0x30da64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30da64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30da68:
    // 0x30da68: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x30da68u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_30da6c:
    // 0x30da6c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x30da6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_30da70:
    // 0x30da70: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30da70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30da74:
    // 0x30da74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30da74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30da78:
    // 0x30da78: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30da7c:
    if (ctx->pc == 0x30DA7Cu) {
        ctx->pc = 0x30DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA78u;
        // 0x30da7c: 0x2631fffe  addiu       $s1, $s1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DA80u;
        goto label_30da80;
    }
    ctx->pc = 0x30DA78u;
    {
        const bool branch_taken_0x30da78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA78u;
        // 0x30da7c: 0x2631fffe  addiu       $s1, $s1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30da78) {
            ctx->pc = 0x30DAE8u;
            goto label_30dae8;
        }
    }
    ctx->pc = 0x30DA80u;
label_30da80:
    // 0x30da80: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30da80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30da84:
    // 0x30da84: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30da84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30da88:
    // 0x30da88: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30da88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30da8c:
    // 0x30da8c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30da8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30da90:
    // 0x30da90: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30da90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30da94:
    // 0x30da94: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30da94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30da98:
    // 0x30da98: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30da98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30da9c:
    // 0x30da9c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30da9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30daa0:
    // 0x30daa0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30daa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30daa4:
    // 0x30daa4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30daa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30daa8:
    // 0x30daa8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30daa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30daac:
    // 0x30daac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30dab0:
    if (ctx->pc == 0x30DAB0u) {
        ctx->pc = 0x30DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAACu;
        // 0x30dab0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DAB4u;
        goto label_30dab4;
    }
    ctx->pc = 0x30DAACu;
    {
        const bool branch_taken_0x30daac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30daac) {
            ctx->pc = 0x30DAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DAACu;
            // 0x30dab0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DAC8u;
            goto label_30dac8;
        }
    }
    ctx->pc = 0x30DAB4u;
label_30dab4:
    // 0x30dab4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30dab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30dab8:
    // 0x30dab8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30dab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30dabc:
    // 0x30dabc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30dabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30dac0:
    // 0x30dac0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30dac4:
    if (ctx->pc == 0x30DAC4u) {
        ctx->pc = 0x30DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAC0u;
        // 0x30dac4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DAC8u;
        goto label_30dac8;
    }
    ctx->pc = 0x30DAC0u;
    {
        const bool branch_taken_0x30dac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAC0u;
        // 0x30dac4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dac0) {
            ctx->pc = 0x30DADCu;
            goto label_30dadc;
        }
    }
    ctx->pc = 0x30DAC8u;
label_30dac8:
    // 0x30dac8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30dac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30dacc:
    // 0x30dacc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30daccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30dad0:
    // 0x30dad0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30dad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30dad4:
    // 0x30dad4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30dad4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30dad8:
    // 0x30dad8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30dad8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30dadc:
    // 0x30dadc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30dadcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30dae0:
    // 0x30dae0: 0x1000000e  b           . + 4 + (0xE << 2)
label_30dae4:
    if (ctx->pc == 0x30DAE4u) {
        ctx->pc = 0x30DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAE0u;
        // 0x30dae4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DAE8u;
        goto label_30dae8;
    }
    ctx->pc = 0x30DAE0u;
    {
        const bool branch_taken_0x30dae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAE0u;
        // 0x30dae4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dae0) {
            ctx->pc = 0x30DB1Cu;
            goto label_30db1c;
        }
    }
    ctx->pc = 0x30DAE8u;
label_30dae8:
    // 0x30dae8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30dae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30daec:
    // 0x30daec: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30daecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30daf0:
    // 0x30daf0: 0x40f809  jalr        $v0
label_30daf4:
    if (ctx->pc == 0x30DAF4u) {
        ctx->pc = 0x30DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAF0u;
        // 0x30daf4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DAF8u;
        goto label_30daf8;
    }
    ctx->pc = 0x30DAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30DAF8u);
        ctx->pc = 0x30DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DAF0u;
        // 0x30daf4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DAF0u, 0x30DAF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DAF8u;
label_30daf8:
    // 0x30daf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30daf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30dafc:
    // 0x30dafc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30dafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30db00:
    // 0x30db00: 0xc0ca318  jal         func_328C60
label_30db04:
    if (ctx->pc == 0x30DB04u) {
        ctx->pc = 0x30DB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB00u;
        // 0x30db04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB08u;
        goto label_30db08;
    }
    ctx->pc = 0x30DB00u;
    SET_GPR_U32(ctx, 31, 0x30DB08u);
    ctx->pc = 0x30DB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DB00u;
    // 0x30db04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30DB00u, 0x30DB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DB08u;
label_30db08:
    // 0x30db08: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30db08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30db0c:
    // 0x30db0c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30db0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30db10:
    // 0x30db10: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30db10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30db14:
    // 0x30db14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30db14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30db18:
    // 0x30db18: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30db18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30db1c:
    // 0x30db1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30db1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30db20:
    // 0x30db20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30db20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30db24:
    // 0x30db24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30db24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30db28:
    // 0x30db28: 0x3e00008  jr          $ra
label_30db2c:
    if (ctx->pc == 0x30DB2Cu) {
        ctx->pc = 0x30DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB28u;
        // 0x30db2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DB30u;
        goto label_fallthrough_0x30db28;
    }
    ctx->pc = 0x30DB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB28u;
        // 0x30db2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30db28:
    ctx->pc = 0x30DB30u;
}
