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

// Function: FUN_006972f8
// Address: 0x6972f8 - 0x697878
void FUN_006972f8_0x6972f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006972f8_0x6972f8");
#endif

    switch (ctx->pc) {
        case 0x697564u: goto label_697564;
        case 0x69756cu: goto label_69756c;
        case 0x697574u: goto label_697574;
        case 0x69757cu: goto label_69757c;
        case 0x697584u: goto label_697584;
        case 0x69758cu: goto label_69758c;
        case 0x697594u: goto label_697594;
        case 0x69759cu: goto label_69759c;
        case 0x6975b0u: goto label_6975b0;
        case 0x6975c0u: goto label_6975c0;
        case 0x6975d0u: goto label_6975d0;
        case 0x6975e0u: goto label_6975e0;
        case 0x6975f0u: goto label_6975f0;
        case 0x697608u: goto label_697608;
        case 0x697624u: goto label_697624;
        case 0x697634u: goto label_697634;
        case 0x697644u: goto label_697644;
        case 0x697654u: goto label_697654;
        case 0x697664u: goto label_697664;
        case 0x697684u: goto label_697684;
        case 0x697694u: goto label_697694;
        case 0x6976ecu: goto label_6976ec;
        case 0x6976fcu: goto label_6976fc;
        case 0x69771cu: goto label_69771c;
        case 0x69772cu: goto label_69772c;
        case 0x69773cu: goto label_69773c;
        case 0x697744u: goto label_697744;
        case 0x697758u: goto label_697758;
        case 0x697798u: goto label_697798;
        case 0x6977acu: goto label_6977ac;
        case 0x6977b4u: goto label_6977b4;
        case 0x6977c8u: goto label_6977c8;
        case 0x6977d8u: goto label_6977d8;
        case 0x6977e8u: goto label_6977e8;
        case 0x6977f8u: goto label_6977f8;
        case 0x697818u: goto label_697818;
        case 0x69782cu: goto label_69782c;
        case 0x697850u: goto label_697850;
        default: break;
    }

    ctx->pc = 0x6972f8u;

    // 0x6972f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6972f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6972fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6972fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697300: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x697300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x697304: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x697304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x697308: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x697308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x69730c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x69730cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697310: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x697310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x697314: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x697314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x697318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69731c: 0x108200b2  beq         $a0, $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x69731Cu;
    {
        const bool branch_taken_0x69731c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69731Cu;
        // 0x697320: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69731c) {
            ctx->pc = 0x6975E8u;
            goto label_6975e8;
        }
    }
    ctx->pc = 0x697324u;
    // 0x697324: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x697324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x697328: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x697328u;
    {
        const bool branch_taken_0x697328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x697328) {
            ctx->pc = 0x697424u;
            goto label_697424;
        }
    }
    ctx->pc = 0x697330u;
    // 0x697330: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697334: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x697334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x697338: 0x10820077  beq         $a0, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x697338u;
    {
        const bool branch_taken_0x697338 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697338u;
        // 0x69733c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697338) {
            ctx->pc = 0x697518u;
            goto label_697518;
        }
    }
    ctx->pc = 0x697340u;
    // 0x697340: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x697340u;
    {
        const bool branch_taken_0x697340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x697344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697340u;
        // 0x697344: 0x2c820072  sltiu       $v0, $a0, 0x72 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)114) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697340) {
            ctx->pc = 0x6973ACu;
            goto label_6973ac;
        }
    }
    ctx->pc = 0x697348u;
    // 0x697348: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x697348u;
    {
        const bool branch_taken_0x697348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697348u;
        // 0x69734c: 0x2c820070  sltiu       $v0, $a0, 0x70 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)112) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697348) {
            ctx->pc = 0x697370u;
            goto label_697370;
        }
    }
    ctx->pc = 0x697350u;
    // 0x697350: 0x10400142  beqz        $v0, . + 4 + (0x142 << 2)
    ctx->pc = 0x697350u;
    {
        const bool branch_taken_0x697350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x697354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697350u;
        // 0x697354: 0x24020051  addiu       $v0, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697350) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x697358u;
    // 0x697358: 0x1082013f  beq         $a0, $v0, . + 4 + (0x13F << 2)
    ctx->pc = 0x697358u;
    {
        const bool branch_taken_0x697358 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697358u;
        // 0x69735c: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697358) {
            ctx->pc = 0x697858u;
            goto label_697858;
        }
    }
    ctx->pc = 0x697360u;
    // 0x697360: 0x508200e8  beql        $a0, $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x697360u;
    {
        const bool branch_taken_0x697360 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697360) {
            ctx->pc = 0x697364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x697360u;
            // 0x697364: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x697704u;
            goto label_697704;
        }
    }
    ctx->pc = 0x697368u;
    // 0x697368: 0x1000013c  b           . + 4 + (0x13C << 2)
    ctx->pc = 0x697368u;
    {
        const bool branch_taken_0x697368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697368u;
        // 0x69736c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697368) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x697370u;
label_697370:
    // 0x697370: 0x2402024c  addiu       $v0, $zero, 0x24C
    ctx->pc = 0x697370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 588));
    // 0x697374: 0x108200cc  beq         $a0, $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x697374u;
    {
        const bool branch_taken_0x697374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697374u;
        // 0x697378: 0x2c82024d  sltiu       $v0, $a0, 0x24D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)589) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697374) {
            ctx->pc = 0x6976A8u;
            goto label_6976a8;
        }
    }
    ctx->pc = 0x69737Cu;
    // 0x69737c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69737Cu;
    {
        const bool branch_taken_0x69737c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x697380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69737Cu;
        // 0x697380: 0x240200de  addiu       $v0, $zero, 0xDE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69737c) {
            ctx->pc = 0x697394u;
            goto label_697394;
        }
    }
    ctx->pc = 0x697384u;
    // 0x697384: 0x50820135  beql        $a0, $v0, . + 4 + (0x135 << 2)
    ctx->pc = 0x697384u;
    {
        const bool branch_taken_0x697384 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697384) {
            ctx->pc = 0x697388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x697384u;
            // 0x697388: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x69738Cu;
    // 0x69738c: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x69738Cu;
    {
        const bool branch_taken_0x69738c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69738Cu;
        // 0x697390: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69738c) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x697394u;
label_697394:
    // 0x697394: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697398: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x697398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x69739c: 0x5082005b  beql        $a0, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x69739Cu;
    {
        const bool branch_taken_0x69739c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x69739c) {
            ctx->pc = 0x6973A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69739Cu;
            // 0x6973a0: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69750Cu;
            goto label_69750c;
        }
    }
    ctx->pc = 0x6973A4u;
    // 0x6973a4: 0x1000012d  b           . + 4 + (0x12D << 2)
    ctx->pc = 0x6973A4u;
    {
        const bool branch_taken_0x6973a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6973A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6973A4u;
        // 0x6973a8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6973a4) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x6973ACu;
label_6973ac:
    // 0x6973ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6973acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6973b0: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x6973b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x6973b4: 0x10820065  beq         $a0, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x6973B4u;
    {
        const bool branch_taken_0x6973b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6973B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6973B4u;
        // 0x6973b8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6973b4) {
            ctx->pc = 0x69754Cu;
            goto label_69754c;
        }
    }
    ctx->pc = 0x6973BCu;
    // 0x6973bc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6973BCu;
    {
        const bool branch_taken_0x6973bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6973bc) {
            ctx->pc = 0x6973E4u;
            goto label_6973e4;
        }
    }
    ctx->pc = 0x6973C4u;
    // 0x6973c4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6973c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6973c8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x6973c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x6973cc: 0x10820058  beq         $a0, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x6973CCu;
    {
        const bool branch_taken_0x6973cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6973D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6973CCu;
        // 0x6973d0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6973cc) {
            ctx->pc = 0x697530u;
            goto label_697530;
        }
    }
    ctx->pc = 0x6973D4u;
    // 0x6973d4: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x6973D4u;
    {
        const bool branch_taken_0x6973d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6973D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6973D4u;
        // 0x6973d8: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6973d4) {
            ctx->pc = 0x697540u;
            goto label_697540;
        }
    }
    ctx->pc = 0x6973DCu;
    // 0x6973dc: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x6973DCu;
    {
        const bool branch_taken_0x6973dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6973E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6973DCu;
        // 0x6973e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6973dc) {
            ctx->pc = 0x697528u;
            goto label_697528;
        }
    }
    ctx->pc = 0x6973E4u;
label_6973e4:
    // 0x6973e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6973e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6973e8: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x6973e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x6973ec: 0x10820072  beq         $a0, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x6973ECu;
    {
        const bool branch_taken_0x6973ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6973F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6973ECu;
        // 0x6973f0: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6973ec) {
            ctx->pc = 0x6975B8u;
            goto label_6975b8;
        }
    }
    ctx->pc = 0x6973F4u;
    // 0x6973f4: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x6973F4u;
    {
        const bool branch_taken_0x6973f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6973f4) {
            ctx->pc = 0x69755Cu;
            goto label_69755c;
        }
    }
    ctx->pc = 0x6973FCu;
    // 0x6973fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6973fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697400: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x697400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x697404: 0x10820070  beq         $a0, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x697404u;
    {
        const bool branch_taken_0x697404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697404) {
            ctx->pc = 0x6975C8u;
            goto label_6975c8;
        }
    }
    ctx->pc = 0x69740Cu;
    // 0x69740c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69740cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697410: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x697410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x697414: 0x10820070  beq         $a0, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x697414u;
    {
        const bool branch_taken_0x697414 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697414) {
            ctx->pc = 0x6975D8u;
            goto label_6975d8;
        }
    }
    ctx->pc = 0x69741Cu;
    // 0x69741c: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x69741Cu;
    {
        const bool branch_taken_0x69741c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69741Cu;
        // 0x697420: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69741c) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x697424u;
label_697424:
    // 0x697424: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697428: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x697428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x69742c: 0x1082010b  beq         $a0, $v0, . + 4 + (0x10B << 2)
    ctx->pc = 0x69742Cu;
    {
        const bool branch_taken_0x69742c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69742Cu;
        // 0x697430: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69742c) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x697434u;
    // 0x697434: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x697434u;
    {
        const bool branch_taken_0x697434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x697434) {
            ctx->pc = 0x697494u;
            goto label_697494;
        }
    }
    ctx->pc = 0x69743Cu;
    // 0x69743c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69743cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697440: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x697440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x697444: 0x1082007d  beq         $a0, $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x697444u;
    {
        const bool branch_taken_0x697444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697444u;
        // 0x697448: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697444) {
            ctx->pc = 0x69763Cu;
            goto label_69763c;
        }
    }
    ctx->pc = 0x69744Cu;
    // 0x69744c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69744Cu;
    {
        const bool branch_taken_0x69744c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69744c) {
            ctx->pc = 0x697474u;
            goto label_697474;
        }
    }
    ctx->pc = 0x697454u;
    // 0x697454: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697458: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x697458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x69745c: 0x1082006c  beq         $a0, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x69745Cu;
    {
        const bool branch_taken_0x69745c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69745Cu;
        // 0x697460: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69745c) {
            ctx->pc = 0x697610u;
            goto label_697610;
        }
    }
    ctx->pc = 0x697464u;
    // 0x697464: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x697464u;
    {
        const bool branch_taken_0x697464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x697464) {
            ctx->pc = 0x69762Cu;
            goto label_69762c;
        }
    }
    ctx->pc = 0x69746Cu;
    // 0x69746c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x69746Cu;
    {
        const bool branch_taken_0x69746c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69746Cu;
        // 0x697470: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69746c) {
            ctx->pc = 0x6975F8u;
            goto label_6975f8;
        }
    }
    ctx->pc = 0x697474u;
label_697474:
    // 0x697474: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697478: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x697478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x69747c: 0x10820077  beq         $a0, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x69747Cu;
    {
        const bool branch_taken_0x69747c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69747Cu;
        // 0x697480: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69747c) {
            ctx->pc = 0x69765Cu;
            goto label_69765c;
        }
    }
    ctx->pc = 0x697484u;
    // 0x697484: 0x1440009b  bnez        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x697484u;
    {
        const bool branch_taken_0x697484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x697484) {
            ctx->pc = 0x6976F4u;
            goto label_6976f4;
        }
    }
    ctx->pc = 0x69748Cu;
    // 0x69748c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x69748Cu;
    {
        const bool branch_taken_0x69748c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69748c) {
            ctx->pc = 0x69764Cu;
            goto label_69764c;
        }
    }
    ctx->pc = 0x697494u;
label_697494:
    // 0x697494: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697498: 0x34420017  ori         $v0, $v0, 0x17
    ctx->pc = 0x697498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
    // 0x69749c: 0x108200b3  beq         $a0, $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x69749Cu;
    {
        const bool branch_taken_0x69749c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6974A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69749Cu;
        // 0x6974a0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69749c) {
            ctx->pc = 0x69776Cu;
            goto label_69776c;
        }
    }
    ctx->pc = 0x6974A4u;
    // 0x6974a4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6974A4u;
    {
        const bool branch_taken_0x6974a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6974a4) {
            ctx->pc = 0x6974CCu;
            goto label_6974cc;
        }
    }
    ctx->pc = 0x6974ACu;
    // 0x6974ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6974acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6974b0: 0x34420015  ori         $v0, $v0, 0x15
    ctx->pc = 0x6974b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
    // 0x6974b4: 0x108200ca  beq         $a0, $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x6974B4u;
    {
        const bool branch_taken_0x6974b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6974B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6974B4u;
        // 0x6974b8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6974b4) {
            ctx->pc = 0x6977E0u;
            goto label_6977e0;
        }
    }
    ctx->pc = 0x6974BCu;
    // 0x6974bc: 0x1440009d  bnez        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x6974BCu;
    {
        const bool branch_taken_0x6974bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6974bc) {
            ctx->pc = 0x697734u;
            goto label_697734;
        }
    }
    ctx->pc = 0x6974C4u;
    // 0x6974c4: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x6974C4u;
    {
        const bool branch_taken_0x6974c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6974C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6974C4u;
        // 0x6974c8: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6974c4) {
            ctx->pc = 0x6977D0u;
            goto label_6977d0;
        }
    }
    ctx->pc = 0x6974CCu;
label_6974cc:
    // 0x6974cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6974ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6974d0: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x6974d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x6974d4: 0x108200ce  beq         $a0, $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x6974D4u;
    {
        const bool branch_taken_0x6974d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6974D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6974D4u;
        // 0x6974d8: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6974d4) {
            ctx->pc = 0x697810u;
            goto label_697810;
        }
    }
    ctx->pc = 0x6974DCu;
    // 0x6974dc: 0x144000c4  bnez        $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x6974DCu;
    {
        const bool branch_taken_0x6974dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6974dc) {
            ctx->pc = 0x6977F0u;
            goto label_6977f0;
        }
    }
    ctx->pc = 0x6974E4u;
    // 0x6974e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6974e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6974e8: 0x3442001c  ori         $v0, $v0, 0x1C
    ctx->pc = 0x6974e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x6974ec: 0x508200d4  beql        $a0, $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x6974ECu;
    {
        const bool branch_taken_0x6974ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6974ec) {
            ctx->pc = 0x6974F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6974ECu;
            // 0x6974f0: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x697840u;
            goto label_697840;
        }
    }
    ctx->pc = 0x6974F4u;
    // 0x6974f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6974f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6974f8: 0x3442001d  ori         $v0, $v0, 0x1D
    ctx->pc = 0x6974f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
    // 0x6974fc: 0x50820089  beql        $a0, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x6974FCu;
    {
        const bool branch_taken_0x6974fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6974fc) {
            ctx->pc = 0x697500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6974FCu;
            // 0x697500: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x697724u;
            goto label_697724;
        }
    }
    ctx->pc = 0x697504u;
    // 0x697504: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x697504u;
    {
        const bool branch_taken_0x697504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697504u;
        // 0x697508: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697504) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x69750Cu;
label_69750c:
    // 0x69750c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x69750cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697510: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x697510u;
    {
        const bool branch_taken_0x697510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697510u;
        // 0x697514: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697510) {
            ctx->pc = 0x69761Cu;
            goto label_69761c;
        }
    }
    ctx->pc = 0x697518u;
label_697518:
    // 0x697518: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x697518u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x69751c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x69751cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x697520: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x697520u;
    {
        const bool branch_taken_0x697520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697520u;
        // 0x697524: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697520) {
            ctx->pc = 0x69761Cu;
            goto label_69761c;
        }
    }
    ctx->pc = 0x697528u;
label_697528:
    // 0x697528: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x697528u;
    {
        const bool branch_taken_0x697528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697528u;
        // 0x69752c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697528) {
            ctx->pc = 0x69761Cu;
            goto label_69761c;
        }
    }
    ctx->pc = 0x697530u;
label_697530:
    // 0x697530: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x697530u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x697534: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x697534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697538: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x697538u;
    {
        const bool branch_taken_0x697538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697538u;
        // 0x69753c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697538) {
            ctx->pc = 0x69761Cu;
            goto label_69761c;
        }
    }
    ctx->pc = 0x697540u;
label_697540:
    // 0x697540: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x697540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x697544: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x697544u;
    {
        const bool branch_taken_0x697544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697544u;
        // 0x697548: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697544) {
            ctx->pc = 0x69761Cu;
            goto label_69761c;
        }
    }
    ctx->pc = 0x69754Cu;
label_69754c:
    // 0x69754c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x69754cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x697550: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x697550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x697554: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x697554u;
    {
        const bool branch_taken_0x697554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697554u;
        // 0x697558: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697554) {
            ctx->pc = 0x69761Cu;
            goto label_69761c;
        }
    }
    ctx->pc = 0x69755Cu;
label_69755c:
    // 0x69755c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x69755Cu;
    SET_GPR_U32(ctx, 31, 0x697564u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x69755Cu, 0x697564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697564u;
label_697564:
    // 0x697564: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x697564u;
    SET_GPR_U32(ctx, 31, 0x69756Cu);
    ctx->pc = 0x697568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697564u;
    // 0x697568: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x697564u, 0x69756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69756Cu;
label_69756c:
    // 0x69756c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x69756Cu;
    SET_GPR_U32(ctx, 31, 0x697574u);
    ctx->pc = 0x697570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69756Cu;
    // 0x697570: 0xaf82b184  sw          $v0, -0x4E7C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x69756Cu, 0x697574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697574u;
label_697574:
    // 0x697574: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x697574u;
    SET_GPR_U32(ctx, 31, 0x69757Cu);
    ctx->pc = 0x697578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697574u;
    // 0x697578: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x697574u, 0x69757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69757Cu;
label_69757c:
    // 0x69757c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x69757Cu;
    SET_GPR_U32(ctx, 31, 0x697584u);
    ctx->pc = 0x697580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69757Cu;
    // 0x697580: 0xaf82b180  sw          $v0, -0x4E80($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x69757Cu, 0x697584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697584u;
label_697584:
    // 0x697584: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x697584u;
    SET_GPR_U32(ctx, 31, 0x69758Cu);
    ctx->pc = 0x697588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697584u;
    // 0x697588: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x697584u, 0x69758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69758Cu;
label_69758c:
    // 0x69758c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x69758Cu;
    SET_GPR_U32(ctx, 31, 0x697594u);
    ctx->pc = 0x697590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69758Cu;
    // 0x697590: 0xaf82b18c  sw          $v0, -0x4E74($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947212), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x69758Cu, 0x697594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697594u;
label_697594:
    // 0x697594: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x697594u;
    SET_GPR_U32(ctx, 31, 0x69759Cu);
    ctx->pc = 0x697598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697594u;
    // 0x697598: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x697594u, 0x69759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69759Cu;
label_69759c:
    // 0x69759c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x69759cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6975a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6975a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6975a4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6975a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6975a8: 0xc157bee  jal         func_55EFB8
    ctx->pc = 0x6975A8u;
    SET_GPR_U32(ctx, 31, 0x6975B0u);
    ctx->pc = 0x6975ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6975A8u;
    // 0x6975ac: 0xaf82b188  sw          $v0, -0x4E78($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EFB8u, 0x6975A8u, 0x6975B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6975B0u;
label_6975b0:
    // 0x6975b0: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x6975B0u;
    {
        const bool branch_taken_0x6975b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6975B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6975B0u;
        // 0x6975b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6975b0) {
            ctx->pc = 0x697860u;
            goto label_697860;
        }
    }
    ctx->pc = 0x6975B8u;
label_6975b8:
    // 0x6975b8: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x6975B8u;
    SET_GPR_U32(ctx, 31, 0x6975C0u);
    ctx->pc = 0x6975BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6975B8u;
    // 0x6975bc: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x6975B8u, 0x6975C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6975C0u;
label_6975c0:
    // 0x6975c0: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x6975C0u;
    {
        const bool branch_taken_0x6975c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6975C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6975C0u;
        // 0x6975c4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6975c0) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x6975C8u;
label_6975c8:
    // 0x6975c8: 0xc16a794  jal         func_5A9E50
    ctx->pc = 0x6975C8u;
    SET_GPR_U32(ctx, 31, 0x6975D0u);
    ctx->pc = 0x6975CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6975C8u;
    // 0x6975cc: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E50u, 0x6975C8u, 0x6975D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6975D0u;
label_6975d0:
    // 0x6975d0: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x6975D0u;
    {
        const bool branch_taken_0x6975d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6975D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6975D0u;
        // 0x6975d4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6975d0) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x6975D8u;
label_6975d8:
    // 0x6975d8: 0xc16a79e  jal         func_5A9E78
    ctx->pc = 0x6975D8u;
    SET_GPR_U32(ctx, 31, 0x6975E0u);
    ctx->pc = 0x6975DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6975D8u;
    // 0x6975dc: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E78u, 0x6975D8u, 0x6975E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6975E0u;
label_6975e0:
    // 0x6975e0: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x6975E0u;
    {
        const bool branch_taken_0x6975e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6975E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6975E0u;
        // 0x6975e4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6975e0) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x6975E8u;
label_6975e8:
    // 0x6975e8: 0xc16af26  jal         func_5ABC98
    ctx->pc = 0x6975E8u;
    SET_GPR_U32(ctx, 31, 0x6975F0u);
    ctx->pc = 0x6975ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6975E8u;
    // 0x6975ec: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABC98u, 0x6975E8u, 0x6975F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6975F0u;
label_6975f0:
    // 0x6975f0: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x6975F0u;
    {
        const bool branch_taken_0x6975f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6975F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6975F0u;
        // 0x6975f4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6975f0) {
            ctx->pc = 0x697860u;
            goto label_697860;
        }
    }
    ctx->pc = 0x6975F8u;
label_6975f8:
    // 0x6975f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6975f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6975fc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6975fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x697600: 0xc157c78  jal         func_55F1E0
    ctx->pc = 0x697600u;
    SET_GPR_U32(ctx, 31, 0x697608u);
    ctx->pc = 0x697604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697600u;
    // 0x697604: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F1E0u, 0x697600u, 0x697608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697608u;
label_697608:
    // 0x697608: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x697608u;
    {
        const bool branch_taken_0x697608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697608u;
        // 0x69760c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697608) {
            ctx->pc = 0x697860u;
            goto label_697860;
        }
    }
    ctx->pc = 0x697610u;
label_697610:
    // 0x697610: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x697610u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x697614: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x697614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x697618: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x697618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69761c:
    // 0x69761c: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x69761Cu;
    SET_GPR_U32(ctx, 31, 0x697624u);
    ctx->pc = 0x697620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69761Cu;
    // 0x697620: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x69761Cu, 0x697624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697624u;
label_697624:
    // 0x697624: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x697624u;
    {
        const bool branch_taken_0x697624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697624u;
        // 0x697628: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697624) {
            ctx->pc = 0x697860u;
            goto label_697860;
        }
    }
    ctx->pc = 0x69762Cu;
label_69762c:
    // 0x69762c: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x69762Cu;
    SET_GPR_U32(ctx, 31, 0x697634u);
    ctx->pc = 0x697630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69762Cu;
    // 0x697630: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x69762Cu, 0x697634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697634u;
label_697634:
    // 0x697634: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x697634u;
    {
        const bool branch_taken_0x697634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697634u;
        // 0x697638: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697634) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x69763Cu;
label_69763c:
    // 0x69763c: 0xc157cbc  jal         func_55F2F0
    ctx->pc = 0x69763Cu;
    SET_GPR_U32(ctx, 31, 0x697644u);
    ctx->pc = 0x55F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F2F0u, 0x69763Cu, 0x697644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697644u;
label_697644:
    // 0x697644: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x697644u;
    {
        const bool branch_taken_0x697644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697644u;
        // 0x697648: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697644) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x69764Cu;
label_69764c:
    // 0x69764c: 0xc157cf8  jal         func_55F3E0
    ctx->pc = 0x69764Cu;
    SET_GPR_U32(ctx, 31, 0x697654u);
    ctx->pc = 0x55F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F3E0u, 0x69764Cu, 0x697654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697654u;
label_697654:
    // 0x697654: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x697654u;
    {
        const bool branch_taken_0x697654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697654u;
        // 0x697658: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697654) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x69765Cu;
label_69765c:
    // 0x69765c: 0xc157cbc  jal         func_55F2F0
    ctx->pc = 0x69765Cu;
    SET_GPR_U32(ctx, 31, 0x697664u);
    ctx->pc = 0x55F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F2F0u, 0x69765Cu, 0x697664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697664u;
label_697664:
    // 0x697664: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x697664u;
    {
        const bool branch_taken_0x697664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x697664) {
            ctx->pc = 0x697674u;
            goto label_697674;
        }
    }
    ctx->pc = 0x69766Cu;
    // 0x69766c: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x69766Cu;
    {
        const bool branch_taken_0x69766c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69766Cu;
        // 0x697670: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69766c) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x697674u;
label_697674:
    // 0x697674: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x697674u;
    {
        const bool branch_taken_0x697674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x697674) {
            ctx->pc = 0x69768Cu;
            goto label_69768c;
        }
    }
    ctx->pc = 0x69767Cu;
    // 0x69767c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x69767Cu;
    SET_GPR_U32(ctx, 31, 0x697684u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x69767Cu, 0x697684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697684u;
label_697684:
    // 0x697684: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x697684u;
    {
        const bool branch_taken_0x697684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697684u;
        // 0x697688: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697684) {
            ctx->pc = 0x697698u;
            goto label_697698;
        }
    }
    ctx->pc = 0x69768Cu;
label_69768c:
    // 0x69768c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x69768Cu;
    SET_GPR_U32(ctx, 31, 0x697694u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x69768Cu, 0x697694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697694u;
label_697694:
    // 0x697694: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x697694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_697698:
    // 0x697698: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x697698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x69769c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x69769cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6976a0: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x6976A0u;
    {
        const bool branch_taken_0x6976a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6976A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6976A0u;
        // 0x6976a4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6976a0) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x6976A8u;
label_6976a8:
    // 0x6976a8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6976a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6976ac: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x6976acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6976b0: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x6976b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6976b4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6976b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6976b8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x6976b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6976bc: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x6976bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6976c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6976c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6976c4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6976c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6976c8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6976c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6976cc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6976ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6976d0: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6976d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x6976d4: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x6976d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x6976d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6976d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6976dc: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x6976dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6976e0: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x6976e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x6976e4: 0xc1a56cc  jal         func_695B30
    ctx->pc = 0x6976E4u;
    SET_GPR_U32(ctx, 31, 0x6976ECu);
    ctx->pc = 0x6976E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6976E4u;
    // 0x6976e8: 0x1073821  addu        $a3, $t0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695B30u, 0x6976E4u, 0x6976ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6976ECu;
label_6976ec:
    // 0x6976ec: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x6976ECu;
    {
        const bool branch_taken_0x6976ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6976F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6976ECu;
        // 0x6976f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6976ec) {
            ctx->pc = 0x697860u;
            goto label_697860;
        }
    }
    ctx->pc = 0x6976F4u;
label_6976f4:
    // 0x6976f4: 0xc1a5b3c  jal         func_696CF0
    ctx->pc = 0x6976F4u;
    SET_GPR_U32(ctx, 31, 0x6976FCu);
    ctx->pc = 0x696CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x696CF0u, 0x6976F4u, 0x6976FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6976FCu;
label_6976fc:
    // 0x6976fc: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6976FCu;
    {
        const bool branch_taken_0x6976fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6976FCu;
        // 0x697700: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6976fc) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x697704u;
label_697704:
    // 0x697704: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x697704u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x697708: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x697708u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69770c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x69770cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x697710: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x697710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x697714: 0xc1a5b62  jal         func_696D88
    ctx->pc = 0x697714u;
    SET_GPR_U32(ctx, 31, 0x69771Cu);
    ctx->pc = 0x697718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697714u;
    // 0x697718: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x696D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x696D88u, 0x697714u, 0x69771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69771Cu;
label_69771c:
    // 0x69771c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x69771Cu;
    {
        const bool branch_taken_0x69771c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69771Cu;
        // 0x697720: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69771c) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x697724u;
label_697724:
    // 0x697724: 0xc1a5bc0  jal         func_696F00
    ctx->pc = 0x697724u;
    SET_GPR_U32(ctx, 31, 0x69772Cu);
    ctx->pc = 0x697728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697724u;
    // 0x697728: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x696F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x696F00u, 0x697724u, 0x69772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69772Cu;
label_69772c:
    // 0x69772c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x69772Cu;
    {
        const bool branch_taken_0x69772c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69772Cu;
        // 0x697730: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69772c) {
            ctx->pc = 0x697860u;
            goto label_697860;
        }
    }
    ctx->pc = 0x697734u;
label_697734:
    // 0x697734: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x697734u;
    SET_GPR_U32(ctx, 31, 0x69773Cu);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x697734u, 0x69773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69773Cu;
label_69773c:
    // 0x69773c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x69773Cu;
    SET_GPR_U32(ctx, 31, 0x697744u);
    ctx->pc = 0x697740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69773Cu;
    // 0x697740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x69773Cu, 0x697744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697744u;
label_697744:
    // 0x697744: 0x2783b1a0  addiu       $v1, $gp, -0x4E60
    ctx->pc = 0x697744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947232));
    // 0x697748: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x697748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x69774c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x69774cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x697750: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x697750u;
    SET_GPR_U32(ctx, 31, 0x697758u);
    ctx->pc = 0x697754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697750u;
    // 0x697754: 0xa2040189  sb          $a0, 0x189($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 393), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x697750u, 0x697758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697758u;
label_697758:
    // 0x697758: 0x2783b1a8  addiu       $v1, $gp, -0x4E58
    ctx->pc = 0x697758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947240));
    // 0x69775c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x69775cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x697760: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x697760u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x697764: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x697764u;
    {
        const bool branch_taken_0x697764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697764u;
        // 0x697768: 0xa204018a  sb          $a0, 0x18A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 394), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697764) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x69776Cu;
label_69776c:
    // 0x69776c: 0xaf80b168  sw          $zero, -0x4E98($gp)
    ctx->pc = 0x69776cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947176), GPR_U32(ctx, 0));
    // 0x697770: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x697770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x697774: 0xac2088dc  sw          $zero, -0x7724($at)
    ctx->pc = 0x697774u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9088DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9088DCu, _value); } while (0);
    // 0x697778: 0xa392b1a0  sb          $s2, -0x4E60($gp)
    ctx->pc = 0x697778u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947232), (uint8_t)GPR_U32(ctx, 18));
    // 0x69777c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x69777cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x697780: 0xa0328911  sb          $s2, -0x76EF($at)
    ctx->pc = 0x697780u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x908911u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x908911u, _value); } while (0);
    // 0x697784: 0xa380b1a8  sb          $zero, -0x4E58($gp)
    ctx->pc = 0x697784u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947240), (uint8_t)GPR_U32(ctx, 0));
    // 0x697788: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x697788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69778c: 0xa0208919  sb          $zero, -0x76E7($at)
    ctx->pc = 0x69778cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x908919u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x908919u, _value); } while (0);
    // 0x697790: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x697790u;
    SET_GPR_U32(ctx, 31, 0x697798u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x697790u, 0x697798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697798u;
label_697798:
    // 0x697798: 0x9385b184  lbu         $a1, -0x4E7C($gp)
    ctx->pc = 0x697798u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947204)));
    // 0x69779c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69779cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6977a0: 0x9386b18c  lbu         $a2, -0x4E74($gp)
    ctx->pc = 0x6977a0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947212)));
    // 0x6977a4: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x6977A4u;
    SET_GPR_U32(ctx, 31, 0x6977ACu);
    ctx->pc = 0x6977A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6977A4u;
    // 0x6977a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x6977A4u, 0x6977ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6977ACu;
label_6977ac:
    // 0x6977ac: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6977ACu;
    SET_GPR_U32(ctx, 31, 0x6977B4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6977ACu, 0x6977B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6977B4u;
label_6977b4:
    // 0x6977b4: 0x9385b180  lbu         $a1, -0x4E80($gp)
    ctx->pc = 0x6977b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947200)));
    // 0x6977b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6977b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6977bc: 0x9386b188  lbu         $a2, -0x4E78($gp)
    ctx->pc = 0x6977bcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947208)));
    // 0x6977c0: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x6977C0u;
    SET_GPR_U32(ctx, 31, 0x6977C8u);
    ctx->pc = 0x6977C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6977C0u;
    // 0x6977c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x6977C0u, 0x6977C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6977C8u;
label_6977c8:
    // 0x6977c8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6977C8u;
    {
        const bool branch_taken_0x6977c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6977CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6977C8u;
        // 0x6977cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6977c8) {
            ctx->pc = 0x697860u;
            goto label_697860;
        }
    }
    ctx->pc = 0x6977D0u;
label_6977d0:
    // 0x6977d0: 0xc1a5b7e  jal         func_696DF8
    ctx->pc = 0x6977D0u;
    SET_GPR_U32(ctx, 31, 0x6977D8u);
    ctx->pc = 0x6977D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6977D0u;
    // 0x6977d4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x696DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x696DF8u, 0x6977D0u, 0x6977D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6977D8u;
label_6977d8:
    // 0x6977d8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6977D8u;
    {
        const bool branch_taken_0x6977d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6977DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6977D8u;
        // 0x6977dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6977d8) {
            ctx->pc = 0x697860u;
            goto label_697860;
        }
    }
    ctx->pc = 0x6977E0u;
label_6977e0:
    // 0x6977e0: 0xc1a5bee  jal         func_696FB8
    ctx->pc = 0x6977E0u;
    SET_GPR_U32(ctx, 31, 0x6977E8u);
    ctx->pc = 0x6977E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6977E0u;
    // 0x6977e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x696FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x696FB8u, 0x6977E0u, 0x6977E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6977E8u;
label_6977e8:
    // 0x6977e8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6977E8u;
    {
        const bool branch_taken_0x6977e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6977ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6977E8u;
        // 0x6977ec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6977e8) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x6977F0u;
label_6977f0:
    // 0x6977f0: 0xc1a56b0  jal         func_695AC0
    ctx->pc = 0x6977F0u;
    SET_GPR_U32(ctx, 31, 0x6977F8u);
    ctx->pc = 0x6977F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6977F0u;
    // 0x6977f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695AC0u, 0x6977F0u, 0x6977F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6977F8u;
label_6977f8:
    // 0x6977f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6977f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6977fc: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6977FCu;
    {
        const bool branch_taken_0x6977fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x697800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6977FCu;
        // 0x697800: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6977fc) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x697804u;
    // 0x697804: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x697804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x697808: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x697808u;
    {
        const bool branch_taken_0x697808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697808u;
        // 0x69780c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697808) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x697810u;
label_697810:
    // 0x697810: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x697810u;
    SET_GPR_U32(ctx, 31, 0x697818u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x697810u, 0x697818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697818u;
label_697818:
    // 0x697818: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x697818u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x69781c: 0x2783b1a0  addiu       $v1, $gp, -0x4E60
    ctx->pc = 0x69781cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947232));
    // 0x697820: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x697820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x697824: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x697824u;
    SET_GPR_U32(ctx, 31, 0x69782Cu);
    ctx->pc = 0x697828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697824u;
    // 0x697828: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x697824u, 0x69782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69782Cu;
label_69782c:
    // 0x69782c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x69782cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x697830: 0x2783b1a8  addiu       $v1, $gp, -0x4E58
    ctx->pc = 0x697830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947240));
    // 0x697834: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x697834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x697838: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x697838u;
    {
        const bool branch_taken_0x697838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697838u;
        // 0x69783c: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697838) {
            ctx->pc = 0x69785Cu;
            goto label_69785c;
        }
    }
    ctx->pc = 0x697840u;
label_697840:
    // 0x697840: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x697840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697844: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x697844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697848: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x697848u;
    SET_GPR_U32(ctx, 31, 0x697850u);
    ctx->pc = 0x69784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697848u;
    // 0x69784c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x697848u, 0x697850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697850u;
label_697850:
    // 0x697850: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x697850u;
    {
        const bool branch_taken_0x697850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697850u;
        // 0x697854: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697850) {
            ctx->pc = 0x697860u;
            goto label_697860;
        }
    }
    ctx->pc = 0x697858u;
label_697858:
    // 0x697858: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x697858u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69785c:
    // 0x69785c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x69785cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_697860:
    // 0x697860: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x697860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x697864: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x697864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x697868: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x697868u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69786c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69786cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x697870: 0x3e00008  jr          $ra
    ctx->pc = 0x697870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x697874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697870u;
        // 0x697874: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x697870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x697878u;
}
