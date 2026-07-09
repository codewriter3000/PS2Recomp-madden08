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

// Function: FUN_003202e0
// Address: 0x3202e0 - 0x3204c0
void FUN_003202e0_0x3202e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003202e0_0x3202e0");
#endif

    switch (ctx->pc) {
        case 0x32030cu: goto label_32030c;
        case 0x320340u: goto label_320340;
        default: break;
    }

    ctx->pc = 0x3202e0u;

    // 0x3202e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3202e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3202e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3202e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3202e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3202e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3202ec: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3202ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3202f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3202f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3202f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3202f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3202f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3202f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3202fc: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x3202fcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x320300: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x320300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320304: 0xc0c8198  jal         func_320660
    ctx->pc = 0x320304u;
    SET_GPR_U32(ctx, 31, 0x32030Cu);
    ctx->pc = 0x320308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320304u;
    // 0x320308: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x320304u, 0x32030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32030Cu;
label_32030c:
    // 0x32030c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32030cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x320310: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x320310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x320314: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x320314u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320318: 0x241900c0  addiu       $t9, $zero, 0xC0
    ctx->pc = 0x320318u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x32031c: 0x241800e0  addiu       $t8, $zero, 0xE0
    ctx->pc = 0x32031cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x320320: 0x2409ff80  addiu       $t1, $zero, -0x80
    ctx->pc = 0x320320u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x320324: 0x240fffc0  addiu       $t7, $zero, -0x40
    ctx->pc = 0x320324u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x320328: 0x340effff  ori         $t6, $zero, 0xFFFF
    ctx->pc = 0x320328u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x32032c: 0x240dffe0  addiu       $t5, $zero, -0x20
    ctx->pc = 0x32032cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x320330: 0x240cfff0  addiu       $t4, $zero, -0x10
    ctx->pc = 0x320330u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x320334: 0x244bfcd9  addiu       $t3, $v0, -0x327
    ctx->pc = 0x320334u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x320338: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x320338u;
    {
        const bool branch_taken_0x320338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320338u;
        // 0x32033c: 0x24670008  addiu       $a3, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320338) {
            ctx->pc = 0x3203F0u;
            goto label_3203f0;
        }
    }
    ctx->pc = 0x320340u;
label_320340:
    // 0x320340: 0x2486ffe0  addiu       $a2, $a0, -0x20
    ctx->pc = 0x320340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
    // 0x320344: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x320344u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x320348: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x320348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x32034c: 0x83300a  movz        $a2, $a0, $v1
    ctx->pc = 0x32034cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x320350: 0x28c20080  slti        $v0, $a2, 0x80
    ctx->pc = 0x320350u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x320354: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x320354u;
    {
        const bool branch_taken_0x320354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x320358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320354u;
        // 0x320358: 0x28c20800  slti        $v0, $a2, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2048) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x320354) {
            ctx->pc = 0x320364u;
            goto label_320364;
        }
    }
    ctx->pc = 0x32035Cu;
    // 0x32035c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x32035Cu;
    {
        const bool branch_taken_0x32035c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32035Cu;
        // 0x320360: 0xa1060000  sb          $a2, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32035c) {
            ctx->pc = 0x3203F0u;
            goto label_3203f0;
        }
    }
    ctx->pc = 0x320364u;
label_320364:
    // 0x320364: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x320364u;
    {
        const bool branch_taken_0x320364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x320368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320364u;
        // 0x320368: 0x30c2003f  andi        $v0, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x320364) {
            ctx->pc = 0x320384u;
            goto label_320384;
        }
    }
    ctx->pc = 0x32036Cu;
    // 0x32036c: 0x61983  sra         $v1, $a2, 6
    ctx->pc = 0x32036cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 6));
    // 0x320370: 0x6f1825  or          $v1, $v1, $t7
    ctx->pc = 0x320370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 15));
    // 0x320374: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x320374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x320378: 0xa1020001  sb          $v0, 0x1($t0)
    ctx->pc = 0x320378u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x32037c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x32037Cu;
    {
        const bool branch_taken_0x32037c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32037Cu;
        // 0x320380: 0xa1030000  sb          $v1, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32037c) {
            ctx->pc = 0x3203F0u;
            goto label_3203f0;
        }
    }
    ctx->pc = 0x320384u;
label_320384:
    // 0x320384: 0x1c6102a  slt         $v0, $t6, $a2
    ctx->pc = 0x320384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x320388: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x320388u;
    {
        const bool branch_taken_0x320388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x320388) {
            ctx->pc = 0x32038Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x320388u;
            // 0x32038c: 0x62303  sra         $a0, $a2, 12 (Delay Slot)
            SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 6), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3203BCu;
            goto label_3203bc;
        }
    }
    ctx->pc = 0x320390u;
    // 0x320390: 0x61183  sra         $v0, $a2, 6
    ctx->pc = 0x320390u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 6));
    // 0x320394: 0x30c4003f  andi        $a0, $a2, 0x3F
    ctx->pc = 0x320394u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x320398: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x320398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x32039c: 0x61b03  sra         $v1, $a2, 12
    ctx->pc = 0x32039cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 12));
    // 0x3203a0: 0x6d1825  or          $v1, $v1, $t5
    ctx->pc = 0x3203a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 13));
    // 0x3203a4: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x3203a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x3203a8: 0x892025  or          $a0, $a0, $t1
    ctx->pc = 0x3203a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 9));
    // 0x3203ac: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x3203acu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3203b0: 0xa1040002  sb          $a0, 0x2($t0)
    ctx->pc = 0x3203b0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x3203b4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3203B4u;
    {
        const bool branch_taken_0x3203b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3203B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3203B4u;
        // 0x3203b8: 0xa1020001  sb          $v0, 0x1($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3203b4) {
            ctx->pc = 0x3203F0u;
            goto label_3203f0;
        }
    }
    ctx->pc = 0x3203BCu;
label_3203bc:
    // 0x3203bc: 0x62983  sra         $a1, $a2, 6
    ctx->pc = 0x3203bcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 6));
    // 0x3203c0: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x3203c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x3203c4: 0x30a5003f  andi        $a1, $a1, 0x3F
    ctx->pc = 0x3203c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x3203c8: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x3203c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x3203cc: 0x61c83  sra         $v1, $a2, 18
    ctx->pc = 0x3203ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 18));
    // 0x3203d0: 0x6c1825  or          $v1, $v1, $t4
    ctx->pc = 0x3203d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x3203d4: 0x892025  or          $a0, $a0, $t1
    ctx->pc = 0x3203d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 9));
    // 0x3203d8: 0xa92825  or          $a1, $a1, $t1
    ctx->pc = 0x3203d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 9));
    // 0x3203dc: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x3203dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x3203e0: 0xa1020003  sb          $v0, 0x3($t0)
    ctx->pc = 0x3203e0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x3203e4: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x3203e4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3203e8: 0xa1040001  sb          $a0, 0x1($t0)
    ctx->pc = 0x3203e8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x3203ec: 0xa1050002  sb          $a1, 0x2($t0)
    ctx->pc = 0x3203ecu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 5));
label_3203f0:
    // 0x3203f0: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3203f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3203f4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x3203f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3203f8: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3203F8u;
    {
        const bool branch_taken_0x3203f8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3203FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3203F8u;
        // 0x3203fc: 0x90e40000  lbu         $a0, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3203f8) {
            ctx->pc = 0x32040Cu;
            goto label_32040c;
        }
    }
    ctx->pc = 0x320400u;
    // 0x320400: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x320400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320404: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x320404u;
    {
        const bool branch_taken_0x320404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320404u;
        // 0x320408: 0x24e40001  addiu       $a0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320404) {
            ctx->pc = 0x320498u;
            goto label_320498;
        }
    }
    ctx->pc = 0x32040Cu;
label_32040c:
    // 0x32040c: 0x308200e0  andi        $v0, $a0, 0xE0
    ctx->pc = 0x32040cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)224);
    // 0x320410: 0x14590008  bne         $v0, $t9, . + 4 + (0x8 << 2)
    ctx->pc = 0x320410u;
    {
        const bool branch_taken_0x320410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 25));
        ctx->pc = 0x320414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320410u;
        // 0x320414: 0x308200f0  andi        $v0, $a0, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x320410) {
            ctx->pc = 0x320434u;
            goto label_320434;
        }
    }
    ctx->pc = 0x320418u;
    // 0x320418: 0x3082001f  andi        $v0, $a0, 0x1F
    ctx->pc = 0x320418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x32041c: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x32041cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x320420: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x320420u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x320424: 0x24e40002  addiu       $a0, $a3, 0x2
    ctx->pc = 0x320424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x320428: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x320428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x32042c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x32042Cu;
    {
        const bool branch_taken_0x32042c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32042Cu;
        // 0x320430: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32042c) {
            ctx->pc = 0x320498u;
            goto label_320498;
        }
    }
    ctx->pc = 0x320434u;
label_320434:
    // 0x320434: 0x1458000b  bne         $v0, $t8, . + 4 + (0xB << 2)
    ctx->pc = 0x320434u;
    {
        const bool branch_taken_0x320434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 24));
        ctx->pc = 0x320438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320434u;
        // 0x320438: 0x90e30001  lbu         $v1, 0x1($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320434) {
            ctx->pc = 0x320464u;
            goto label_320464;
        }
    }
    ctx->pc = 0x32043Cu;
    // 0x32043c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x32043cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x320440: 0x90e60002  lbu         $a2, 0x2($a3)
    ctx->pc = 0x320440u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x320444: 0x22b00  sll         $a1, $v0, 12
    ctx->pc = 0x320444u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x320448: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x320448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x32044c: 0x24e40003  addiu       $a0, $a3, 0x3
    ctx->pc = 0x32044cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x320450: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x320450u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x320454: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x320454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x320458: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x320458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x32045c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x32045Cu;
    {
        const bool branch_taken_0x32045c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32045Cu;
        // 0x320460: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32045c) {
            ctx->pc = 0x320498u;
            goto label_320498;
        }
    }
    ctx->pc = 0x320464u;
label_320464:
    // 0x320464: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x320464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x320468: 0x90e60002  lbu         $a2, 0x2($a3)
    ctx->pc = 0x320468u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x32046c: 0x22c80  sll         $a1, $v0, 18
    ctx->pc = 0x32046cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 18));
    // 0x320470: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x320470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x320474: 0x90e40003  lbu         $a0, 0x3($a3)
    ctx->pc = 0x320474u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x320478: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x320478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x32047c: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x32047cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x320480: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x320480u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x320484: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x320484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x320488: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x320488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x32048c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x32048cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x320490: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x320490u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x320494: 0x24e40004  addiu       $a0, $a3, 0x4
    ctx->pc = 0x320494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_320498:
    // 0x320498: 0xad450000  sw          $a1, 0x0($t2)
    ctx->pc = 0x320498u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 5));
    // 0x32049c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x32049cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3204a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3204a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3204a4: 0x1480ffa6  bnez        $a0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x3204A4u;
    {
        const bool branch_taken_0x3204a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3204A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3204A4u;
        // 0x3204a8: 0x8b1021  addu        $v0, $a0, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3204a4) {
            ctx->pc = 0x320340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_320340;
        }
    }
    ctx->pc = 0x3204ACu;
    // 0x3204ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3204acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3204b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3204b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3204b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3204b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3204b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3204B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3204BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3204B8u;
        // 0x3204bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3204B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3204C0u;
}
