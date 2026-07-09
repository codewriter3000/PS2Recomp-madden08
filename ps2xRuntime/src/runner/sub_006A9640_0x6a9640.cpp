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

// Function: sub_006A9640
// Address: 0x6a9640 - 0x6a99c8
void sub_006A9640_0x6a9640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A9640_0x6a9640");
#endif

    switch (ctx->pc) {
        case 0x6a9804u: goto label_6a9804;
        case 0x6a9814u: goto label_6a9814;
        case 0x6a982cu: goto label_6a982c;
        case 0x6a983cu: goto label_6a983c;
        case 0x6a984cu: goto label_6a984c;
        case 0x6a985cu: goto label_6a985c;
        case 0x6a9874u: goto label_6a9874;
        case 0x6a9884u: goto label_6a9884;
        case 0x6a989cu: goto label_6a989c;
        case 0x6a98acu: goto label_6a98ac;
        case 0x6a98c4u: goto label_6a98c4;
        case 0x6a98f0u: goto label_6a98f0;
        case 0x6a9900u: goto label_6a9900;
        case 0x6a9924u: goto label_6a9924;
        case 0x6a9934u: goto label_6a9934;
        case 0x6a9948u: goto label_6a9948;
        case 0x6a9964u: goto label_6a9964;
        case 0x6a9974u: goto label_6a9974;
        case 0x6a998cu: goto label_6a998c;
        case 0x6a9998u: goto label_6a9998;
        case 0x6a99acu: goto label_6a99ac;
        default: break;
    }

    ctx->pc = 0x6a9640u;

    // 0x6a9640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a9640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a9644: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a9644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a9648: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a9648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a964c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x6a964cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a9650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a9654: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x6a9654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    // 0x6a9658: 0x10820096  beq         $a0, $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x6A9658u;
    {
        const bool branch_taken_0x6a9658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9658u;
        // 0x6a965c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9658) {
            ctx->pc = 0x6A98B4u;
            goto label_6a98b4;
        }
    }
    ctx->pc = 0x6A9660u;
    // 0x6a9660: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6a9660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6a9664: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x6A9664u;
    {
        const bool branch_taken_0x6a9664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a9664) {
            ctx->pc = 0x6A973Cu;
            goto label_6a973c;
        }
    }
    ctx->pc = 0x6A966Cu;
    // 0x6a966c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a966cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a9670: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x6a9670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x6a9674: 0x10820069  beq         $a0, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x6A9674u;
    {
        const bool branch_taken_0x6a9674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A9678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9674u;
        // 0x6a9678: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9674) {
            ctx->pc = 0x6A981Cu;
            goto label_6a981c;
        }
    }
    ctx->pc = 0x6A967Cu;
    // 0x6a967c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6A967Cu;
    {
        const bool branch_taken_0x6a967c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a967c) {
            ctx->pc = 0x6A96D4u;
            goto label_6a96d4;
        }
    }
    ctx->pc = 0x6A9684u;
    // 0x6a9684: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a9684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a9688: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6a9688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6a968c: 0x108200c8  beq         $a0, $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x6A968Cu;
    {
        const bool branch_taken_0x6a968c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A9690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A968Cu;
        // 0x6a9690: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a968c) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A9694u;
    // 0x6a9694: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A9694u;
    {
        const bool branch_taken_0x6a9694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A9698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9694u;
        // 0x6a9698: 0x240200e7  addiu       $v0, $zero, 0xE7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9694) {
            ctx->pc = 0x6A96ACu;
            goto label_6a96ac;
        }
    }
    ctx->pc = 0x6A969Cu;
    // 0x6a969c: 0x108200b9  beq         $a0, $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x6A969Cu;
    {
        const bool branch_taken_0x6a969c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A96A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A969Cu;
        // 0x6a96a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a969c) {
            ctx->pc = 0x6A9984u;
            goto label_6a9984;
        }
    }
    ctx->pc = 0x6A96A4u;
    // 0x6a96a4: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x6A96A4u;
    {
        const bool branch_taken_0x6a96a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A96A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A96A4u;
        // 0x6a96a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a96a4) {
            ctx->pc = 0x6A99B8u;
            goto label_6a99b8;
        }
    }
    ctx->pc = 0x6A96ACu;
label_6a96ac:
    // 0x6a96ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a96acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a96b0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6a96b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6a96b4: 0x10820051  beq         $a0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x6A96B4u;
    {
        const bool branch_taken_0x6a96b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a96b4) {
            ctx->pc = 0x6A97FCu;
            goto label_6a97fc;
        }
    }
    ctx->pc = 0x6A96BCu;
    // 0x6a96bc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a96bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a96c0: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6a96c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6a96c4: 0x10820051  beq         $a0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x6A96C4u;
    {
        const bool branch_taken_0x6a96c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A96C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A96C4u;
        // 0x6a96c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a96c4) {
            ctx->pc = 0x6A980Cu;
            goto label_6a980c;
        }
    }
    ctx->pc = 0x6A96CCu;
    // 0x6a96cc: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x6A96CCu;
    {
        const bool branch_taken_0x6a96cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A96D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A96CCu;
        // 0x6a96d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a96cc) {
            ctx->pc = 0x6A99B8u;
            goto label_6a99b8;
        }
    }
    ctx->pc = 0x6A96D4u;
label_6a96d4:
    // 0x6a96d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a96d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a96d8: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x6a96d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x6a96dc: 0x10820067  beq         $a0, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x6A96DCu;
    {
        const bool branch_taken_0x6a96dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A96E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A96DCu;
        // 0x6a96e0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a96dc) {
            ctx->pc = 0x6A987Cu;
            goto label_6a987c;
        }
    }
    ctx->pc = 0x6A96E4u;
    // 0x6a96e4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6A96E4u;
    {
        const bool branch_taken_0x6a96e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a96e4) {
            ctx->pc = 0x6A9714u;
            goto label_6a9714;
        }
    }
    ctx->pc = 0x6A96ECu;
    // 0x6a96ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a96ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a96f0: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x6a96f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x6a96f4: 0x10820057  beq         $a0, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x6A96F4u;
    {
        const bool branch_taken_0x6a96f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a96f4) {
            ctx->pc = 0x6A9854u;
            goto label_6a9854;
        }
    }
    ctx->pc = 0x6A96FCu;
    // 0x6a96fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a96fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a9700: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x6a9700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x6a9704: 0x10820057  beq         $a0, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x6A9704u;
    {
        const bool branch_taken_0x6a9704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A9708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9704u;
        // 0x6a9708: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9704) {
            ctx->pc = 0x6A9864u;
            goto label_6a9864;
        }
    }
    ctx->pc = 0x6A970Cu;
    // 0x6a970c: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x6A970Cu;
    {
        const bool branch_taken_0x6a970c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A970Cu;
        // 0x6a9710: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a970c) {
            ctx->pc = 0x6A99B8u;
            goto label_6a99b8;
        }
    }
    ctx->pc = 0x6A9714u;
label_6a9714:
    // 0x6a9714: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a9714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a9718: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x6a9718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x6a971c: 0x5082005b  beql        $a0, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x6A971Cu;
    {
        const bool branch_taken_0x6a971c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a971c) {
            ctx->pc = 0x6A9720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A971Cu;
            // 0x6a9720: 0x8d420008  lw          $v0, 0x8($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A988Cu;
            goto label_6a988c;
        }
    }
    ctx->pc = 0x6A9724u;
    // 0x6a9724: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a9724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a9728: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x6a9728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x6a972c: 0x1082005d  beq         $a0, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x6A972Cu;
    {
        const bool branch_taken_0x6a972c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A9730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A972Cu;
        // 0x6a9730: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a972c) {
            ctx->pc = 0x6A98A4u;
            goto label_6a98a4;
        }
    }
    ctx->pc = 0x6A9734u;
    // 0x6a9734: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x6A9734u;
    {
        const bool branch_taken_0x6a9734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9734u;
        // 0x6a9738: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9734) {
            ctx->pc = 0x6A99B8u;
            goto label_6a99b8;
        }
    }
    ctx->pc = 0x6A973Cu;
label_6a973c:
    // 0x6a973c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a973cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a9740: 0x34420017  ori         $v0, $v0, 0x17
    ctx->pc = 0x6a9740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
    // 0x6a9744: 0x10820089  beq         $a0, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x6A9744u;
    {
        const bool branch_taken_0x6a9744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A9748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9744u;
        // 0x6a9748: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9744) {
            ctx->pc = 0x6A996Cu;
            goto label_6a996c;
        }
    }
    ctx->pc = 0x6A974Cu;
    // 0x6a974c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A974Cu;
    {
        const bool branch_taken_0x6a974c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a974c) {
            ctx->pc = 0x6A9794u;
            goto label_6a9794;
        }
    }
    ctx->pc = 0x6A9754u;
    // 0x6a9754: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a9754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a9758: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x6a9758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    // 0x6a975c: 0x10820066  beq         $a0, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x6A975Cu;
    {
        const bool branch_taken_0x6a975c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A9760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A975Cu;
        // 0x6a9760: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a975c) {
            ctx->pc = 0x6A98F8u;
            goto label_6a98f8;
        }
    }
    ctx->pc = 0x6A9764u;
    // 0x6a9764: 0x54400059  bnel        $v0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x6A9764u;
    {
        const bool branch_taken_0x6a9764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a9764) {
            ctx->pc = 0x6A9768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A9764u;
            // 0x6a9768: 0x8d48000c  lw          $t0, 0xC($t2) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A98CCu;
            goto label_6a98cc;
        }
    }
    ctx->pc = 0x6A976Cu;
    // 0x6a976c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a976cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a9770: 0x34420015  ori         $v0, $v0, 0x15
    ctx->pc = 0x6a9770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
    // 0x6a9774: 0x50820064  beql        $a0, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x6A9774u;
    {
        const bool branch_taken_0x6a9774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a9774) {
            ctx->pc = 0x6A9778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A9774u;
            // 0x6a9778: 0x8d42000c  lw          $v0, 0xC($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A9908u;
            goto label_6a9908;
        }
    }
    ctx->pc = 0x6A977Cu;
    // 0x6a977c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a977cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a9780: 0x34420016  ori         $v0, $v0, 0x16
    ctx->pc = 0x6a9780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    // 0x6a9784: 0x10820072  beq         $a0, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x6A9784u;
    {
        const bool branch_taken_0x6a9784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A9788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9784u;
        // 0x6a9788: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9784) {
            ctx->pc = 0x6A9950u;
            goto label_6a9950;
        }
    }
    ctx->pc = 0x6A978Cu;
    // 0x6a978c: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x6A978Cu;
    {
        const bool branch_taken_0x6a978c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A978Cu;
        // 0x6a9790: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a978c) {
            ctx->pc = 0x6A99B8u;
            goto label_6a99b8;
        }
    }
    ctx->pc = 0x6A9794u;
label_6a9794:
    // 0x6a9794: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a9794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a9798: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x6a9798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x6a979c: 0x10820025  beq         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6A979Cu;
    {
        const bool branch_taken_0x6a979c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A97A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A979Cu;
        // 0x6a97a0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a979c) {
            ctx->pc = 0x6A9834u;
            goto label_6a9834;
        }
    }
    ctx->pc = 0x6A97A4u;
    // 0x6a97a4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6A97A4u;
    {
        const bool branch_taken_0x6a97a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a97a4) {
            ctx->pc = 0x6A97D4u;
            goto label_6a97d4;
        }
    }
    ctx->pc = 0x6A97ACu;
    // 0x6a97ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a97acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a97b0: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x6a97b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x6a97b4: 0x5082005d  beql        $a0, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x6A97B4u;
    {
        const bool branch_taken_0x6a97b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a97b4) {
            ctx->pc = 0x6A97B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A97B4u;
            // 0x6a97b8: 0x8d450004  lw          $a1, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A992Cu;
            goto label_6a992c;
        }
    }
    ctx->pc = 0x6A97BCu;
    // 0x6a97bc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a97bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a97c0: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x6a97c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x6a97c4: 0x1082005d  beq         $a0, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x6A97C4u;
    {
        const bool branch_taken_0x6a97c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A97C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A97C4u;
        // 0x6a97c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a97c4) {
            ctx->pc = 0x6A993Cu;
            goto label_6a993c;
        }
    }
    ctx->pc = 0x6A97CCu;
    // 0x6a97cc: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x6A97CCu;
    {
        const bool branch_taken_0x6a97cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A97D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A97CCu;
        // 0x6a97d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a97cc) {
            ctx->pc = 0x6A99B8u;
            goto label_6a99b8;
        }
    }
    ctx->pc = 0x6A97D4u;
label_6a97d4:
    // 0x6a97d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a97d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a97d8: 0x3442001b  ori         $v0, $v0, 0x1B
    ctx->pc = 0x6a97d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x6a97dc: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6A97DCu;
    {
        const bool branch_taken_0x6a97dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a97dc) {
            ctx->pc = 0x6A9844u;
            goto label_6a9844;
        }
    }
    ctx->pc = 0x6A97E4u;
    // 0x6a97e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a97e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a97e8: 0x3442001c  ori         $v0, $v0, 0x1C
    ctx->pc = 0x6a97e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x6a97ec: 0x10820063  beq         $a0, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x6A97ECu;
    {
        const bool branch_taken_0x6a97ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A97F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A97ECu;
        // 0x6a97f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a97ec) {
            ctx->pc = 0x6A997Cu;
            goto label_6a997c;
        }
    }
    ctx->pc = 0x6A97F4u;
    // 0x6a97f4: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x6A97F4u;
    {
        const bool branch_taken_0x6a97f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A97F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A97F4u;
        // 0x6a97f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a97f4) {
            ctx->pc = 0x6A99B8u;
            goto label_6a99b8;
        }
    }
    ctx->pc = 0x6A97FCu;
label_6a97fc:
    // 0x6a97fc: 0xc1aa3a8  jal         func_6A8EA0
    ctx->pc = 0x6A97FCu;
    SET_GPR_U32(ctx, 31, 0x6A9804u);
    ctx->pc = 0x6A8EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8EA0u, 0x6A97FCu, 0x6A9804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9804u;
label_6a9804:
    // 0x6a9804: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x6A9804u;
    {
        const bool branch_taken_0x6a9804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9804u;
        // 0x6a9808: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9804) {
            ctx->pc = 0x6A99B4u;
            goto label_6a99b4;
        }
    }
    ctx->pc = 0x6A980Cu;
label_6a980c:
    // 0x6a980c: 0xc1aa3b0  jal         func_6A8EC0
    ctx->pc = 0x6A980Cu;
    SET_GPR_U32(ctx, 31, 0x6A9814u);
    ctx->pc = 0x6A8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8EC0u, 0x6A980Cu, 0x6A9814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9814u;
label_6a9814:
    // 0x6a9814: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x6A9814u;
    {
        const bool branch_taken_0x6a9814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9814u;
        // 0x6a9818: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9814) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A981Cu;
label_6a981c:
    // 0x6a981c: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x6a981cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6a9820: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x6a9820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6a9824: 0xc1aa3b4  jal         func_6A8ED0
    ctx->pc = 0x6A9824u;
    SET_GPR_U32(ctx, 31, 0x6A982Cu);
    ctx->pc = 0x6A9828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9824u;
    // 0x6a9828: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8ED0u, 0x6A9824u, 0x6A982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A982Cu;
label_6a982c:
    // 0x6a982c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x6A982Cu;
    {
        const bool branch_taken_0x6a982c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A982Cu;
        // 0x6a9830: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a982c) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A9834u;
label_6a9834:
    // 0x6a9834: 0xc1aa3dc  jal         func_6A8F70
    ctx->pc = 0x6A9834u;
    SET_GPR_U32(ctx, 31, 0x6A983Cu);
    ctx->pc = 0x6A9838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9834u;
    // 0x6a9838: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8F70u, 0x6A9834u, 0x6A983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A983Cu;
label_6a983c:
    // 0x6a983c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x6A983Cu;
    {
        const bool branch_taken_0x6a983c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A983Cu;
        // 0x6a9840: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a983c) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A9844u;
label_6a9844:
    // 0x6a9844: 0xc1aa3f0  jal         func_6A8FC0
    ctx->pc = 0x6A9844u;
    SET_GPR_U32(ctx, 31, 0x6A984Cu);
    ctx->pc = 0x6A9848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9844u;
    // 0x6a9848: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8FC0u, 0x6A9844u, 0x6A984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A984Cu;
label_6a984c:
    // 0x6a984c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x6A984Cu;
    {
        const bool branch_taken_0x6a984c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A984Cu;
        // 0x6a9850: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a984c) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A9854u;
label_6a9854:
    // 0x6a9854: 0xc1aa3f2  jal         func_6A8FC8
    ctx->pc = 0x6A9854u;
    SET_GPR_U32(ctx, 31, 0x6A985Cu);
    ctx->pc = 0x6A8FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8FC8u, 0x6A9854u, 0x6A985Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A985Cu;
label_6a985c:
    // 0x6a985c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x6A985Cu;
    {
        const bool branch_taken_0x6a985c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A985Cu;
        // 0x6a9860: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a985c) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A9864u;
label_6a9864:
    // 0x6a9864: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x6a9864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6a9868: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x6a9868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6a986c: 0xc1aa3f4  jal         func_6A8FD0
    ctx->pc = 0x6A986Cu;
    SET_GPR_U32(ctx, 31, 0x6A9874u);
    ctx->pc = 0x6A9870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A986Cu;
    // 0x6a9870: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8FD0u, 0x6A986Cu, 0x6A9874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9874u;
label_6a9874:
    // 0x6a9874: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x6A9874u;
    {
        const bool branch_taken_0x6a9874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9874u;
        // 0x6a9878: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9874) {
            ctx->pc = 0x6A99B4u;
            goto label_6a99b4;
        }
    }
    ctx->pc = 0x6A987Cu;
label_6a987c:
    // 0x6a987c: 0xc1aa402  jal         func_6A9008
    ctx->pc = 0x6A987Cu;
    SET_GPR_U32(ctx, 31, 0x6A9884u);
    ctx->pc = 0x6A9880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A987Cu;
    // 0x6a9880: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9008u, 0x6A987Cu, 0x6A9884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9884u;
label_6a9884:
    // 0x6a9884: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x6A9884u;
    {
        const bool branch_taken_0x6a9884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9884u;
        // 0x6a9888: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9884) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A988Cu;
label_6a988c:
    // 0x6a988c: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x6a988cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6a9890: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6a9890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a9894: 0xc1aa42c  jal         func_6A90B0
    ctx->pc = 0x6A9894u;
    SET_GPR_U32(ctx, 31, 0x6A989Cu);
    ctx->pc = 0x6A9898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9894u;
    // 0x6a9898: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A90B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A90B0u, 0x6A9894u, 0x6A989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A989Cu;
label_6a989c:
    // 0x6a989c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x6A989Cu;
    {
        const bool branch_taken_0x6a989c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A98A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A989Cu;
        // 0x6a98a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a989c) {
            ctx->pc = 0x6A99B4u;
            goto label_6a99b4;
        }
    }
    ctx->pc = 0x6A98A4u;
label_6a98a4:
    // 0x6a98a4: 0xc1aa442  jal         func_6A9108
    ctx->pc = 0x6A98A4u;
    SET_GPR_U32(ctx, 31, 0x6A98ACu);
    ctx->pc = 0x6A9108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9108u, 0x6A98A4u, 0x6A98ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A98ACu;
label_6a98ac:
    // 0x6a98ac: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6A98ACu;
    {
        const bool branch_taken_0x6a98ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A98B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A98ACu;
        // 0x6a98b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a98ac) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A98B4u;
label_6a98b4:
    // 0x6a98b4: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x6a98b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6a98b8: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x6a98b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6a98bc: 0xc1aa444  jal         func_6A9110
    ctx->pc = 0x6A98BCu;
    SET_GPR_U32(ctx, 31, 0x6A98C4u);
    ctx->pc = 0x6A98C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A98BCu;
    // 0x6a98c0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9110u, 0x6A98BCu, 0x6A98C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A98C4u;
label_6a98c4:
    // 0x6a98c4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6A98C4u;
    {
        const bool branch_taken_0x6a98c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A98C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A98C4u;
        // 0x6a98c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a98c4) {
            ctx->pc = 0x6A99B4u;
            goto label_6a99b4;
        }
    }
    ctx->pc = 0x6A98CCu;
label_6a98cc:
    // 0x6a98cc: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x6a98ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6a98d0: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x6a98d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6a98d4: 0x8d490010  lw          $t1, 0x10($t2)
    ctx->pc = 0x6a98d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x6a98d8: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x6a98d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a98dc: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x6a98dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6a98e0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6a98e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a98e4: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x6a98e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6a98e8: 0xc1aa4a8  jal         func_6A92A0
    ctx->pc = 0x6A98E8u;
    SET_GPR_U32(ctx, 31, 0x6A98F0u);
    ctx->pc = 0x6A98ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A98E8u;
    // 0x6a98ec: 0x8d280008  lw          $t0, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A92A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A92A0u, 0x6A98E8u, 0x6A98F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A98F0u;
label_6a98f0:
    // 0x6a98f0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6A98F0u;
    {
        const bool branch_taken_0x6a98f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A98F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A98F0u;
        // 0x6a98f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a98f0) {
            ctx->pc = 0x6A99B4u;
            goto label_6a99b4;
        }
    }
    ctx->pc = 0x6A98F8u;
label_6a98f8:
    // 0x6a98f8: 0xc1aa4fa  jal         func_6A93E8
    ctx->pc = 0x6A98F8u;
    SET_GPR_U32(ctx, 31, 0x6A9900u);
    ctx->pc = 0x6A98FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A98F8u;
    // 0x6a98fc: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A93E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A93E8u, 0x6A98F8u, 0x6A9900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9900u;
label_6a9900:
    // 0x6a9900: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6A9900u;
    {
        const bool branch_taken_0x6a9900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9900u;
        // 0x6a9904: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9900) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A9908u;
label_6a9908:
    // 0x6a9908: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x6a9908u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6a990c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x6a990cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a9910: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6a9910u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a9914: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x6a9914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6a9918: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6a9918u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6a991c: 0xc1aa50e  jal         func_6A9438
    ctx->pc = 0x6A991Cu;
    SET_GPR_U32(ctx, 31, 0x6A9924u);
    ctx->pc = 0x6A9920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A991Cu;
    // 0x6a9920: 0x8d450004  lw          $a1, 0x4($t2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9438u, 0x6A991Cu, 0x6A9924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9924u;
label_6a9924:
    // 0x6a9924: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6A9924u;
    {
        const bool branch_taken_0x6a9924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9924u;
        // 0x6a9928: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9924) {
            ctx->pc = 0x6A99B4u;
            goto label_6a99b4;
        }
    }
    ctx->pc = 0x6A992Cu;
label_6a992c:
    // 0x6a992c: 0xc1aa418  jal         func_6A9060
    ctx->pc = 0x6A992Cu;
    SET_GPR_U32(ctx, 31, 0x6A9934u);
    ctx->pc = 0x6A9930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A992Cu;
    // 0x6a9930: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9060u, 0x6A992Cu, 0x6A9934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9934u;
label_6a9934:
    // 0x6a9934: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6A9934u;
    {
        const bool branch_taken_0x6a9934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9934u;
        // 0x6a9938: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9934) {
            ctx->pc = 0x6A99B4u;
            goto label_6a99b4;
        }
    }
    ctx->pc = 0x6A993Cu;
label_6a993c:
    // 0x6a993c: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x6a993cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6a9940: 0xc1aa420  jal         func_6A9080
    ctx->pc = 0x6A9940u;
    SET_GPR_U32(ctx, 31, 0x6A9948u);
    ctx->pc = 0x6A9944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9940u;
    // 0x6a9944: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9080u, 0x6A9940u, 0x6A9948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9948u;
label_6a9948:
    // 0x6a9948: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6A9948u;
    {
        const bool branch_taken_0x6a9948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9948u;
        // 0x6a994c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9948) {
            ctx->pc = 0x6A99B4u;
            goto label_6a99b4;
        }
    }
    ctx->pc = 0x6A9950u;
label_6a9950:
    // 0x6a9950: 0x8147000c  lb          $a3, 0xC($t2)
    ctx->pc = 0x6a9950u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x6a9954: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x6a9954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6a9958: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x6a9958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6a995c: 0xc1aa550  jal         func_6A9540
    ctx->pc = 0x6A995Cu;
    SET_GPR_U32(ctx, 31, 0x6A9964u);
    ctx->pc = 0x6A9960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A995Cu;
    // 0x6a9960: 0x8d460008  lw          $a2, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9540u, 0x6A995Cu, 0x6A9964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9964u;
label_6a9964:
    // 0x6a9964: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6A9964u;
    {
        const bool branch_taken_0x6a9964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9964u;
        // 0x6a9968: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9964) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A996Cu;
label_6a996c:
    // 0x6a996c: 0xc1aa58a  jal         func_6A9628
    ctx->pc = 0x6A996Cu;
    SET_GPR_U32(ctx, 31, 0x6A9974u);
    ctx->pc = 0x6A9628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9628u, 0x6A996Cu, 0x6A9974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9974u;
label_6a9974:
    // 0x6a9974: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6A9974u;
    {
        const bool branch_taken_0x6a9974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9974u;
        // 0x6a9978: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9974) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A997Cu;
label_6a997c:
    // 0x6a997c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6A997Cu;
    {
        const bool branch_taken_0x6a997c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A997Cu;
        // 0x6a9980: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a997c) {
            ctx->pc = 0x6A99B0u;
            goto label_6a99b0;
        }
    }
    ctx->pc = 0x6A9984u;
label_6a9984:
    // 0x6a9984: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6A9984u;
    SET_GPR_U32(ctx, 31, 0x6A998Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6A9984u, 0x6A998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A998Cu;
label_6a998c:
    // 0x6a998c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a998cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9990: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6A9990u;
    SET_GPR_U32(ctx, 31, 0x6A9998u);
    ctx->pc = 0x6A9994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9990u;
    // 0x6a9994: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6A9990u, 0x6A9998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9998u;
label_6a9998:
    // 0x6a9998: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6a9998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6a999c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A999Cu;
    {
        const bool branch_taken_0x6a999c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6A99A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A999Cu;
        // 0x6a99a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a999c) {
            ctx->pc = 0x6A99B4u;
            goto label_6a99b4;
        }
    }
    ctx->pc = 0x6A99A4u;
    // 0x6a99a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6A99A4u;
    SET_GPR_U32(ctx, 31, 0x6A99ACu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6A99A4u, 0x6A99ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A99ACu;
label_6a99ac:
    // 0x6a99ac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6a99acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_6a99b0:
    // 0x6a99b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a99b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a99b4:
    // 0x6a99b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a99b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6a99b8:
    // 0x6a99b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a99b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a99bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6A99BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A99C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A99BCu;
        // 0x6a99c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A99BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A99C4u;
    // 0x6a99c4: 0x0  nop
    ctx->pc = 0x6a99c4u;
    // NOP
}
