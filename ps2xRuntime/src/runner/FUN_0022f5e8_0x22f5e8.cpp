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

// Function: FUN_0022f5e8
// Address: 0x22f5e8 - 0x22fa10
void FUN_0022f5e8_0x22f5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022f5e8_0x22f5e8");
#endif

    switch (ctx->pc) {
        case 0x22f7e8u: goto label_22f7e8;
        case 0x22f7f8u: goto label_22f7f8;
        case 0x22f808u: goto label_22f808;
        case 0x22f824u: goto label_22f824;
        case 0x22f834u: goto label_22f834;
        case 0x22f844u: goto label_22f844;
        case 0x22f85cu: goto label_22f85c;
        case 0x22f878u: goto label_22f878;
        case 0x22f898u: goto label_22f898;
        case 0x22f8a8u: goto label_22f8a8;
        case 0x22f8b8u: goto label_22f8b8;
        case 0x22f8d4u: goto label_22f8d4;
        case 0x22f8e4u: goto label_22f8e4;
        case 0x22f8f4u: goto label_22f8f4;
        case 0x22f904u: goto label_22f904;
        case 0x22f950u: goto label_22f950;
        case 0x22f960u: goto label_22f960;
        case 0x22f970u: goto label_22f970;
        case 0x22f980u: goto label_22f980;
        case 0x22f990u: goto label_22f990;
        case 0x22f9a4u: goto label_22f9a4;
        case 0x22f9b4u: goto label_22f9b4;
        case 0x22f9c4u: goto label_22f9c4;
        case 0x22f9d4u: goto label_22f9d4;
        case 0x22f9e8u: goto label_22f9e8;
        case 0x22f9f8u: goto label_22f9f8;
        default: break;
    }

    ctx->pc = 0x22f5e8u;

    // 0x22f5e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22f5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22f5ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f5f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22f5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22f5f4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x22f5f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f5f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22f5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22f5fc: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x22f5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x22f600: 0x108200af  beq         $a0, $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x22F600u;
    {
        const bool branch_taken_0x22f600 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F600u;
        // 0x22f604: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f600) {
            ctx->pc = 0x22F8C0u;
            goto label_22f8c0;
        }
    }
    ctx->pc = 0x22F608u;
    // 0x22f608: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x22f608u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x22f60c: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x22F60Cu;
    {
        const bool branch_taken_0x22f60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f60c) {
            ctx->pc = 0x22F6F0u;
            goto label_22f6f0;
        }
    }
    ctx->pc = 0x22F614u;
    // 0x22f614: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f618: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x22f618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x22f61c: 0x10820087  beq         $a0, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x22F61Cu;
    {
        const bool branch_taken_0x22f61c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F61Cu;
        // 0x22f620: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f61c) {
            ctx->pc = 0x22F83Cu;
            goto label_22f83c;
        }
    }
    ctx->pc = 0x22F624u;
    // 0x22f624: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x22F624u;
    {
        const bool branch_taken_0x22f624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f624) {
            ctx->pc = 0x22F680u;
            goto label_22f680;
        }
    }
    ctx->pc = 0x22F62Cu;
    // 0x22f62c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f630: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x22f630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x22f634: 0x1082006e  beq         $a0, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x22F634u;
    {
        const bool branch_taken_0x22f634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F634u;
        // 0x22f638: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f634) {
            ctx->pc = 0x22F7F0u;
            goto label_22f7f0;
        }
    }
    ctx->pc = 0x22F63Cu;
    // 0x22f63c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22F63Cu;
    {
        const bool branch_taken_0x22f63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F63Cu;
        // 0x22f640: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f63c) {
            ctx->pc = 0x22F660u;
            goto label_22f660;
        }
    }
    ctx->pc = 0x22F644u;
    // 0x22f644: 0x108200ea  beq         $a0, $v0, . + 4 + (0xEA << 2)
    ctx->pc = 0x22F644u;
    {
        const bool branch_taken_0x22f644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22f644) {
            ctx->pc = 0x22F9F0u;
            goto label_22f9f0;
        }
    }
    ctx->pc = 0x22F64Cu;
    // 0x22f64c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f650: 0x10820063  beq         $a0, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x22F650u;
    {
        const bool branch_taken_0x22f650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F650u;
        // 0x22f654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f650) {
            ctx->pc = 0x22F7E0u;
            goto label_22f7e0;
        }
    }
    ctx->pc = 0x22F658u;
    // 0x22f658: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x22F658u;
    {
        const bool branch_taken_0x22f658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F658u;
        // 0x22f65c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f658) {
            ctx->pc = 0x22FA04u;
            goto label_22fa04;
        }
    }
    ctx->pc = 0x22F660u;
label_22f660:
    // 0x22f660: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f664: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x22f664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x22f668: 0x10820069  beq         $a0, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x22F668u;
    {
        const bool branch_taken_0x22f668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F668u;
        // 0x22f66c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f668) {
            ctx->pc = 0x22F810u;
            goto label_22f810;
        }
    }
    ctx->pc = 0x22F670u;
    // 0x22f670: 0x1440006e  bnez        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x22F670u;
    {
        const bool branch_taken_0x22f670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f670) {
            ctx->pc = 0x22F82Cu;
            goto label_22f82c;
        }
    }
    ctx->pc = 0x22F678u;
    // 0x22f678: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x22F678u;
    {
        const bool branch_taken_0x22f678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f678) {
            ctx->pc = 0x22F800u;
            goto label_22f800;
        }
    }
    ctx->pc = 0x22F680u;
label_22f680:
    // 0x22f680: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f684: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x22f684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x22f688: 0x1082007d  beq         $a0, $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x22F688u;
    {
        const bool branch_taken_0x22f688 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F688u;
        // 0x22f68c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f688) {
            ctx->pc = 0x22F880u;
            goto label_22f880;
        }
    }
    ctx->pc = 0x22F690u;
    // 0x22f690: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22F690u;
    {
        const bool branch_taken_0x22f690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f690) {
            ctx->pc = 0x22F6C0u;
            goto label_22f6c0;
        }
    }
    ctx->pc = 0x22F698u;
    // 0x22f698: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f69c: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x22f69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x22f6a0: 0x5082006a  beql        $a0, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x22F6A0u;
    {
        const bool branch_taken_0x22f6a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22f6a0) {
            ctx->pc = 0x22F6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F6A0u;
            // 0x22f6a4: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F84Cu;
            goto label_22f84c;
        }
    }
    ctx->pc = 0x22F6A8u;
    // 0x22f6a8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f6ac: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x22f6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x22f6b0: 0x1082006c  beq         $a0, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x22F6B0u;
    {
        const bool branch_taken_0x22f6b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6B0u;
        // 0x22f6b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f6b0) {
            ctx->pc = 0x22F864u;
            goto label_22f864;
        }
    }
    ctx->pc = 0x22F6B8u;
    // 0x22f6b8: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x22F6B8u;
    {
        const bool branch_taken_0x22f6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6B8u;
        // 0x22f6bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f6b8) {
            ctx->pc = 0x22FA04u;
            goto label_22fa04;
        }
    }
    ctx->pc = 0x22F6C0u;
label_22f6c0:
    // 0x22f6c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f6c4: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x22f6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x22f6c8: 0x10820075  beq         $a0, $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x22F6C8u;
    {
        const bool branch_taken_0x22f6c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6C8u;
        // 0x22f6cc: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f6c8) {
            ctx->pc = 0x22F8A0u;
            goto label_22f8a0;
        }
    }
    ctx->pc = 0x22F6D0u;
    // 0x22f6d0: 0x144000cb  bnez        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x22F6D0u;
    {
        const bool branch_taken_0x22f6d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6D0u;
        // 0x22f6d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f6d0) {
            ctx->pc = 0x22FA00u;
            goto label_22fa00;
        }
    }
    ctx->pc = 0x22F6D8u;
    // 0x22f6d8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f6dc: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x22f6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x22f6e0: 0x10820073  beq         $a0, $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x22F6E0u;
    {
        const bool branch_taken_0x22f6e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6E0u;
        // 0x22f6e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f6e0) {
            ctx->pc = 0x22F8B0u;
            goto label_22f8b0;
        }
    }
    ctx->pc = 0x22F6E8u;
    // 0x22f6e8: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x22F6E8u;
    {
        const bool branch_taken_0x22f6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6E8u;
        // 0x22f6ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f6e8) {
            ctx->pc = 0x22FA04u;
            goto label_22fa04;
        }
    }
    ctx->pc = 0x22F6F0u;
label_22f6f0:
    // 0x22f6f0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f6f4: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x22f6f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x22f6f8: 0x1082009f  beq         $a0, $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x22F6F8u;
    {
        const bool branch_taken_0x22f6f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6F8u;
        // 0x22f6fc: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f6f8) {
            ctx->pc = 0x22F978u;
            goto label_22f978;
        }
    }
    ctx->pc = 0x22F700u;
    // 0x22f700: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x22F700u;
    {
        const bool branch_taken_0x22f700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f700) {
            ctx->pc = 0x22F778u;
            goto label_22f778;
        }
    }
    ctx->pc = 0x22F708u;
    // 0x22f708: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f70c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x22f70cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x22f710: 0x1082007a  beq         $a0, $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x22F710u;
    {
        const bool branch_taken_0x22f710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F710u;
        // 0x22f714: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f710) {
            ctx->pc = 0x22F8FCu;
            goto label_22f8fc;
        }
    }
    ctx->pc = 0x22F718u;
    // 0x22f718: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22F718u;
    {
        const bool branch_taken_0x22f718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f718) {
            ctx->pc = 0x22F748u;
            goto label_22f748;
        }
    }
    ctx->pc = 0x22F720u;
    // 0x22f720: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f724: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x22f724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x22f728: 0x1082006c  beq         $a0, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x22F728u;
    {
        const bool branch_taken_0x22f728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22f728) {
            ctx->pc = 0x22F8DCu;
            goto label_22f8dc;
        }
    }
    ctx->pc = 0x22F730u;
    // 0x22f730: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f734: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x22f734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x22f738: 0x1082006c  beq         $a0, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x22F738u;
    {
        const bool branch_taken_0x22f738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F738u;
        // 0x22f73c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f738) {
            ctx->pc = 0x22F8ECu;
            goto label_22f8ec;
        }
    }
    ctx->pc = 0x22F740u;
    // 0x22f740: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x22F740u;
    {
        const bool branch_taken_0x22f740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F740u;
        // 0x22f744: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f740) {
            ctx->pc = 0x22FA04u;
            goto label_22fa04;
        }
    }
    ctx->pc = 0x22F748u;
label_22f748:
    // 0x22f748: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f74c: 0x34420016  ori         $v0, $v0, 0x16
    ctx->pc = 0x22f74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    // 0x22f750: 0x10820081  beq         $a0, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x22F750u;
    {
        const bool branch_taken_0x22f750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F750u;
        // 0x22f754: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f750) {
            ctx->pc = 0x22F958u;
            goto label_22f958;
        }
    }
    ctx->pc = 0x22F758u;
    // 0x22f758: 0x14400083  bnez        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x22F758u;
    {
        const bool branch_taken_0x22f758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f758) {
            ctx->pc = 0x22F968u;
            goto label_22f968;
        }
    }
    ctx->pc = 0x22F760u;
    // 0x22f760: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f764: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x22f764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x22f768: 0x10820068  beq         $a0, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x22F768u;
    {
        const bool branch_taken_0x22f768 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F768u;
        // 0x22f76c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f768) {
            ctx->pc = 0x22F90Cu;
            goto label_22f90c;
        }
    }
    ctx->pc = 0x22F770u;
    // 0x22f770: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x22F770u;
    {
        const bool branch_taken_0x22f770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F770u;
        // 0x22f774: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f770) {
            ctx->pc = 0x22FA04u;
            goto label_22fa04;
        }
    }
    ctx->pc = 0x22F778u;
label_22f778:
    // 0x22f778: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f77c: 0x3442001c  ori         $v0, $v0, 0x1C
    ctx->pc = 0x22f77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x22f780: 0x1082008e  beq         $a0, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x22F780u;
    {
        const bool branch_taken_0x22f780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F780u;
        // 0x22f784: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f780) {
            ctx->pc = 0x22F9BCu;
            goto label_22f9bc;
        }
    }
    ctx->pc = 0x22F788u;
    // 0x22f788: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22F788u;
    {
        const bool branch_taken_0x22f788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f788) {
            ctx->pc = 0x22F7B0u;
            goto label_22f7b0;
        }
    }
    ctx->pc = 0x22F790u;
    // 0x22f790: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f794: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x22f794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x22f798: 0x1082007f  beq         $a0, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x22F798u;
    {
        const bool branch_taken_0x22f798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F798u;
        // 0x22f79c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f798) {
            ctx->pc = 0x22F998u;
            goto label_22f998;
        }
    }
    ctx->pc = 0x22F7A0u;
    // 0x22f7a0: 0x14400082  bnez        $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x22F7A0u;
    {
        const bool branch_taken_0x22f7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f7a0) {
            ctx->pc = 0x22F9ACu;
            goto label_22f9ac;
        }
    }
    ctx->pc = 0x22F7A8u;
    // 0x22f7a8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x22F7A8u;
    {
        const bool branch_taken_0x22f7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f7a8) {
            ctx->pc = 0x22F988u;
            goto label_22f988;
        }
    }
    ctx->pc = 0x22F7B0u;
label_22f7b0:
    // 0x22f7b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f7b4: 0x3442001e  ori         $v0, $v0, 0x1E
    ctx->pc = 0x22f7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
    // 0x22f7b8: 0x10820084  beq         $a0, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x22F7B8u;
    {
        const bool branch_taken_0x22f7b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7B8u;
        // 0x22f7bc: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f7b8) {
            ctx->pc = 0x22F9CCu;
            goto label_22f9cc;
        }
    }
    ctx->pc = 0x22F7C0u;
    // 0x22f7c0: 0x1440008f  bnez        $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x22F7C0u;
    {
        const bool branch_taken_0x22f7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7C0u;
        // 0x22f7c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f7c0) {
            ctx->pc = 0x22FA00u;
            goto label_22fa00;
        }
    }
    ctx->pc = 0x22F7C8u;
    // 0x22f7c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22f7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22f7cc: 0x3442001f  ori         $v0, $v0, 0x1F
    ctx->pc = 0x22f7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x22f7d0: 0x10820082  beq         $a0, $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x22F7D0u;
    {
        const bool branch_taken_0x22f7d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7D0u;
        // 0x22f7d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f7d0) {
            ctx->pc = 0x22F9DCu;
            goto label_22f9dc;
        }
    }
    ctx->pc = 0x22F7D8u;
    // 0x22f7d8: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x22F7D8u;
    {
        const bool branch_taken_0x22f7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7D8u;
        // 0x22f7dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f7d8) {
            ctx->pc = 0x22FA04u;
            goto label_22fa04;
        }
    }
    ctx->pc = 0x22F7E0u;
label_22f7e0:
    // 0x22f7e0: 0xc08b820  jal         func_22E080
    ctx->pc = 0x22F7E0u;
    SET_GPR_U32(ctx, 31, 0x22F7E8u);
    ctx->pc = 0x22E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E080u, 0x22F7E0u, 0x22F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F7E8u;
label_22f7e8:
    // 0x22f7e8: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x22F7E8u;
    {
        const bool branch_taken_0x22f7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7E8u;
        // 0x22f7ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f7e8) {
            ctx->pc = 0x22FA00u;
            goto label_22fa00;
        }
    }
    ctx->pc = 0x22F7F0u;
label_22f7f0:
    // 0x22f7f0: 0xc08b838  jal         func_22E0E0
    ctx->pc = 0x22F7F0u;
    SET_GPR_U32(ctx, 31, 0x22F7F8u);
    ctx->pc = 0x22E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E0E0u, 0x22F7F0u, 0x22F7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F7F8u;
label_22f7f8:
    // 0x22f7f8: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x22F7F8u;
    {
        const bool branch_taken_0x22f7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7F8u;
        // 0x22f7fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f7f8) {
            ctx->pc = 0x22FA00u;
            goto label_22fa00;
        }
    }
    ctx->pc = 0x22F800u;
label_22f800:
    // 0x22f800: 0xc08b872  jal         func_22E1C8
    ctx->pc = 0x22F800u;
    SET_GPR_U32(ctx, 31, 0x22F808u);
    ctx->pc = 0x22E1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1C8u, 0x22F800u, 0x22F808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F808u;
label_22f808:
    // 0x22f808: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x22F808u;
    {
        const bool branch_taken_0x22f808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F808u;
        // 0x22f80c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f808) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F810u;
label_22f810:
    // 0x22f810: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x22f810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22f814: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x22f814u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22f818: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22f818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22f81c: 0xc08b874  jal         func_22E1D0
    ctx->pc = 0x22F81Cu;
    SET_GPR_U32(ctx, 31, 0x22F824u);
    ctx->pc = 0x22F820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F81Cu;
    // 0x22f820: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1D0u, 0x22F81Cu, 0x22F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F824u;
label_22f824:
    // 0x22f824: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x22F824u;
    {
        const bool branch_taken_0x22f824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F824u;
        // 0x22f828: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f824) {
            ctx->pc = 0x22FA00u;
            goto label_22fa00;
        }
    }
    ctx->pc = 0x22F82Cu;
label_22f82c:
    // 0x22f82c: 0xc08b8e0  jal         func_22E380
    ctx->pc = 0x22F82Cu;
    SET_GPR_U32(ctx, 31, 0x22F834u);
    ctx->pc = 0x22E380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E380u, 0x22F82Cu, 0x22F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F834u;
label_22f834:
    // 0x22f834: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x22F834u;
    {
        const bool branch_taken_0x22f834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F834u;
        // 0x22f838: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f834) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F83Cu;
label_22f83c:
    // 0x22f83c: 0xc08b99c  jal         func_22E670
    ctx->pc = 0x22F83Cu;
    SET_GPR_U32(ctx, 31, 0x22F844u);
    ctx->pc = 0x22E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E670u, 0x22F83Cu, 0x22F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F844u;
label_22f844:
    // 0x22f844: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x22F844u;
    {
        const bool branch_taken_0x22f844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F844u;
        // 0x22f848: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f844) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F84Cu;
label_22f84c:
    // 0x22f84c: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x22f84cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22f850: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22f850u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22f854: 0xc08b9a4  jal         func_22E690
    ctx->pc = 0x22F854u;
    SET_GPR_U32(ctx, 31, 0x22F85Cu);
    ctx->pc = 0x22F858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F854u;
    // 0x22f858: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E690u, 0x22F854u, 0x22F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F85Cu;
label_22f85c:
    // 0x22f85c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x22F85Cu;
    {
        const bool branch_taken_0x22f85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F85Cu;
        // 0x22f860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f85c) {
            ctx->pc = 0x22FA00u;
            goto label_22fa00;
        }
    }
    ctx->pc = 0x22F864u;
label_22f864:
    // 0x22f864: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x22f864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22f868: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x22f868u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22f86c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22f86cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22f870: 0xc08b8e2  jal         func_22E388
    ctx->pc = 0x22F870u;
    SET_GPR_U32(ctx, 31, 0x22F878u);
    ctx->pc = 0x22F874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F870u;
    // 0x22f874: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E388u, 0x22F870u, 0x22F878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F878u;
label_22f878:
    // 0x22f878: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x22F878u;
    {
        const bool branch_taken_0x22f878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F878u;
        // 0x22f87c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f878) {
            ctx->pc = 0x22FA00u;
            goto label_22fa00;
        }
    }
    ctx->pc = 0x22F880u;
label_22f880:
    // 0x22f880: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x22f880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x22f884: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x22f884u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22f888: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x22f888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22f88c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x22f88cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22f890: 0xc08b930  jal         func_22E4C0
    ctx->pc = 0x22F890u;
    SET_GPR_U32(ctx, 31, 0x22F898u);
    ctx->pc = 0x22F894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F890u;
    // 0x22f894: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E4C0u, 0x22F890u, 0x22F898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F898u;
label_22f898:
    // 0x22f898: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x22F898u;
    {
        const bool branch_taken_0x22f898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F898u;
        // 0x22f89c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f898) {
            ctx->pc = 0x22FA00u;
            goto label_22fa00;
        }
    }
    ctx->pc = 0x22F8A0u;
label_22f8a0:
    // 0x22f8a0: 0xc08b970  jal         func_22E5C0
    ctx->pc = 0x22F8A0u;
    SET_GPR_U32(ctx, 31, 0x22F8A8u);
    ctx->pc = 0x22F8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F8A0u;
    // 0x22f8a4: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E5C0u, 0x22F8A0u, 0x22F8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F8A8u;
label_22f8a8:
    // 0x22f8a8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x22F8A8u;
    {
        const bool branch_taken_0x22f8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F8A8u;
        // 0x22f8ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f8a8) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F8B0u;
label_22f8b0:
    // 0x22f8b0: 0xc08b950  jal         func_22E540
    ctx->pc = 0x22F8B0u;
    SET_GPR_U32(ctx, 31, 0x22F8B8u);
    ctx->pc = 0x22F8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F8B0u;
    // 0x22f8b4: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E540u, 0x22F8B0u, 0x22F8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F8B8u;
label_22f8b8:
    // 0x22f8b8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x22F8B8u;
    {
        const bool branch_taken_0x22f8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F8B8u;
        // 0x22f8bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f8b8) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F8C0u;
label_22f8c0:
    // 0x22f8c0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x22f8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22f8c4: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x22f8c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22f8c8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22f8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22f8cc: 0xc08b880  jal         func_22E200
    ctx->pc = 0x22F8CCu;
    SET_GPR_U32(ctx, 31, 0x22F8D4u);
    ctx->pc = 0x22F8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F8CCu;
    // 0x22f8d0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E200u, 0x22F8CCu, 0x22F8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F8D4u;
label_22f8d4:
    // 0x22f8d4: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x22F8D4u;
    {
        const bool branch_taken_0x22f8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F8D4u;
        // 0x22f8d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f8d4) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F8DCu;
label_22f8dc:
    // 0x22f8dc: 0xc08bb82  jal         func_22EE08
    ctx->pc = 0x22F8DCu;
    SET_GPR_U32(ctx, 31, 0x22F8E4u);
    ctx->pc = 0x22EE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EE08u, 0x22F8DCu, 0x22F8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F8E4u;
label_22f8e4:
    // 0x22f8e4: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x22F8E4u;
    {
        const bool branch_taken_0x22f8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F8E4u;
        // 0x22f8e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f8e4) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F8ECu;
label_22f8ec:
    // 0x22f8ec: 0xc08bcac  jal         func_22F2B0
    ctx->pc = 0x22F8ECu;
    SET_GPR_U32(ctx, 31, 0x22F8F4u);
    ctx->pc = 0x22F8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F8ECu;
    // 0x22f8f0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F2B0u, 0x22F8ECu, 0x22F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F8F4u;
label_22f8f4:
    // 0x22f8f4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x22F8F4u;
    {
        const bool branch_taken_0x22f8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F8F4u;
        // 0x22f8f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f8f4) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F8FCu;
label_22f8fc:
    // 0x22f8fc: 0xc08bcb2  jal         func_22F2C8
    ctx->pc = 0x22F8FCu;
    SET_GPR_U32(ctx, 31, 0x22F904u);
    ctx->pc = 0x22F900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F8FCu;
    // 0x22f900: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F2C8u, 0x22F8FCu, 0x22F904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F904u;
label_22f904:
    // 0x22f904: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x22F904u;
    {
        const bool branch_taken_0x22f904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F904u;
        // 0x22f908: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f904) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F90Cu;
label_22f90c:
    // 0x22f90c: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x22f90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x22f910: 0x8cca000c  lw          $t2, 0xC($a2)
    ctx->pc = 0x22f910u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x22f914: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x22f914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22f918: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x22f918u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x22f91c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x22f91cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x22f920: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x22f920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x22f924: 0x8ccc0010  lw          $t4, 0x10($a2)
    ctx->pc = 0x22f924u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x22f928: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x22f928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22f92c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x22f92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x22f930: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x22f930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22f934: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x22f934u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x22f938: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x22f938u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x22f93c: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x22f93cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x22f940: 0x8d480008  lw          $t0, 0x8($t2)
    ctx->pc = 0x22f940u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x22f944: 0x8d8b0004  lw          $t3, 0x4($t4)
    ctx->pc = 0x22f944u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x22f948: 0xc08bcb4  jal         func_22F2D0
    ctx->pc = 0x22F948u;
    SET_GPR_U32(ctx, 31, 0x22F950u);
    ctx->pc = 0x22F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F948u;
    // 0x22f94c: 0x8d8a0008  lw          $t2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F2D0u, 0x22F948u, 0x22F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F950u;
label_22f950:
    // 0x22f950: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x22F950u;
    {
        const bool branch_taken_0x22f950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F950u;
        // 0x22f954: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f950) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F958u;
label_22f958:
    // 0x22f958: 0xc08b968  jal         func_22E5A0
    ctx->pc = 0x22F958u;
    SET_GPR_U32(ctx, 31, 0x22F960u);
    ctx->pc = 0x22E5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E5A0u, 0x22F958u, 0x22F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F960u;
label_22f960:
    // 0x22f960: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x22F960u;
    {
        const bool branch_taken_0x22f960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F960u;
        // 0x22f964: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f960) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F968u;
label_22f968:
    // 0x22f968: 0xc08b96a  jal         func_22E5A8
    ctx->pc = 0x22F968u;
    SET_GPR_U32(ctx, 31, 0x22F970u);
    ctx->pc = 0x22E5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E5A8u, 0x22F968u, 0x22F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F970u;
label_22f970:
    // 0x22f970: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x22F970u;
    {
        const bool branch_taken_0x22f970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F970u;
        // 0x22f974: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f970) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F978u;
label_22f978:
    // 0x22f978: 0xc08b9b0  jal         func_22E6C0
    ctx->pc = 0x22F978u;
    SET_GPR_U32(ctx, 31, 0x22F980u);
    ctx->pc = 0x22E6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E6C0u, 0x22F978u, 0x22F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F980u;
label_22f980:
    // 0x22f980: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x22F980u;
    {
        const bool branch_taken_0x22f980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F980u;
        // 0x22f984: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f980) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F988u;
label_22f988:
    // 0x22f988: 0xc08b9b6  jal         func_22E6D8
    ctx->pc = 0x22F988u;
    SET_GPR_U32(ctx, 31, 0x22F990u);
    ctx->pc = 0x22F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F988u;
    // 0x22f98c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E6D8u, 0x22F988u, 0x22F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F990u;
label_22f990:
    // 0x22f990: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22F990u;
    {
        const bool branch_taken_0x22f990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F990u;
        // 0x22f994: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f990) {
            ctx->pc = 0x22FA00u;
            goto label_22fa00;
        }
    }
    ctx->pc = 0x22F998u;
label_22f998:
    // 0x22f998: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x22f998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22f99c: 0xc08b9da  jal         func_22E768
    ctx->pc = 0x22F99Cu;
    SET_GPR_U32(ctx, 31, 0x22F9A4u);
    ctx->pc = 0x22F9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F99Cu;
    // 0x22f9a0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E768u, 0x22F99Cu, 0x22F9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F9A4u;
label_22f9a4:
    // 0x22f9a4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x22F9A4u;
    {
        const bool branch_taken_0x22f9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9A4u;
        // 0x22f9a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f9a4) {
            ctx->pc = 0x22FA00u;
            goto label_22fa00;
        }
    }
    ctx->pc = 0x22F9ACu;
label_22f9ac:
    // 0x22f9ac: 0xc08ba16  jal         func_22E858
    ctx->pc = 0x22F9ACu;
    SET_GPR_U32(ctx, 31, 0x22F9B4u);
    ctx->pc = 0x22E858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E858u, 0x22F9ACu, 0x22F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F9B4u;
label_22f9b4:
    // 0x22f9b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x22F9B4u;
    {
        const bool branch_taken_0x22f9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9B4u;
        // 0x22f9b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f9b4) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F9BCu;
label_22f9bc:
    // 0x22f9bc: 0xc08ba1e  jal         func_22E878
    ctx->pc = 0x22F9BCu;
    SET_GPR_U32(ctx, 31, 0x22F9C4u);
    ctx->pc = 0x22E878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E878u, 0x22F9BCu, 0x22F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F9C4u;
label_22f9c4:
    // 0x22f9c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22F9C4u;
    {
        const bool branch_taken_0x22f9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9C4u;
        // 0x22f9c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f9c4) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F9CCu;
label_22f9cc:
    // 0x22f9cc: 0xc08ba20  jal         func_22E880
    ctx->pc = 0x22F9CCu;
    SET_GPR_U32(ctx, 31, 0x22F9D4u);
    ctx->pc = 0x22E880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E880u, 0x22F9CCu, 0x22F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F9D4u;
label_22f9d4:
    // 0x22f9d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22F9D4u;
    {
        const bool branch_taken_0x22f9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9D4u;
        // 0x22f9d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f9d4) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F9DCu;
label_22f9dc:
    // 0x22f9dc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x22f9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22f9e0: 0xc08bd4c  jal         func_22F530
    ctx->pc = 0x22F9E0u;
    SET_GPR_U32(ctx, 31, 0x22F9E8u);
    ctx->pc = 0x22F9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F9E0u;
    // 0x22f9e4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F530u, 0x22F9E0u, 0x22F9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F9E8u;
label_22f9e8:
    // 0x22f9e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22F9E8u;
    {
        const bool branch_taken_0x22f9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9E8u;
        // 0x22f9ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f9e8) {
            ctx->pc = 0x22F9FCu;
            goto label_22f9fc;
        }
    }
    ctx->pc = 0x22F9F0u;
label_22f9f0:
    // 0x22f9f0: 0xc08bd5c  jal         func_22F570
    ctx->pc = 0x22F9F0u;
    SET_GPR_U32(ctx, 31, 0x22F9F8u);
    ctx->pc = 0x22F9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F9F0u;
    // 0x22f9f4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F570u, 0x22F9F0u, 0x22F9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F9F8u;
label_22f9f8:
    // 0x22f9f8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x22f9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_22f9fc:
    // 0x22f9fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22f9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22fa00:
    // 0x22fa00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22fa00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_22fa04:
    // 0x22fa04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22fa04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22fa08: 0x3e00008  jr          $ra
    ctx->pc = 0x22FA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA08u;
        // 0x22fa0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FA10u;
}
