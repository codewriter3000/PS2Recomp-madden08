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

// Function: FUN_002f50a0
// Address: 0x2f50a0 - 0x2f51ac
void FUN_002f50a0_0x2f50a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f50a0_0x2f50a0");
#endif

    switch (ctx->pc) {
        case 0x2f50a0u: goto label_2f50a0;
        case 0x2f50a4u: goto label_2f50a4;
        case 0x2f50a8u: goto label_2f50a8;
        case 0x2f50acu: goto label_2f50ac;
        case 0x2f50b0u: goto label_2f50b0;
        case 0x2f50b4u: goto label_2f50b4;
        case 0x2f50b8u: goto label_2f50b8;
        case 0x2f50bcu: goto label_2f50bc;
        case 0x2f50c0u: goto label_2f50c0;
        case 0x2f50c4u: goto label_2f50c4;
        case 0x2f50c8u: goto label_2f50c8;
        case 0x2f50ccu: goto label_2f50cc;
        case 0x2f50d0u: goto label_2f50d0;
        case 0x2f50d4u: goto label_2f50d4;
        case 0x2f50d8u: goto label_2f50d8;
        case 0x2f50dcu: goto label_2f50dc;
        case 0x2f50e0u: goto label_2f50e0;
        case 0x2f50e4u: goto label_2f50e4;
        case 0x2f50e8u: goto label_2f50e8;
        case 0x2f50ecu: goto label_2f50ec;
        case 0x2f50f0u: goto label_2f50f0;
        case 0x2f50f4u: goto label_2f50f4;
        case 0x2f50f8u: goto label_2f50f8;
        case 0x2f50fcu: goto label_2f50fc;
        case 0x2f5100u: goto label_2f5100;
        case 0x2f5104u: goto label_2f5104;
        case 0x2f5108u: goto label_2f5108;
        case 0x2f510cu: goto label_2f510c;
        case 0x2f5110u: goto label_2f5110;
        case 0x2f5114u: goto label_2f5114;
        case 0x2f5118u: goto label_2f5118;
        case 0x2f511cu: goto label_2f511c;
        case 0x2f5120u: goto label_2f5120;
        case 0x2f5124u: goto label_2f5124;
        case 0x2f5128u: goto label_2f5128;
        case 0x2f512cu: goto label_2f512c;
        case 0x2f5130u: goto label_2f5130;
        case 0x2f5134u: goto label_2f5134;
        case 0x2f5138u: goto label_2f5138;
        case 0x2f513cu: goto label_2f513c;
        case 0x2f5140u: goto label_2f5140;
        case 0x2f5144u: goto label_2f5144;
        case 0x2f5148u: goto label_2f5148;
        case 0x2f514cu: goto label_2f514c;
        case 0x2f5150u: goto label_2f5150;
        case 0x2f5154u: goto label_2f5154;
        case 0x2f5158u: goto label_2f5158;
        case 0x2f515cu: goto label_2f515c;
        case 0x2f5160u: goto label_2f5160;
        case 0x2f5164u: goto label_2f5164;
        case 0x2f5168u: goto label_2f5168;
        case 0x2f516cu: goto label_2f516c;
        case 0x2f5170u: goto label_2f5170;
        case 0x2f5174u: goto label_2f5174;
        case 0x2f5178u: goto label_2f5178;
        case 0x2f517cu: goto label_2f517c;
        case 0x2f5180u: goto label_2f5180;
        case 0x2f5184u: goto label_2f5184;
        case 0x2f5188u: goto label_2f5188;
        case 0x2f518cu: goto label_2f518c;
        case 0x2f5190u: goto label_2f5190;
        case 0x2f5194u: goto label_2f5194;
        case 0x2f5198u: goto label_2f5198;
        case 0x2f519cu: goto label_2f519c;
        case 0x2f51a0u: goto label_2f51a0;
        case 0x2f51a4u: goto label_2f51a4;
        case 0x2f51a8u: goto label_2f51a8;
        default: break;
    }

    ctx->pc = 0x2f50a0u;

label_2f50a0:
    // 0x2f50a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f50a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2f50a4:
    // 0x2f50a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2f50a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2f50a8:
    // 0x2f50a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f50a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2f50ac:
    // 0x2f50ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f50acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f50b0:
    // 0x2f50b0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f50b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f50b4:
    // 0x2f50b4: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f50b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f50b8:
    // 0x2f50b8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f50b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f50bc:
    // 0x2f50bc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f50bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f50c0:
    // 0x2f50c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f50c4:
    if (ctx->pc == 0x2F50C4u) {
        ctx->pc = 0x2F50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50C0u;
        // 0x2f50c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F50C8u;
        goto label_2f50c8;
    }
    ctx->pc = 0x2F50C0u;
    {
        const bool branch_taken_0x2f50c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50C0u;
        // 0x2f50c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f50c0) {
            ctx->pc = 0x2F50D0u;
            goto label_2f50d0;
        }
    }
    ctx->pc = 0x2F50C8u;
label_2f50c8:
    // 0x2f50c8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f50c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f50cc:
    // 0x2f50cc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f50ccu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f50d0:
    // 0x2f50d0: 0x10a0002f  beqz        $a1, . + 4 + (0x2F << 2)
label_2f50d4:
    if (ctx->pc == 0x2F50D4u) {
        ctx->pc = 0x2F50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50D0u;
        // 0x2f50d4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F50D8u;
        goto label_2f50d8;
    }
    ctx->pc = 0x2F50D0u;
    {
        const bool branch_taken_0x2f50d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50D0u;
        // 0x2f50d4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f50d0) {
            ctx->pc = 0x2F5190u;
            goto label_2f5190;
        }
    }
    ctx->pc = 0x2F50D8u;
label_2f50d8:
    // 0x2f50d8: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x2f50d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_2f50dc:
    // 0x2f50dc: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2f50dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2f50e0:
    // 0x2f50e0: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x2f50e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
label_2f50e4:
    // 0x2f50e4: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x2f50e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
label_2f50e8:
    // 0x2f50e8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2f50ec:
    if (ctx->pc == 0x2F50ECu) {
        ctx->pc = 0x2F50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50E8u;
        // 0x2f50ec: 0x2451c000  addiu       $s1, $v0, -0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F50F0u;
        goto label_2f50f0;
    }
    ctx->pc = 0x2F50E8u;
    {
        const bool branch_taken_0x2f50e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50E8u;
        // 0x2f50ec: 0x2451c000  addiu       $s1, $v0, -0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f50e8) {
            ctx->pc = 0x2F5158u;
            goto label_2f5158;
        }
    }
    ctx->pc = 0x2F50F0u;
label_2f50f0:
    // 0x2f50f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f50f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f50f4:
    // 0x2f50f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f50f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f50f8:
    // 0x2f50f8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f50f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f50fc:
    // 0x2f50fc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f50fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5100:
    // 0x2f5100: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f5100u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f5104:
    // 0x2f5104: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f5104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5108:
    // 0x2f5108: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2f5108u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2f510c:
    // 0x2f510c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f510cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f5110:
    // 0x2f5110: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f5110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f5114:
    // 0x2f5114: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f5114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5118:
    // 0x2f5118: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f5118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f511c:
    // 0x2f511c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f5120:
    if (ctx->pc == 0x2F5120u) {
        ctx->pc = 0x2F5120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F511Cu;
        // 0x2f5120: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5124u;
        goto label_2f5124;
    }
    ctx->pc = 0x2F511Cu;
    {
        const bool branch_taken_0x2f511c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f511c) {
            ctx->pc = 0x2F5120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F511Cu;
            // 0x2f5120: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5138u;
            goto label_2f5138;
        }
    }
    ctx->pc = 0x2F5124u;
label_2f5124:
    // 0x2f5124: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f5124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f5128:
    // 0x2f5128: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f5128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f512c:
    // 0x2f512c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f512cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f5130:
    // 0x2f5130: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f5134:
    if (ctx->pc == 0x2F5134u) {
        ctx->pc = 0x2F5134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5130u;
        // 0x2f5134: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5138u;
        goto label_2f5138;
    }
    ctx->pc = 0x2F5130u;
    {
        const bool branch_taken_0x2f5130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5130u;
        // 0x2f5134: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5130) {
            ctx->pc = 0x2F514Cu;
            goto label_2f514c;
        }
    }
    ctx->pc = 0x2F5138u;
label_2f5138:
    // 0x2f5138: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f5138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f513c:
    // 0x2f513c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f513cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f5140:
    // 0x2f5140: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f5140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f5144:
    // 0x2f5144: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f5144u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f5148:
    // 0x2f5148: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f5148u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f514c:
    // 0x2f514c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f514cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f5150:
    // 0x2f5150: 0x10000011  b           . + 4 + (0x11 << 2)
label_2f5154:
    if (ctx->pc == 0x2F5154u) {
        ctx->pc = 0x2F5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5150u;
        // 0x2f5154: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5158u;
        goto label_2f5158;
    }
    ctx->pc = 0x2F5150u;
    {
        const bool branch_taken_0x2f5150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5150u;
        // 0x2f5154: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5150) {
            ctx->pc = 0x2F5198u;
            goto label_2f5198;
        }
    }
    ctx->pc = 0x2F5158u;
label_2f5158:
    // 0x2f5158: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f515c:
    // 0x2f515c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f515cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f5160:
    // 0x2f5160: 0x40f809  jalr        $v0
label_2f5164:
    if (ctx->pc == 0x2F5164u) {
        ctx->pc = 0x2F5164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5160u;
        // 0x2f5164: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5168u;
        goto label_2f5168;
    }
    ctx->pc = 0x2F5160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5168u);
        ctx->pc = 0x2F5164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5160u;
        // 0x2f5164: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5160u, 0x2F5168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5168u;
label_2f5168:
    // 0x2f5168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f516c:
    // 0x2f516c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f516cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5170:
    // 0x2f5170: 0xc0ca318  jal         func_328C60
label_2f5174:
    if (ctx->pc == 0x2F5174u) {
        ctx->pc = 0x2F5174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5170u;
        // 0x2f5174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5178u;
        goto label_2f5178;
    }
    ctx->pc = 0x2F5170u;
    SET_GPR_U32(ctx, 31, 0x2F5178u);
    ctx->pc = 0x2F5174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5170u;
    // 0x2f5174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5170u, 0x2F5178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5178u;
label_2f5178:
    // 0x2f5178: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f517c:
    // 0x2f517c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f517cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f5180:
    // 0x2f5180: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2f5180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2f5184:
    // 0x2f5184: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f5184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f5188:
    // 0x2f5188: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f518c:
    if (ctx->pc == 0x2F518Cu) {
        ctx->pc = 0x2F518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5188u;
        // 0x2f518c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5190u;
        goto label_2f5190;
    }
    ctx->pc = 0x2F5188u;
    {
        const bool branch_taken_0x2f5188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5188u;
        // 0x2f518c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5188) {
            ctx->pc = 0x2F5198u;
            goto label_2f5198;
        }
    }
    ctx->pc = 0x2F5190u;
label_2f5190:
    // 0x2f5190: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5194:
    // 0x2f5194: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f5194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f5198:
    // 0x2f5198: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2f5198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f519c:
    // 0x2f519c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f519cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f51a0:
    // 0x2f51a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f51a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f51a4:
    // 0x2f51a4: 0x3e00008  jr          $ra
label_2f51a8:
    if (ctx->pc == 0x2F51A8u) {
        ctx->pc = 0x2F51A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51A4u;
        // 0x2f51a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F51ACu;
        goto label_fallthrough_0x2f51a4;
    }
    ctx->pc = 0x2F51A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F51A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51A4u;
        // 0x2f51a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F51A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f51a4:
    ctx->pc = 0x2F51ACu;
}
