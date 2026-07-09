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

// Function: sub_004ACF98
// Address: 0x4acf98 - 0x4ad390
void sub_004ACF98_0x4acf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004ACF98_0x4acf98");
#endif

    switch (ctx->pc) {
        case 0x4acfd8u: goto label_4acfd8;
        case 0x4ad158u: goto label_4ad158;
        case 0x4ad198u: goto label_4ad198;
        case 0x4ad1a8u: goto label_4ad1a8;
        case 0x4ad1c4u: goto label_4ad1c4;
        case 0x4ad1f0u: goto label_4ad1f0;
        case 0x4ad210u: goto label_4ad210;
        case 0x4ad218u: goto label_4ad218;
        case 0x4ad224u: goto label_4ad224;
        case 0x4ad238u: goto label_4ad238;
        case 0x4ad248u: goto label_4ad248;
        case 0x4ad27cu: goto label_4ad27c;
        case 0x4ad2a4u: goto label_4ad2a4;
        case 0x4ad2c8u: goto label_4ad2c8;
        case 0x4ad2e8u: goto label_4ad2e8;
        case 0x4ad2f8u: goto label_4ad2f8;
        case 0x4ad318u: goto label_4ad318;
        case 0x4ad320u: goto label_4ad320;
        case 0x4ad32cu: goto label_4ad32c;
        case 0x4ad354u: goto label_4ad354;
        case 0x4ad360u: goto label_4ad360;
        default: break;
    }

    ctx->pc = 0x4acf98u;

label_4acf98:
    // 0x4acf98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4acf98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4acf9c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x4acf9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4acfa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4acfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4acfa4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x4acfa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4acfa8: 0x7fb10000  sq          $s1, 0x0($sp)
    ctx->pc = 0x4acfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 17));
    // 0x4acfac: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x4acfacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4acfb0: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x4ACFB0u;
    {
        const bool branch_taken_0x4acfb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACFB0u;
        // 0x4acfb4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acfb0) {
            ctx->pc = 0x4AD0F8u;
            goto label_4ad0f8;
        }
    }
    ctx->pc = 0x4ACFB8u;
    // 0x4acfb8: 0x90b90000  lbu         $t9, 0x0($a1)
    ctx->pc = 0x4acfb8u;
    SET_GPR_U32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4acfbc: 0x40c02d  daddu       $t8, $v0, $zero
    ctx->pc = 0x4acfbcu;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4acfc0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x4acfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x4acfc4: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x4acfc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4acfc8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4acfc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4acfcc: 0x3c100a00  lui         $s0, 0xA00
    ctx->pc = 0x4acfccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2560 << 16));
    // 0x4acfd0: 0x240c0009  addiu       $t4, $zero, 0x9
    ctx->pc = 0x4acfd0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4acfd4: 0x0  nop
    ctx->pc = 0x4acfd4u;
    // NOP
label_4acfd8:
    // 0x4acfd8: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x4acfd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4acfdc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4acfdcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4acfe0: 0x90e20004  lbu         $v0, 0x4($a3)
    ctx->pc = 0x4acfe0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4acfe4: 0x17220039  bne         $t9, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x4ACFE4u;
    {
        const bool branch_taken_0x4acfe4 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 2));
        ctx->pc = 0x4ACFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACFE4u;
        // 0x4acfe8: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acfe4) {
            ctx->pc = 0x4AD0CCu;
            goto label_4ad0cc;
        }
    }
    ctx->pc = 0x4ACFECu;
    // 0x4acfec: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x4acfecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4acff0: 0x90e20005  lbu         $v0, 0x5($a3)
    ctx->pc = 0x4acff0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x4acff4: 0x54620036  bnel        $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4ACFF4u;
    {
        const bool branch_taken_0x4acff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4acff4) {
            ctx->pc = 0x4ACFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ACFF4u;
            // 0x4acff8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AD0D0u;
            goto label_4ad0d0;
        }
    }
    ctx->pc = 0x4ACFFCu;
    // 0x4acffc: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x4acffcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x4ad000: 0x90e30007  lbu         $v1, 0x7($a3)
    ctx->pc = 0x4ad000u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x4ad004: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x4ad004u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad008: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x4ad008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad00c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4ad00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4ad010: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x4ad010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4ad014: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AD014u;
    {
        const bool branch_taken_0x4ad014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ad014) {
            ctx->pc = 0x4AD024u;
            goto label_4ad024;
        }
    }
    ctx->pc = 0x4AD01Cu;
    // 0x4ad01c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4AD01Cu;
    {
        const bool branch_taken_0x4ad01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD01Cu;
        // 0x4ad020: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad01c) {
            ctx->pc = 0x4AD050u;
            goto label_4ad050;
        }
    }
    ctx->pc = 0x4AD024u;
label_4ad024:
    // 0x4ad024: 0x146d0005  bne         $v1, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD024u;
    {
        const bool branch_taken_0x4ad024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 13));
        if (branch_taken_0x4ad024) {
            ctx->pc = 0x4AD03Cu;
            goto label_4ad03c;
        }
    }
    ctx->pc = 0x4AD02Cu;
    // 0x4ad02c: 0x144a0003  bne         $v0, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AD02Cu;
    {
        const bool branch_taken_0x4ad02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x4ad02c) {
            ctx->pc = 0x4AD03Cu;
            goto label_4ad03c;
        }
    }
    ctx->pc = 0x4AD034u;
    // 0x4ad034: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4AD034u;
    {
        const bool branch_taken_0x4ad034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD034u;
        // 0x4ad038: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad034) {
            ctx->pc = 0x4AD050u;
            goto label_4ad050;
        }
    }
    ctx->pc = 0x4AD03Cu;
label_4ad03c:
    // 0x4ad03c: 0x54d10004  bnel        $a2, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AD03Cu;
    {
        const bool branch_taken_0x4ad03c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 17));
        if (branch_taken_0x4ad03c) {
            ctx->pc = 0x4AD040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD03Cu;
            // 0x4ad040: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AD050u;
            goto label_4ad050;
        }
    }
    ctx->pc = 0x4AD044u;
    // 0x4ad044: 0x550d0002  bnel        $t0, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x4AD044u;
    {
        const bool branch_taken_0x4ad044 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 13));
        if (branch_taken_0x4ad044) {
            ctx->pc = 0x4AD048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD044u;
            // 0x4ad048: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AD050u;
            goto label_4ad050;
        }
    }
    ctx->pc = 0x4AD04Cu;
    // 0x4ad04c: 0x104e03  sra         $t1, $s0, 24
    ctx->pc = 0x4ad04cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 16), 24));
label_4ad050:
    // 0x4ad050: 0x51400026  beql        $t2, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x4AD050u;
    {
        const bool branch_taken_0x4ad050 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ad050) {
            ctx->pc = 0x4AD054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD050u;
            // 0x4ad054: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AD0ECu;
            goto label_4ad0ec;
        }
    }
    ctx->pc = 0x4AD058u;
    // 0x4ad058: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x4ad058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4ad05c: 0x90e30006  lbu         $v1, 0x6($a3)
    ctx->pc = 0x4ad05cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x4ad060: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4ad060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad064: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4ad064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4ad068: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AD068u;
    {
        const bool branch_taken_0x4ad068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4AD06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD068u;
        // 0x4ad06c: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad068) {
            ctx->pc = 0x4AD078u;
            goto label_4ad078;
        }
    }
    ctx->pc = 0x4AD070u;
    // 0x4ad070: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4AD070u;
    {
        const bool branch_taken_0x4ad070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD070u;
        // 0x4ad074: 0x25220003  addiu       $v0, $t1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad070) {
            ctx->pc = 0x4AD0C0u;
            goto label_4ad0c0;
        }
    }
    ctx->pc = 0x4AD078u;
label_4ad078:
    // 0x4ad078: 0x144c0004  bne         $v0, $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AD078u;
    {
        const bool branch_taken_0x4ad078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x4AD07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD078u;
        // 0x4ad07c: 0x24c2fffc  addiu       $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad078) {
            ctx->pc = 0x4AD08Cu;
            goto label_4ad08c;
        }
    }
    ctx->pc = 0x4AD080u;
    // 0x4ad080: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4ad080u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ad084: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4AD084u;
    {
        const bool branch_taken_0x4ad084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AD088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD084u;
        // 0x4ad088: 0x25220002  addiu       $v0, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad084) {
            ctx->pc = 0x4AD0C0u;
            goto label_4ad0c0;
        }
    }
    ctx->pc = 0x4AD08Cu;
label_4ad08c:
    // 0x4ad08c: 0x14cc0006  bne         $a2, $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AD08Cu;
    {
        const bool branch_taken_0x4ad08c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 12));
        ctx->pc = 0x4AD090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD08Cu;
        // 0x4ad090: 0x24c2fffc  addiu       $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad08c) {
            ctx->pc = 0x4AD0A8u;
            goto label_4ad0a8;
        }
    }
    ctx->pc = 0x4AD094u;
    // 0x4ad094: 0x24e2fffc  addiu       $v0, $a3, -0x4
    ctx->pc = 0x4ad094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x4ad098: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4ad098u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ad09c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AD09Cu;
    {
        const bool branch_taken_0x4ad09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AD0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD09Cu;
        // 0x4ad0a0: 0x25220002  addiu       $v0, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad09c) {
            ctx->pc = 0x4AD0C0u;
            goto label_4ad0c0;
        }
    }
    ctx->pc = 0x4AD0A4u;
    // 0x4ad0a4: 0x24c2fffc  addiu       $v0, $a2, -0x4
    ctx->pc = 0x4ad0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
label_4ad0a8:
    // 0x4ad0a8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4ad0a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ad0ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AD0ACu;
    {
        const bool branch_taken_0x4ad0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD0ACu;
        // 0x4ad0b0: 0x24e2fffc  addiu       $v0, $a3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad0ac) {
            ctx->pc = 0x4AD0CCu;
            goto label_4ad0cc;
        }
    }
    ctx->pc = 0x4AD0B4u;
    // 0x4ad0b4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4ad0b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ad0b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AD0B8u;
    {
        const bool branch_taken_0x4ad0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD0B8u;
        // 0x4ad0bc: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad0b8) {
            ctx->pc = 0x4AD0CCu;
            goto label_4ad0cc;
        }
    }
    ctx->pc = 0x4AD0C0u;
label_4ad0c0:
    // 0x4ad0c0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4ad0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4ad0c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4AD0C4u;
    {
        const bool branch_taken_0x4ad0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD0C4u;
        // 0x4ad0c8: 0x24e03  sra         $t1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad0c4) {
            ctx->pc = 0x4AD0D0u;
            goto label_4ad0d0;
        }
    }
    ctx->pc = 0x4AD0CCu;
label_4ad0cc:
    // 0x4ad0cc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x4ad0ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ad0d0:
    // 0x4ad0d0: 0x11400005  beqz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD0D0u;
    {
        const bool branch_taken_0x4ad0d0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD0D0u;
        // 0x4ad0d4: 0x1c9102a  slt         $v0, $t6, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad0d0) {
            ctx->pc = 0x4AD0E8u;
            goto label_4ad0e8;
        }
    }
    ctx->pc = 0x4AD0D8u;
    // 0x4ad0d8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AD0D8u;
    {
        const bool branch_taken_0x4ad0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ad0d8) {
            ctx->pc = 0x4AD0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD0D8u;
            // 0x4ad0dc: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AD0ECu;
            goto label_4ad0ec;
        }
    }
    ctx->pc = 0x4AD0E0u;
    // 0x4ad0e0: 0x120702d  daddu       $t6, $t1, $zero
    ctx->pc = 0x4ad0e0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad0e4: 0x160782d  daddu       $t7, $t3, $zero
    ctx->pc = 0x4ad0e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_4ad0e8:
    // 0x4ad0e8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x4ad0e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_4ad0ec:
    // 0x4ad0ec: 0x178102a  slt         $v0, $t3, $t8
    ctx->pc = 0x4ad0ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x4ad0f0: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x4AD0F0u;
    {
        const bool branch_taken_0x4ad0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AD0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD0F0u;
        // 0x4ad0f4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad0f0) {
            ctx->pc = 0x4ACFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4acfd8;
        }
    }
    ctx->pc = 0x4AD0F8u;
label_4ad0f8:
    // 0x4ad0f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ad0f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ad0fc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x4ad0fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad100: 0x7bb10000  lq          $s1, 0x0($sp)
    ctx->pc = 0x4ad100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ad104: 0x3e00008  jr          $ra
    ctx->pc = 0x4AD104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AD108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD104u;
        // 0x4ad108: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AD104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AD10Cu;
    // 0x4ad10c: 0x0  nop
    ctx->pc = 0x4ad10cu;
    // NOP
    // 0x4ad110: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4ad110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4ad114: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4ad114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4ad118: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4ad118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4ad11c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4ad11cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad120: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4ad120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4ad124: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4ad124u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad128: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4ad128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4ad12c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4ad12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4ad130: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4ad130u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ad134: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4ad134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4ad138: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4ad138u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad13c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4ad13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4ad140: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4ad140u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ad144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ad148: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4ad148u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad14c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4ad14cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad150: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AD150u;
    SET_GPR_U32(ctx, 31, 0x4AD158u);
    ctx->pc = 0x4AD154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD150u;
    // 0x4ad154: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AD150u, 0x4AD158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD158u;
label_4ad158:
    // 0x4ad158: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ad158u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad15c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ad15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ad160: 0x52020080  beql        $s0, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x4AD160u;
    {
        const bool branch_taken_0x4ad160 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ad160) {
            ctx->pc = 0x4AD164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD160u;
            // 0x4ad164: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AD364u;
            goto label_4ad364;
        }
    }
    ctx->pc = 0x4AD168u;
    // 0x4ad168: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD168u;
    {
        const bool branch_taken_0x4ad168 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD168u;
        // 0x4ad16c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad168) {
            ctx->pc = 0x4AD180u;
            goto label_4ad180;
        }
    }
    ctx->pc = 0x4AD170u;
    // 0x4ad170: 0x1202004e  beq         $s0, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x4AD170u;
    {
        const bool branch_taken_0x4ad170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AD174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD170u;
        // 0x4ad174: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad170) {
            ctx->pc = 0x4AD2ACu;
            goto label_4ad2ac;
        }
    }
    ctx->pc = 0x4AD178u;
    // 0x4ad178: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x4AD178u;
    {
        const bool branch_taken_0x4ad178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD178u;
        // 0x4ad17c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad178) {
            ctx->pc = 0x4AD368u;
            goto label_4ad368;
        }
    }
    ctx->pc = 0x4AD180u;
label_4ad180:
    // 0x4ad180: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4ad180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4ad184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ad184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad188: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4ad188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4ad18c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ad18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad190: 0xc12b2ce  jal         func_4ACB38
    ctx->pc = 0x4AD190u;
    SET_GPR_U32(ctx, 31, 0x4AD198u);
    ctx->pc = 0x4AD194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD190u;
    // 0x4ad194: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACB38u, 0x4AD190u, 0x4AD198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD198u;
label_4ad198:
    // 0x4ad198: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x4AD198u;
    {
        const bool branch_taken_0x4ad198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD198u;
        // 0x4ad19c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad198) {
            ctx->pc = 0x4AD284u;
            goto label_4ad284;
        }
    }
    ctx->pc = 0x4AD1A0u;
    // 0x4ad1a0: 0xc12b3e6  jal         func_4ACF98
    ctx->pc = 0x4AD1A0u;
    SET_GPR_U32(ctx, 31, 0x4AD1A8u);
    ctx->pc = 0x4AD1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD1A0u;
    // 0x4ad1a4: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACF98u;
    goto label_4acf98;
    ctx->pc = 0x4AD1A8u;
label_4ad1a8:
    // 0x4ad1a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ad1a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad1ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4ad1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4ad1b0: 0x12020034  beq         $s0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x4AD1B0u;
    {
        const bool branch_taken_0x4ad1b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AD1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD1B0u;
        // 0x4ad1b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad1b0) {
            ctx->pc = 0x4AD284u;
            goto label_4ad284;
        }
    }
    ctx->pc = 0x4AD1B8u;
    // 0x4ad1b8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ad1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ad1bc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4AD1BCu;
    SET_GPR_U32(ctx, 31, 0x4AD1C4u);
    ctx->pc = 0x4AD1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD1BCu;
    // 0x4ad1c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4AD1BCu, 0x4AD1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD1C4u;
label_4ad1c4:
    // 0x4ad1c4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x4ad1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x4ad1c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ad1c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ad1cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ad1ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ad1d0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4ad1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4ad1d4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x4ad1d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad1d8: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ad1d8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ad1dc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4ad1dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad1e0: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4ad1e0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ad1e4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4ad1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad1e8: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AD1E8u;
    SET_GPR_U32(ctx, 31, 0x4AD1F0u);
    ctx->pc = 0x4AD1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD1E8u;
    // 0x4ad1ec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AD1E8u, 0x4AD1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD1F0u;
label_4ad1f0:
    // 0x4ad1f0: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x4ad1f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ad1f4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4ad1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4ad1f8: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x4ad1f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ad1fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ad1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad200: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ad200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad204: 0x748021  addu        $s0, $v1, $s4
    ctx->pc = 0x4ad204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4ad208: 0xc12b38e  jal         func_4ACE38
    ctx->pc = 0x4AD208u;
    SET_GPR_U32(ctx, 31, 0x4AD210u);
    ctx->pc = 0x4AD20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD208u;
    // 0x4ad20c: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACE38u, 0x4AD208u, 0x4AD210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD210u;
label_4ad210:
    // 0x4ad210: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4AD210u;
    SET_GPR_U32(ctx, 31, 0x4AD218u);
    ctx->pc = 0x4AD214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD210u;
    // 0x4ad214: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4AD210u, 0x4AD218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD218u;
label_4ad218:
    // 0x4ad218: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ad218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad21c: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4AD21Cu;
    SET_GPR_U32(ctx, 31, 0x4AD224u);
    ctx->pc = 0x4AD220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD21Cu;
    // 0x4ad220: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4AD21Cu, 0x4AD224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD224u;
label_4ad224:
    // 0x4ad224: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4ad224u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4ad228: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD228u;
    {
        const bool branch_taken_0x4ad228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AD22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD228u;
        // 0x4ad22c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad228) {
            ctx->pc = 0x4AD240u;
            goto label_4ad240;
        }
    }
    ctx->pc = 0x4AD230u;
    // 0x4ad230: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4AD230u;
    SET_GPR_U32(ctx, 31, 0x4AD238u);
    ctx->pc = 0x4AD234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD230u;
    // 0x4ad234: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4AD230u, 0x4AD238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD238u;
label_4ad238:
    // 0x4ad238: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4AD238u;
    {
        const bool branch_taken_0x4ad238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD238u;
        // 0x4ad23c: 0x922303fc  lbu         $v1, 0x3FC($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad238) {
            ctx->pc = 0x4AD24Cu;
            goto label_4ad24c;
        }
    }
    ctx->pc = 0x4AD240u;
label_4ad240:
    // 0x4ad240: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4AD240u;
    SET_GPR_U32(ctx, 31, 0x4AD248u);
    ctx->pc = 0x4AD244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD240u;
    // 0x4ad244: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4AD240u, 0x4AD248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD248u;
label_4ad248:
    // 0x4ad248: 0x922303fc  lbu         $v1, 0x3FC($s1)
    ctx->pc = 0x4ad248u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
label_4ad24c:
    // 0x4ad24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ad24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ad250: 0x14620044  bne         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x4AD250u;
    {
        const bool branch_taken_0x4ad250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AD254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD250u;
        // 0x4ad254: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad250) {
            ctx->pc = 0x4AD364u;
            goto label_4ad364;
        }
    }
    ctx->pc = 0x4AD258u;
    // 0x4ad258: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x4ad258u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x4ad25c: 0x14430042  bne         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x4AD25Cu;
    {
        const bool branch_taken_0x4ad25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4AD260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD25Cu;
        // 0x4ad260: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad25c) {
            ctx->pc = 0x4AD368u;
            goto label_4ad368;
        }
    }
    ctx->pc = 0x4AD264u;
    // 0x4ad264: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x4ad264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4ad268: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4ad268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ad26c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4ad26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ad270: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x4ad270u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ad274: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4AD274u;
    SET_GPR_U32(ctx, 31, 0x4AD27Cu);
    ctx->pc = 0x4AD278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD274u;
    // 0x4ad278: 0x742021  addu        $a0, $v1, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4AD274u, 0x4AD27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD27Cu;
label_4ad27c:
    // 0x4ad27c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x4AD27Cu;
    {
        const bool branch_taken_0x4ad27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD27Cu;
        // 0x4ad280: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad27c) {
            ctx->pc = 0x4AD364u;
            goto label_4ad364;
        }
    }
    ctx->pc = 0x4AD284u;
label_4ad284:
    // 0x4ad284: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ad284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ad288: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4ad288u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad28c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4ad28cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4ad290: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4ad290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4ad294: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ad294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ad298: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ad298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ad29c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4AD29Cu;
    SET_GPR_U32(ctx, 31, 0x4AD2A4u);
    ctx->pc = 0x4AD2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD29Cu;
    // 0x4ad2a0: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4AD29Cu, 0x4AD2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD2A4u;
label_4ad2a4:
    // 0x4ad2a4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x4AD2A4u;
    {
        const bool branch_taken_0x4ad2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD2A4u;
        // 0x4ad2a8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad2a4) {
            ctx->pc = 0x4AD364u;
            goto label_4ad364;
        }
    }
    ctx->pc = 0x4AD2ACu;
label_4ad2ac:
    // 0x4ad2ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4ad2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4ad2b0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4ad2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4ad2b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4ad2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4ad2b8: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4AD2B8u;
    {
        const bool branch_taken_0x4ad2b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AD2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD2B8u;
        // 0x4ad2bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad2b8) {
            ctx->pc = 0x4AD368u;
            goto label_4ad368;
        }
    }
    ctx->pc = 0x4AD2C0u;
    // 0x4ad2c0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AD2C0u;
    SET_GPR_U32(ctx, 31, 0x4AD2C8u);
    ctx->pc = 0x4AD2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD2C0u;
    // 0x4ad2c4: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AD2C0u, 0x4AD2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD2C8u;
label_4ad2c8:
    // 0x4ad2c8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ad2c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ad2cc: 0x54530019  bnel        $v0, $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x4AD2CCu;
    {
        const bool branch_taken_0x4ad2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4ad2cc) {
            ctx->pc = 0x4AD2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD2CCu;
            // 0x4ad2d0: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AD334u;
            goto label_4ad334;
        }
    }
    ctx->pc = 0x4AD2D4u;
    // 0x4ad2d4: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4ad2d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4ad2d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD2D8u;
    {
        const bool branch_taken_0x4ad2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AD2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD2D8u;
        // 0x4ad2dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad2d8) {
            ctx->pc = 0x4AD2F0u;
            goto label_4ad2f0;
        }
    }
    ctx->pc = 0x4AD2E0u;
    // 0x4ad2e0: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4AD2E0u;
    SET_GPR_U32(ctx, 31, 0x4AD2E8u);
    ctx->pc = 0x4AD2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD2E0u;
    // 0x4ad2e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4AD2E0u, 0x4AD2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD2E8u;
label_4ad2e8:
    // 0x4ad2e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4AD2E8u;
    {
        const bool branch_taken_0x4ad2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD2E8u;
        // 0x4ad2ec: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad2e8) {
            ctx->pc = 0x4AD2FCu;
            goto label_4ad2fc;
        }
    }
    ctx->pc = 0x4AD2F0u;
label_4ad2f0:
    // 0x4ad2f0: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4AD2F0u;
    SET_GPR_U32(ctx, 31, 0x4AD2F8u);
    ctx->pc = 0x4AD2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD2F0u;
    // 0x4ad2f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4AD2F0u, 0x4AD2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD2F8u;
label_4ad2f8:
    // 0x4ad2f8: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x4ad2f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_4ad2fc:
    // 0x4ad2fc: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4ad2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ad300: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ad300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad304: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ad304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad308: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4ad308u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ad30c: 0x748021  addu        $s0, $v1, $s4
    ctx->pc = 0x4ad30cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4ad310: 0xc12b38e  jal         func_4ACE38
    ctx->pc = 0x4AD310u;
    SET_GPR_U32(ctx, 31, 0x4AD318u);
    ctx->pc = 0x4AD314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD310u;
    // 0x4ad314: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACE38u, 0x4AD310u, 0x4AD318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD318u;
label_4ad318:
    // 0x4ad318: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4AD318u;
    SET_GPR_U32(ctx, 31, 0x4AD320u);
    ctx->pc = 0x4AD31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD318u;
    // 0x4ad31c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4AD318u, 0x4AD320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD320u;
label_4ad320:
    // 0x4ad320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ad320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad324: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4AD324u;
    SET_GPR_U32(ctx, 31, 0x4AD32Cu);
    ctx->pc = 0x4AD328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD324u;
    // 0x4ad328: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4AD324u, 0x4AD32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD32Cu;
label_4ad32c:
    // 0x4ad32c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4AD32Cu;
    {
        const bool branch_taken_0x4ad32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD32Cu;
        // 0x4ad330: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad32c) {
            ctx->pc = 0x4AD364u;
            goto label_4ad364;
        }
    }
    ctx->pc = 0x4AD334u;
label_4ad334:
    // 0x4ad334: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4ad334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ad338: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4ad338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4ad33c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4ad33cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4ad340: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ad340u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ad344: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4ad344u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ad348: 0x748021  addu        $s0, $v1, $s4
    ctx->pc = 0x4ad348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4ad34c: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4AD34Cu;
    SET_GPR_U32(ctx, 31, 0x4AD354u);
    ctx->pc = 0x4AD350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD34Cu;
    // 0x4ad350: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4AD34Cu, 0x4AD354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD354u;
label_4ad354:
    // 0x4ad354: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ad354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad358: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4AD358u;
    SET_GPR_U32(ctx, 31, 0x4AD360u);
    ctx->pc = 0x4AD35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD358u;
    // 0x4ad35c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4AD358u, 0x4AD360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD360u;
label_4ad360:
    // 0x4ad360: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4ad360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4ad364:
    // 0x4ad364: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ad364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ad368:
    // 0x4ad368: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4ad368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ad36c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4ad36cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ad370: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4ad370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ad374: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4ad374u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ad378: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4ad378u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ad37c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4ad37cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ad380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ad380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ad384: 0x3e00008  jr          $ra
    ctx->pc = 0x4AD384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD384u;
        // 0x4ad388: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AD384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AD38Cu;
    // 0x4ad38c: 0x0  nop
    ctx->pc = 0x4ad38cu;
    // NOP
}
