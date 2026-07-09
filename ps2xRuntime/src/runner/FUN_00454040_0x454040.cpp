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

// Function: FUN_00454040
// Address: 0x454040 - 0x4542ec
void FUN_00454040_0x454040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00454040_0x454040");
#endif

    switch (ctx->pc) {
        case 0x454180u: goto label_454180;
        case 0x4541a4u: goto label_4541a4;
        case 0x4541c0u: goto label_4541c0;
        case 0x4541fcu: goto label_4541fc;
        case 0x45420cu: goto label_45420c;
        case 0x454220u: goto label_454220;
        case 0x454234u: goto label_454234;
        case 0x454248u: goto label_454248;
        case 0x454258u: goto label_454258;
        case 0x454268u: goto label_454268;
        case 0x454278u: goto label_454278;
        case 0x454288u: goto label_454288;
        case 0x454298u: goto label_454298;
        case 0x4542a8u: goto label_4542a8;
        case 0x4542b8u: goto label_4542b8;
        default: break;
    }

    ctx->pc = 0x454040u;

    // 0x454040: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x454040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x454044: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x454044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
    // 0x454048: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x454048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x45404c: 0x34426469  ori         $v0, $v0, 0x6469
    ctx->pc = 0x45404cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25705);
    // 0x454050: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x454050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x454054: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x454054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454058: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x454058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x45405c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x45405cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x454060: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x454060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x454064: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x454064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x454068: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x454068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x45406c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x45406cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x454070: 0x1082006d  beq         $a0, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x454070u;
    {
        const bool branch_taken_0x454070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x454074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454070u;
        // 0x454074: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454070) {
            ctx->pc = 0x454228u;
            goto label_454228;
        }
    }
    ctx->pc = 0x454078u;
    // 0x454078: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x454078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x45407c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x45407Cu;
    {
        const bool branch_taken_0x45407c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x454080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45407Cu;
        // 0x454080: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45407c) {
            ctx->pc = 0x4540DCu;
            goto label_4540dc;
        }
    }
    ctx->pc = 0x454084u;
    // 0x454084: 0x3c025241  lui         $v0, 0x5241
    ctx->pc = 0x454084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
    // 0x454088: 0x34425243  ori         $v0, $v0, 0x5243
    ctx->pc = 0x454088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21059);
    // 0x45408c: 0x10820080  beq         $a0, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x45408Cu;
    {
        const bool branch_taken_0x45408c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x454090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45408Cu;
        // 0x454090: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45408c) {
            ctx->pc = 0x454290u;
            goto label_454290;
        }
    }
    ctx->pc = 0x454094u;
    // 0x454094: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x454094u;
    {
        const bool branch_taken_0x454094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x454098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454094u;
        // 0x454098: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454094) {
            ctx->pc = 0x4540BCu;
            goto label_4540bc;
        }
    }
    ctx->pc = 0x45409Cu;
    // 0x45409c: 0x3442504e  ori         $v0, $v0, 0x504E
    ctx->pc = 0x45409cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20558);
    // 0x4540a0: 0x1082007f  beq         $a0, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x4540A0u;
    {
        const bool branch_taken_0x4540a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4540A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540A0u;
        // 0x4540a4: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540a0) {
            ctx->pc = 0x4542A0u;
            goto label_4542a0;
        }
    }
    ctx->pc = 0x4540A8u;
    // 0x4540a8: 0x34425154  ori         $v0, $v0, 0x5154
    ctx->pc = 0x4540a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20820);
    // 0x4540ac: 0x1082006c  beq         $a0, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x4540ACu;
    {
        const bool branch_taken_0x4540ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4540ac) {
            ctx->pc = 0x454260u;
            goto label_454260;
        }
    }
    ctx->pc = 0x4540B4u;
    // 0x4540b4: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x4540B4u;
    {
        const bool branch_taken_0x4540b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4540B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540B4u;
        // 0x4540b8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540b4) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x4540BCu;
label_4540bc:
    // 0x4540bc: 0x34425253  ori         $v0, $v0, 0x5253
    ctx->pc = 0x4540bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21075);
    // 0x4540c0: 0x1082006b  beq         $a0, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x4540C0u;
    {
        const bool branch_taken_0x4540c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4540C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540C0u;
        // 0x4540c4: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540c0) {
            ctx->pc = 0x454270u;
            goto label_454270;
        }
    }
    ctx->pc = 0x4540C8u;
    // 0x4540c8: 0x34425259  ori         $v0, $v0, 0x5259
    ctx->pc = 0x4540c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21081);
    // 0x4540cc: 0x1082006c  beq         $a0, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x4540CCu;
    {
        const bool branch_taken_0x4540cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4540cc) {
            ctx->pc = 0x454280u;
            goto label_454280;
        }
    }
    ctx->pc = 0x4540D4u;
    // 0x4540d4: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x4540D4u;
    {
        const bool branch_taken_0x4540d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4540D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540D4u;
        // 0x4540d8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540d4) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x4540DCu;
label_4540dc:
    // 0x4540dc: 0x3442646d  ori         $v0, $v0, 0x646D
    ctx->pc = 0x4540dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25709);
    // 0x4540e0: 0x10820056  beq         $a0, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4540E0u;
    {
        const bool branch_taken_0x4540e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4540E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540E0u;
        // 0x4540e4: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540e0) {
            ctx->pc = 0x45423Cu;
            goto label_45423c;
        }
    }
    ctx->pc = 0x4540E8u;
    // 0x4540e8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4540E8u;
    {
        const bool branch_taken_0x4540e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4540ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540E8u;
        // 0x4540ec: 0x3c02746f  lui         $v0, 0x746F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29807 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540e8) {
            ctx->pc = 0x454114u;
            goto label_454114;
        }
    }
    ctx->pc = 0x4540F0u;
    // 0x4540f0: 0x3c026368  lui         $v0, 0x6368
    ctx->pc = 0x4540f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25448 << 16));
    // 0x4540f4: 0x34427465  ori         $v0, $v0, 0x7465
    ctx->pc = 0x4540f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29797);
    // 0x4540f8: 0x1082006d  beq         $a0, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x4540F8u;
    {
        const bool branch_taken_0x4540f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4540FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540F8u;
        // 0x4540fc: 0x3c026462  lui         $v0, 0x6462 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25698 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540f8) {
            ctx->pc = 0x4542B0u;
            goto label_4542b0;
        }
    }
    ctx->pc = 0x454100u;
    // 0x454100: 0x34427476  ori         $v0, $v0, 0x7476
    ctx->pc = 0x454100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29814);
    // 0x454104: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x454104u;
    {
        const bool branch_taken_0x454104 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x454108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454104u;
        // 0x454108: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454104) {
            ctx->pc = 0x454154u;
            goto label_454154;
        }
    }
    ctx->pc = 0x45410Cu;
    // 0x45410c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x45410Cu;
    {
        const bool branch_taken_0x45410c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45410Cu;
        // 0x454110: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45410c) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x454114u;
label_454114:
    // 0x454114: 0x34427074  ori         $v0, $v0, 0x7074
    ctx->pc = 0x454114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28788);
    // 0x454118: 0x1082003e  beq         $a0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x454118u;
    {
        const bool branch_taken_0x454118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x45411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454118u;
        // 0x45411c: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x454118) {
            ctx->pc = 0x454214u;
            goto label_454214;
        }
    }
    ctx->pc = 0x454120u;
    // 0x454120: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x454120u;
    {
        const bool branch_taken_0x454120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x454124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454120u;
        // 0x454124: 0x3c02756e  lui         $v0, 0x756E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30062 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454120) {
            ctx->pc = 0x454140u;
            goto label_454140;
        }
    }
    ctx->pc = 0x454128u;
    // 0x454128: 0x3c027461  lui         $v0, 0x7461
    ctx->pc = 0x454128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
    // 0x45412c: 0x3442626c  ori         $v0, $v0, 0x626C
    ctx->pc = 0x45412cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25196);
    // 0x454130: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x454130u;
    {
        const bool branch_taken_0x454130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x454130) {
            ctx->pc = 0x4541B8u;
            goto label_4541b8;
        }
    }
    ctx->pc = 0x454138u;
    // 0x454138: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x454138u;
    {
        const bool branch_taken_0x454138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454138u;
        // 0x45413c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454138) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x454140u;
label_454140:
    // 0x454140: 0x34426966  ori         $v0, $v0, 0x6966
    ctx->pc = 0x454140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26982);
    // 0x454144: 0x10820042  beq         $a0, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x454144u;
    {
        const bool branch_taken_0x454144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x454148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454144u;
        // 0x454148: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454144) {
            ctx->pc = 0x454250u;
            goto label_454250;
        }
    }
    ctx->pc = 0x45414Cu;
    // 0x45414c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x45414Cu;
    {
        const bool branch_taken_0x45414c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45414Cu;
        // 0x454150: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45414c) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x454154u;
label_454154:
    // 0x454154: 0x24c30003  addiu       $v1, $a2, 0x3
    ctx->pc = 0x454154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x454158: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x454158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x45415c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x45415cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x454160: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x454160u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x454164: 0x8e140000  lw          $s4, 0x0($s0)
    ctx->pc = 0x454164u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x454168: 0x39083  sra         $s2, $v1, 2
    ctx->pc = 0x454168u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 3), 2));
    // 0x45416c: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x45416cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x454170: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x454170u;
    {
        const bool branch_taken_0x454170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454170u;
        // 0x454174: 0x8e130004  lw          $s3, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454170) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x454178u;
    // 0x454178: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x454178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x45417c: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x45417cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
label_454180:
    // 0x454180: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x454180u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x454184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x454184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454188: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x454188u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x45418c: 0x26a52308  addiu       $a1, $s5, 0x2308
    ctx->pc = 0x45418cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 8968));
    // 0x454190: 0x86090000  lh          $t1, 0x0($s0)
    ctx->pc = 0x454190u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x454194: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x454194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454198: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x454198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45419c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x45419Cu;
    SET_GPR_U32(ctx, 31, 0x4541A4u);
    ctx->pc = 0x4541A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45419Cu;
    // 0x4541a0: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x45419Cu, 0x4541A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4541A4u;
label_4541a4:
    // 0x4541a4: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x4541a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4541a8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x4541A8u;
    {
        const bool branch_taken_0x4541a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4541ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541A8u;
        // 0x4541ac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541a8) {
            ctx->pc = 0x454180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_454180;
        }
    }
    ctx->pc = 0x4541B0u;
    // 0x4541b0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x4541B0u;
    {
        const bool branch_taken_0x4541b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4541B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541B0u;
        // 0x4541b4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541b0) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x4541B8u;
label_4541b8:
    // 0x4541b8: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x4541B8u;
    SET_GPR_U32(ctx, 31, 0x4541C0u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x4541B8u, 0x4541C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4541C0u;
label_4541c0:
    // 0x4541c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4541c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4541c4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4541c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4541c8: 0x3c024147  lui         $v0, 0x4147
    ctx->pc = 0x4541c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16711 << 16));
    // 0x4541cc: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x4541ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x4541d0: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4541D0u;
    {
        const bool branch_taken_0x4541d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4541D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541D0u;
        // 0x4541d4: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541d0) {
            ctx->pc = 0x4541F4u;
            goto label_4541f4;
        }
    }
    ctx->pc = 0x4541D8u;
    // 0x4541d8: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x4541d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x4541dc: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4541DCu;
    {
        const bool branch_taken_0x4541dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4541E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541DCu;
        // 0x4541e0: 0x3c025341  lui         $v0, 0x5341 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21313 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541dc) {
            ctx->pc = 0x4541F4u;
            goto label_4541f4;
        }
    }
    ctx->pc = 0x4541E4u;
    // 0x4541e4: 0x34424c4d  ori         $v0, $v0, 0x4C4D
    ctx->pc = 0x4541e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19533);
    // 0x4541e8: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4541E8u;
    {
        const bool branch_taken_0x4541e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4541ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541E8u;
        // 0x4541ec: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541e8) {
            ctx->pc = 0x454204u;
            goto label_454204;
        }
    }
    ctx->pc = 0x4541F0u;
    // 0x4541f0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4541f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4541f4:
    // 0x4541f4: 0xc11524c  jal         func_454930
    ctx->pc = 0x4541F4u;
    SET_GPR_U32(ctx, 31, 0x4541FCu);
    ctx->pc = 0x4541F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4541F4u;
    // 0x4541f8: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454930u, 0x4541F4u, 0x4541FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4541FCu;
label_4541fc:
    // 0x4541fc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4541FCu;
    {
        const bool branch_taken_0x4541fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541FCu;
        // 0x454200: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541fc) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454204u;
label_454204:
    // 0x454204: 0xc1febcc  jal         func_7FAF30
    ctx->pc = 0x454204u;
    SET_GPR_U32(ctx, 31, 0x45420Cu);
    ctx->pc = 0x454208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454204u;
    // 0x454208: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAF30u, 0x454204u, 0x45420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45420Cu;
label_45420c:
    // 0x45420c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x45420Cu;
    {
        const bool branch_taken_0x45420c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45420Cu;
        // 0x454210: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45420c) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454214u;
label_454214:
    // 0x454214: 0x8f8419bc  lw          $a0, 0x19BC($gp)
    ctx->pc = 0x454214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    // 0x454218: 0xc114f7e  jal         func_453DF8
    ctx->pc = 0x454218u;
    SET_GPR_U32(ctx, 31, 0x454220u);
    ctx->pc = 0x45421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454218u;
    // 0x45421c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453DF8u, 0x454218u, 0x454220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454220u;
label_454220:
    // 0x454220: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x454220u;
    {
        const bool branch_taken_0x454220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454220u;
        // 0x454224: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454220) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454228u;
label_454228:
    // 0x454228: 0x8f8419bc  lw          $a0, 0x19BC($gp)
    ctx->pc = 0x454228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    // 0x45422c: 0xc114fa6  jal         func_453E98
    ctx->pc = 0x45422Cu;
    SET_GPR_U32(ctx, 31, 0x454234u);
    ctx->pc = 0x454230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45422Cu;
    // 0x454230: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453E98u, 0x45422Cu, 0x454234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454234u;
label_454234:
    // 0x454234: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x454234u;
    {
        const bool branch_taken_0x454234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454234u;
        // 0x454238: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454234) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x45423Cu;
label_45423c:
    // 0x45423c: 0x8f8419bc  lw          $a0, 0x19BC($gp)
    ctx->pc = 0x45423cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    // 0x454240: 0xc114ffc  jal         func_453FF0
    ctx->pc = 0x454240u;
    SET_GPR_U32(ctx, 31, 0x454248u);
    ctx->pc = 0x454244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454240u;
    // 0x454244: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453FF0u, 0x454240u, 0x454248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454248u;
label_454248:
    // 0x454248: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x454248u;
    {
        const bool branch_taken_0x454248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454248u;
        // 0x45424c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454248) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454250u;
label_454250:
    // 0x454250: 0xc114fcc  jal         func_453F30
    ctx->pc = 0x454250u;
    SET_GPR_U32(ctx, 31, 0x454258u);
    ctx->pc = 0x454254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454250u;
    // 0x454254: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453F30u, 0x454250u, 0x454258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454258u;
label_454258:
    // 0x454258: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x454258u;
    {
        const bool branch_taken_0x454258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454258u;
        // 0x45425c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454258) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454260u;
label_454260:
    // 0x454260: 0xc109e7a  jal         func_4279E8
    ctx->pc = 0x454260u;
    SET_GPR_U32(ctx, 31, 0x454268u);
    ctx->pc = 0x454264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454260u;
    // 0x454264: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279E8u, 0x454260u, 0x454268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454268u;
label_454268:
    // 0x454268: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x454268u;
    {
        const bool branch_taken_0x454268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454268u;
        // 0x45426c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454268) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454270u;
label_454270:
    // 0x454270: 0xc109e7a  jal         func_4279E8
    ctx->pc = 0x454270u;
    SET_GPR_U32(ctx, 31, 0x454278u);
    ctx->pc = 0x454274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454270u;
    // 0x454274: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279E8u, 0x454270u, 0x454278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454278u;
label_454278:
    // 0x454278: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x454278u;
    {
        const bool branch_taken_0x454278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454278u;
        // 0x45427c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454278) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454280u;
label_454280:
    // 0x454280: 0xc109e7a  jal         func_4279E8
    ctx->pc = 0x454280u;
    SET_GPR_U32(ctx, 31, 0x454288u);
    ctx->pc = 0x454284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454280u;
    // 0x454284: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279E8u, 0x454280u, 0x454288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454288u;
label_454288:
    // 0x454288: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x454288u;
    {
        const bool branch_taken_0x454288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454288u;
        // 0x45428c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454288) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454290u;
label_454290:
    // 0x454290: 0xc109e7a  jal         func_4279E8
    ctx->pc = 0x454290u;
    SET_GPR_U32(ctx, 31, 0x454298u);
    ctx->pc = 0x454294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454290u;
    // 0x454294: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279E8u, 0x454290u, 0x454298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454298u;
label_454298:
    // 0x454298: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x454298u;
    {
        const bool branch_taken_0x454298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454298u;
        // 0x45429c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454298) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x4542A0u;
label_4542a0:
    // 0x4542a0: 0xc109e7a  jal         func_4279E8
    ctx->pc = 0x4542A0u;
    SET_GPR_U32(ctx, 31, 0x4542A8u);
    ctx->pc = 0x4542A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4542A0u;
    // 0x4542a4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279E8u, 0x4542A0u, 0x4542A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4542A8u;
label_4542a8:
    // 0x4542a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4542A8u;
    {
        const bool branch_taken_0x4542a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4542ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4542A8u;
        // 0x4542ac: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4542a8) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x4542B0u;
label_4542b0:
    // 0x4542b0: 0xc1153ea  jal         func_454FA8
    ctx->pc = 0x4542B0u;
    SET_GPR_U32(ctx, 31, 0x4542B8u);
    ctx->pc = 0x4542B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4542B0u;
    // 0x4542b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454FA8u, 0x4542B0u, 0x4542B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4542B8u;
label_4542b8:
    // 0x4542b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4542B8u;
    {
        const bool branch_taken_0x4542b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4542BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4542B8u;
        // 0x4542bc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4542b8) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x4542C0u;
label_4542c0:
    // 0x4542c0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4542c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4542c4:
    // 0x4542c4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4542c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4542c8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4542c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4542cc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4542ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4542d0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4542d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4542d4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4542d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4542d8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4542d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4542dc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4542dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4542e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4542e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4542e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4542E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4542E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4542E4u;
        // 0x4542e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4542E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4542ECu;
}
