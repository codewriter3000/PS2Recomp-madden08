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

// Function: FUN_00242050
// Address: 0x242050 - 0x2423f0
void FUN_00242050_0x242050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00242050_0x242050");
#endif

    switch (ctx->pc) {
        case 0x24223cu: goto label_24223c;
        case 0x24224cu: goto label_24224c;
        case 0x242264u: goto label_242264;
        case 0x242274u: goto label_242274;
        case 0x242294u: goto label_242294;
        case 0x2422a8u: goto label_2422a8;
        case 0x2422b8u: goto label_2422b8;
        case 0x2422c8u: goto label_2422c8;
        case 0x2422e0u: goto label_2422e0;
        case 0x2422f0u: goto label_2422f0;
        case 0x242300u: goto label_242300;
        case 0x242318u: goto label_242318;
        case 0x242330u: goto label_242330;
        case 0x242340u: goto label_242340;
        case 0x242350u: goto label_242350;
        case 0x242360u: goto label_242360;
        case 0x242374u: goto label_242374;
        case 0x242384u: goto label_242384;
        case 0x242394u: goto label_242394;
        case 0x2423a4u: goto label_2423a4;
        case 0x2423b8u: goto label_2423b8;
        case 0x2423d4u: goto label_2423d4;
        default: break;
    }

    ctx->pc = 0x242050u;

    // 0x242050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x242050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x242054: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x242054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242058: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x242058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24205c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24205cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x242064: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x242064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x242068: 0x108200a7  beq         $a0, $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x242068u;
    {
        const bool branch_taken_0x242068 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x24206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242068u;
        // 0x24206c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242068) {
            ctx->pc = 0x242308u;
            goto label_242308;
        }
    }
    ctx->pc = 0x242070u;
    // 0x242070: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x242070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x242074: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x242074u;
    {
        const bool branch_taken_0x242074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242074) {
            ctx->pc = 0x24214Cu;
            goto label_24214c;
        }
    }
    ctx->pc = 0x24207Cu;
    // 0x24207c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x24207cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242080: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x242080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x242084: 0x108200bd  beq         $a0, $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x242084u;
    {
        const bool branch_taken_0x242084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x242088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242084u;
        // 0x242088: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x242084) {
            ctx->pc = 0x24237Cu;
            goto label_24237c;
        }
    }
    ctx->pc = 0x24208Cu;
    // 0x24208c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24208Cu;
    {
        const bool branch_taken_0x24208c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24208c) {
            ctx->pc = 0x2420E4u;
            goto label_2420e4;
        }
    }
    ctx->pc = 0x242094u;
    // 0x242094: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x242094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242098: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x242098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x24209c: 0x10820077  beq         $a0, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x24209Cu;
    {
        const bool branch_taken_0x24209c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2420A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24209Cu;
        // 0x2420a0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24209c) {
            ctx->pc = 0x24227Cu;
            goto label_24227c;
        }
    }
    ctx->pc = 0x2420A4u;
    // 0x2420a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2420A4u;
    {
        const bool branch_taken_0x2420a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2420A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2420A4u;
        // 0x2420a8: 0x240200e7  addiu       $v0, $zero, 0xE7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2420a4) {
            ctx->pc = 0x2420BCu;
            goto label_2420bc;
        }
    }
    ctx->pc = 0x2420ACu;
    // 0x2420ac: 0x108200bf  beq         $a0, $v0, . + 4 + (0xBF << 2)
    ctx->pc = 0x2420ACu;
    {
        const bool branch_taken_0x2420ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2420B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2420ACu;
        // 0x2420b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2420ac) {
            ctx->pc = 0x2423ACu;
            goto label_2423ac;
        }
    }
    ctx->pc = 0x2420B4u;
    // 0x2420b4: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x2420B4u;
    {
        const bool branch_taken_0x2420b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2420B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2420B4u;
        // 0x2420b8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2420b4) {
            ctx->pc = 0x2423E4u;
            goto label_2423e4;
        }
    }
    ctx->pc = 0x2420BCu;
label_2420bc:
    // 0x2420bc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2420bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2420c0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2420c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2420c4: 0x508200a8  beql        $a0, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x2420C4u;
    {
        const bool branch_taken_0x2420c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2420c4) {
            ctx->pc = 0x2420C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2420C4u;
            // 0x2420c8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242368u;
            goto label_242368;
        }
    }
    ctx->pc = 0x2420CCu;
    // 0x2420cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2420ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2420d0: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2420d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2420d4: 0x1082005f  beq         $a0, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x2420D4u;
    {
        const bool branch_taken_0x2420d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2420D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2420D4u;
        // 0x2420d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2420d4) {
            ctx->pc = 0x242254u;
            goto label_242254;
        }
    }
    ctx->pc = 0x2420DCu;
    // 0x2420dc: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x2420DCu;
    {
        const bool branch_taken_0x2420dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2420E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2420DCu;
        // 0x2420e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2420dc) {
            ctx->pc = 0x2423E4u;
            goto label_2423e4;
        }
    }
    ctx->pc = 0x2420E4u;
label_2420e4:
    // 0x2420e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2420e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2420e8: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x2420e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x2420ec: 0x108200b4  beq         $a0, $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x2420ECu;
    {
        const bool branch_taken_0x2420ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2420F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2420ECu;
        // 0x2420f0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2420ec) {
            ctx->pc = 0x2423C0u;
            goto label_2423c0;
        }
    }
    ctx->pc = 0x2420F4u;
    // 0x2420f4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2420F4u;
    {
        const bool branch_taken_0x2420f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2420f4) {
            ctx->pc = 0x242124u;
            goto label_242124;
        }
    }
    ctx->pc = 0x2420FCu;
    // 0x2420fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2420fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242100: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x242100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x242104: 0x50820065  beql        $a0, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x242104u;
    {
        const bool branch_taken_0x242104 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x242104) {
            ctx->pc = 0x242108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242104u;
            // 0x242108: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24229Cu;
            goto label_24229c;
        }
    }
    ctx->pc = 0x24210Cu;
    // 0x24210c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x24210cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242110: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x242110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x242114: 0x10820074  beq         $a0, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x242114u;
    {
        const bool branch_taken_0x242114 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x242118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242114u;
        // 0x242118: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242114) {
            ctx->pc = 0x2422E8u;
            goto label_2422e8;
        }
    }
    ctx->pc = 0x24211Cu;
    // 0x24211c: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x24211Cu;
    {
        const bool branch_taken_0x24211c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24211Cu;
        // 0x242120: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24211c) {
            ctx->pc = 0x2423E4u;
            goto label_2423e4;
        }
    }
    ctx->pc = 0x242124u;
label_242124:
    // 0x242124: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x242124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242128: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x242128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x24212c: 0x10820060  beq         $a0, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x24212Cu;
    {
        const bool branch_taken_0x24212c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x24212c) {
            ctx->pc = 0x2422B0u;
            goto label_2422b0;
        }
    }
    ctx->pc = 0x242134u;
    // 0x242134: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x242134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242138: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x242138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x24213c: 0x10820064  beq         $a0, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x24213Cu;
    {
        const bool branch_taken_0x24213c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x242140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24213Cu;
        // 0x242140: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24213c) {
            ctx->pc = 0x2422D0u;
            goto label_2422d0;
        }
    }
    ctx->pc = 0x242144u;
    // 0x242144: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x242144u;
    {
        const bool branch_taken_0x242144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242144u;
        // 0x242148: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242144) {
            ctx->pc = 0x2423E4u;
            goto label_2423e4;
        }
    }
    ctx->pc = 0x24214Cu;
label_24214c:
    // 0x24214c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x24214cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242150: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x242150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x242154: 0x1082005a  beq         $a0, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x242154u;
    {
        const bool branch_taken_0x242154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x242158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242154u;
        // 0x242158: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x242154) {
            ctx->pc = 0x2422C0u;
            goto label_2422c0;
        }
    }
    ctx->pc = 0x24215Cu;
    // 0x24215c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x24215Cu;
    {
        const bool branch_taken_0x24215c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24215c) {
            ctx->pc = 0x2421CCu;
            goto label_2421cc;
        }
    }
    ctx->pc = 0x242164u;
    // 0x242164: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x242164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242168: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x242168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x24216c: 0x10820072  beq         $a0, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x24216Cu;
    {
        const bool branch_taken_0x24216c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x242170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24216Cu;
        // 0x242170: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24216c) {
            ctx->pc = 0x242338u;
            goto label_242338;
        }
    }
    ctx->pc = 0x242174u;
    // 0x242174: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x242174u;
    {
        const bool branch_taken_0x242174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242174) {
            ctx->pc = 0x2421A4u;
            goto label_2421a4;
        }
    }
    ctx->pc = 0x24217Cu;
    // 0x24217c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x24217cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242180: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x242180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x242184: 0x50820066  beql        $a0, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x242184u;
    {
        const bool branch_taken_0x242184 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x242184) {
            ctx->pc = 0x242188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242184u;
            // 0x242188: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242320u;
            goto label_242320;
        }
    }
    ctx->pc = 0x24218Cu;
    // 0x24218c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x24218cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242190: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x242190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x242194: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x242194u;
    {
        const bool branch_taken_0x242194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x242198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242194u;
        // 0x242198: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242194) {
            ctx->pc = 0x242244u;
            goto label_242244;
        }
    }
    ctx->pc = 0x24219Cu;
    // 0x24219c: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x24219Cu;
    {
        const bool branch_taken_0x24219c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2421A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24219Cu;
        // 0x2421a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24219c) {
            ctx->pc = 0x2423E4u;
            goto label_2423e4;
        }
    }
    ctx->pc = 0x2421A4u;
label_2421a4:
    // 0x2421a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2421a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2421a8: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x2421a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x2421ac: 0x10820052  beq         $a0, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2421ACu;
    {
        const bool branch_taken_0x2421ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2421ac) {
            ctx->pc = 0x2422F8u;
            goto label_2422f8;
        }
    }
    ctx->pc = 0x2421B4u;
    // 0x2421b4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2421b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2421b8: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x2421b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x2421bc: 0x10820062  beq         $a0, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x2421BCu;
    {
        const bool branch_taken_0x2421bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2421C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2421BCu;
        // 0x2421c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2421bc) {
            ctx->pc = 0x242348u;
            goto label_242348;
        }
    }
    ctx->pc = 0x2421C4u;
    // 0x2421c4: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x2421C4u;
    {
        const bool branch_taken_0x2421c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2421C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2421C4u;
        // 0x2421c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2421c4) {
            ctx->pc = 0x2423E4u;
            goto label_2423e4;
        }
    }
    ctx->pc = 0x2421CCu;
label_2421cc:
    // 0x2421cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2421ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2421d0: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x2421d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x2421d4: 0x1082006d  beq         $a0, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x2421D4u;
    {
        const bool branch_taken_0x2421d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2421D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2421D4u;
        // 0x2421d8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2421d4) {
            ctx->pc = 0x24238Cu;
            goto label_24238c;
        }
    }
    ctx->pc = 0x2421DCu;
    // 0x2421dc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2421DCu;
    {
        const bool branch_taken_0x2421dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2421dc) {
            ctx->pc = 0x24220Cu;
            goto label_24220c;
        }
    }
    ctx->pc = 0x2421E4u;
    // 0x2421e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2421e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2421e8: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x2421e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x2421ec: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2421ECu;
    {
        const bool branch_taken_0x2421ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2421ec) {
            ctx->pc = 0x242234u;
            goto label_242234;
        }
    }
    ctx->pc = 0x2421F4u;
    // 0x2421f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2421f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2421f8: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x2421f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    // 0x2421fc: 0x10820067  beq         $a0, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x2421FCu;
    {
        const bool branch_taken_0x2421fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x242200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2421FCu;
        // 0x242200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2421fc) {
            ctx->pc = 0x24239Cu;
            goto label_24239c;
        }
    }
    ctx->pc = 0x242204u;
    // 0x242204: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x242204u;
    {
        const bool branch_taken_0x242204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242204u;
        // 0x242208: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242204) {
            ctx->pc = 0x2423E4u;
            goto label_2423e4;
        }
    }
    ctx->pc = 0x24220Cu;
label_24220c:
    // 0x24220c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x24220cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242210: 0x34420015  ori         $v0, $v0, 0x15
    ctx->pc = 0x242210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
    // 0x242214: 0x10820050  beq         $a0, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x242214u;
    {
        const bool branch_taken_0x242214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x242214) {
            ctx->pc = 0x242358u;
            goto label_242358;
        }
    }
    ctx->pc = 0x24221Cu;
    // 0x24221c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x24221cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x242220: 0x34420016  ori         $v0, $v0, 0x16
    ctx->pc = 0x242220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    // 0x242224: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x242224u;
    {
        const bool branch_taken_0x242224 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x242228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242224u;
        // 0x242228: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242224) {
            ctx->pc = 0x24226Cu;
            goto label_24226c;
        }
    }
    ctx->pc = 0x24222Cu;
    // 0x24222c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x24222Cu;
    {
        const bool branch_taken_0x24222c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24222Cu;
        // 0x242230: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24222c) {
            ctx->pc = 0x2423E4u;
            goto label_2423e4;
        }
    }
    ctx->pc = 0x242234u;
label_242234:
    // 0x242234: 0xc09066e  jal         func_2419B8
    ctx->pc = 0x242234u;
    SET_GPR_U32(ctx, 31, 0x24223Cu);
    ctx->pc = 0x2419B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2419B8u, 0x242234u, 0x24223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24223Cu;
label_24223c:
    // 0x24223c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x24223Cu;
    {
        const bool branch_taken_0x24223c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24223Cu;
        // 0x242240: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24223c) {
            ctx->pc = 0x2423E0u;
            goto label_2423e0;
        }
    }
    ctx->pc = 0x242244u;
label_242244:
    // 0x242244: 0xc090808  jal         func_242020
    ctx->pc = 0x242244u;
    SET_GPR_U32(ctx, 31, 0x24224Cu);
    ctx->pc = 0x242020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242020u, 0x242244u, 0x24224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24224Cu;
label_24224c:
    // 0x24224c: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x24224Cu;
    {
        const bool branch_taken_0x24224c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24224Cu;
        // 0x242250: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24224c) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x242254u;
label_242254:
    // 0x242254: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x242254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x242258: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x242258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24225c: 0xc090720  jal         func_241C80
    ctx->pc = 0x24225Cu;
    SET_GPR_U32(ctx, 31, 0x242264u);
    ctx->pc = 0x242260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24225Cu;
    // 0x242260: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241C80u, 0x24225Cu, 0x242264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242264u;
label_242264:
    // 0x242264: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x242264u;
    {
        const bool branch_taken_0x242264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242264u;
        // 0x242268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242264) {
            ctx->pc = 0x2423E0u;
            goto label_2423e0;
        }
    }
    ctx->pc = 0x24226Cu;
label_24226c:
    // 0x24226c: 0xc090672  jal         func_2419C8
    ctx->pc = 0x24226Cu;
    SET_GPR_U32(ctx, 31, 0x242274u);
    ctx->pc = 0x2419C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2419C8u, 0x24226Cu, 0x242274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242274u;
label_242274:
    // 0x242274: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x242274u;
    {
        const bool branch_taken_0x242274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242274u;
        // 0x242278: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242274) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x24227Cu;
label_24227c:
    // 0x24227c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x24227cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x242280: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x242280u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x242284: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x242284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x242288: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x242288u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x24228c: 0xc090674  jal         func_2419D0
    ctx->pc = 0x24228Cu;
    SET_GPR_U32(ctx, 31, 0x242294u);
    ctx->pc = 0x242290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24228Cu;
    // 0x242290: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2419D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2419D0u, 0x24228Cu, 0x242294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242294u;
label_242294:
    // 0x242294: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x242294u;
    {
        const bool branch_taken_0x242294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242294u;
        // 0x242298: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242294) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x24229Cu;
label_24229c:
    // 0x24229c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24229cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2422a0: 0xc0906d0  jal         func_241B40
    ctx->pc = 0x2422A0u;
    SET_GPR_U32(ctx, 31, 0x2422A8u);
    ctx->pc = 0x2422A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422A0u;
    // 0x2422a4: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241B40u, 0x2422A0u, 0x2422A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422A8u;
label_2422a8:
    // 0x2422a8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2422A8u;
    {
        const bool branch_taken_0x2422a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2422ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422A8u;
        // 0x2422ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2422a8) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x2422B0u;
label_2422b0:
    // 0x2422b0: 0xc090752  jal         func_241D48
    ctx->pc = 0x2422B0u;
    SET_GPR_U32(ctx, 31, 0x2422B8u);
    ctx->pc = 0x2422B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422B0u;
    // 0x2422b4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241D48u, 0x2422B0u, 0x2422B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422B8u;
label_2422b8:
    // 0x2422b8: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2422B8u;
    {
        const bool branch_taken_0x2422b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2422BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422B8u;
        // 0x2422bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2422b8) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x2422C0u;
label_2422c0:
    // 0x2422c0: 0xc090764  jal         func_241D90
    ctx->pc = 0x2422C0u;
    SET_GPR_U32(ctx, 31, 0x2422C8u);
    ctx->pc = 0x2422C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422C0u;
    // 0x2422c4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241D90u, 0x2422C0u, 0x2422C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422C8u;
label_2422c8:
    // 0x2422c8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2422C8u;
    {
        const bool branch_taken_0x2422c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2422CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422C8u;
        // 0x2422cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2422c8) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x2422D0u;
label_2422d0:
    // 0x2422d0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2422d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2422d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2422d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2422d8: 0xc090776  jal         func_241DD8
    ctx->pc = 0x2422D8u;
    SET_GPR_U32(ctx, 31, 0x2422E0u);
    ctx->pc = 0x2422DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2422D8u;
    // 0x2422dc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241DD8u, 0x2422D8u, 0x2422E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422E0u;
label_2422e0:
    // 0x2422e0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2422E0u;
    {
        const bool branch_taken_0x2422e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2422E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422E0u;
        // 0x2422e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2422e0) {
            ctx->pc = 0x2423E0u;
            goto label_2423e0;
        }
    }
    ctx->pc = 0x2422E8u;
label_2422e8:
    // 0x2422e8: 0xc09073c  jal         func_241CF0
    ctx->pc = 0x2422E8u;
    SET_GPR_U32(ctx, 31, 0x2422F0u);
    ctx->pc = 0x241CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241CF0u, 0x2422E8u, 0x2422F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422F0u;
label_2422f0:
    // 0x2422f0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2422F0u;
    {
        const bool branch_taken_0x2422f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2422F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2422F0u;
        // 0x2422f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2422f0) {
            ctx->pc = 0x2423E0u;
            goto label_2423e0;
        }
    }
    ctx->pc = 0x2422F8u;
label_2422f8:
    // 0x2422f8: 0xc09080a  jal         func_242028
    ctx->pc = 0x2422F8u;
    SET_GPR_U32(ctx, 31, 0x242300u);
    ctx->pc = 0x242028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242028u, 0x2422F8u, 0x242300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242300u;
label_242300:
    // 0x242300: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x242300u;
    {
        const bool branch_taken_0x242300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242300u;
        // 0x242304: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242300) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x242308u;
label_242308:
    // 0x242308: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x242308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x24230c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24230cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x242310: 0xc0907da  jal         func_241F68
    ctx->pc = 0x242310u;
    SET_GPR_U32(ctx, 31, 0x242318u);
    ctx->pc = 0x242314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242310u;
    // 0x242314: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241F68u, 0x242310u, 0x242318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242318u;
label_242318:
    // 0x242318: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x242318u;
    {
        const bool branch_taken_0x242318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242318u;
        // 0x24231c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242318) {
            ctx->pc = 0x2423E0u;
            goto label_2423e0;
        }
    }
    ctx->pc = 0x242320u;
label_242320:
    // 0x242320: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x242320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x242324: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x242324u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x242328: 0xc0907e6  jal         func_241F98
    ctx->pc = 0x242328u;
    SET_GPR_U32(ctx, 31, 0x242330u);
    ctx->pc = 0x24232Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242328u;
    // 0x24232c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241F98u, 0x242328u, 0x242330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242330u;
label_242330:
    // 0x242330: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x242330u;
    {
        const bool branch_taken_0x242330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242330u;
        // 0x242334: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242330) {
            ctx->pc = 0x2423E0u;
            goto label_2423e0;
        }
    }
    ctx->pc = 0x242338u;
label_242338:
    // 0x242338: 0xc0906ec  jal         func_241BB0
    ctx->pc = 0x242338u;
    SET_GPR_U32(ctx, 31, 0x242340u);
    ctx->pc = 0x241BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241BB0u, 0x242338u, 0x242340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242340u;
label_242340:
    // 0x242340: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x242340u;
    {
        const bool branch_taken_0x242340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242340u;
        // 0x242344: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242340) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x242348u;
label_242348:
    // 0x242348: 0xc090710  jal         func_241C40
    ctx->pc = 0x242348u;
    SET_GPR_U32(ctx, 31, 0x242350u);
    ctx->pc = 0x24234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242348u;
    // 0x24234c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241C40u, 0x242348u, 0x242350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242350u;
label_242350:
    // 0x242350: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x242350u;
    {
        const bool branch_taken_0x242350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242350u;
        // 0x242354: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242350) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x242358u;
label_242358:
    // 0x242358: 0xc09071c  jal         func_241C70
    ctx->pc = 0x242358u;
    SET_GPR_U32(ctx, 31, 0x242360u);
    ctx->pc = 0x24235Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242358u;
    // 0x24235c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241C70u, 0x242358u, 0x242360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242360u;
label_242360:
    // 0x242360: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x242360u;
    {
        const bool branch_taken_0x242360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242360u;
        // 0x242364: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242360) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x242368u;
label_242368:
    // 0x242368: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x242368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24236c: 0xc0906f6  jal         func_241BD8
    ctx->pc = 0x24236Cu;
    SET_GPR_U32(ctx, 31, 0x242374u);
    ctx->pc = 0x242370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24236Cu;
    // 0x242370: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241BD8u, 0x24236Cu, 0x242374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242374u;
label_242374:
    // 0x242374: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x242374u;
    {
        const bool branch_taken_0x242374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242374u;
        // 0x242378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242374) {
            ctx->pc = 0x2423E0u;
            goto label_2423e0;
        }
    }
    ctx->pc = 0x24237Cu;
label_24237c:
    // 0x24237c: 0xc090730  jal         func_241CC0
    ctx->pc = 0x24237Cu;
    SET_GPR_U32(ctx, 31, 0x242384u);
    ctx->pc = 0x242380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24237Cu;
    // 0x242380: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241CC0u, 0x24237Cu, 0x242384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242384u;
label_242384:
    // 0x242384: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x242384u;
    {
        const bool branch_taken_0x242384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242384u;
        // 0x242388: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242384) {
            ctx->pc = 0x2423E0u;
            goto label_2423e0;
        }
    }
    ctx->pc = 0x24238Cu;
label_24238c:
    // 0x24238c: 0xc09080c  jal         func_242030
    ctx->pc = 0x24238Cu;
    SET_GPR_U32(ctx, 31, 0x242394u);
    ctx->pc = 0x242030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242030u, 0x24238Cu, 0x242394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242394u;
label_242394:
    // 0x242394: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x242394u;
    {
        const bool branch_taken_0x242394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242394u;
        // 0x242398: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242394) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x24239Cu;
label_24239c:
    // 0x24239c: 0xc090812  jal         func_242048
    ctx->pc = 0x24239Cu;
    SET_GPR_U32(ctx, 31, 0x2423A4u);
    ctx->pc = 0x242048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242048u, 0x24239Cu, 0x2423A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2423A4u;
label_2423a4:
    // 0x2423a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2423A4u;
    {
        const bool branch_taken_0x2423a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2423A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423A4u;
        // 0x2423a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2423a4) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x2423ACu;
label_2423ac:
    // 0x2423ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2423acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2423b0: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x2423B0u;
    SET_GPR_U32(ctx, 31, 0x2423B8u);
    ctx->pc = 0x2423B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2423B0u;
    // 0x2423b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x2423B0u, 0x2423B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2423B8u;
label_2423b8:
    // 0x2423b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2423B8u;
    {
        const bool branch_taken_0x2423b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2423BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423B8u;
        // 0x2423bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2423b8) {
            ctx->pc = 0x2423DCu;
            goto label_2423dc;
        }
    }
    ctx->pc = 0x2423C0u;
label_2423c0:
    // 0x2423c0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2423c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2423c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2423c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2423c8: 0x24844b88  addiu       $a0, $a0, 0x4B88
    ctx->pc = 0x2423c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19336));
    // 0x2423cc: 0xc0988da  jal         func_262368
    ctx->pc = 0x2423CCu;
    SET_GPR_U32(ctx, 31, 0x2423D4u);
    ctx->pc = 0x2423D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2423CCu;
    // 0x2423d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x2423CCu, 0x2423D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2423D4u;
label_2423d4:
    // 0x2423d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2423D4u;
    {
        const bool branch_taken_0x2423d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2423D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423D4u;
        // 0x2423d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2423d4) {
            ctx->pc = 0x2423E0u;
            goto label_2423e0;
        }
    }
    ctx->pc = 0x2423DCu;
label_2423dc:
    // 0x2423dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2423dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2423e0:
    // 0x2423e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2423e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2423e4:
    // 0x2423e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2423e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2423e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2423E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2423ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423E8u;
        // 0x2423ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2423E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2423F0u;
}
