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

// Function: FUN_00320100
// Address: 0x320100 - 0x3202e0
void FUN_00320100_0x320100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00320100_0x320100");
#endif

    switch (ctx->pc) {
        case 0x32012cu: goto label_32012c;
        case 0x320160u: goto label_320160;
        default: break;
    }

    ctx->pc = 0x320100u;

    // 0x320100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x320100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x320104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x320104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320108: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x320108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32010c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x32010cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x320110: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x320110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x320114: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x320114u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320118: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x320118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32011c: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x32011cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x320120: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x320120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320124: 0xc0c8198  jal         func_320660
    ctx->pc = 0x320124u;
    SET_GPR_U32(ctx, 31, 0x32012Cu);
    ctx->pc = 0x320128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320124u;
    // 0x320128: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x320124u, 0x32012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32012Cu;
label_32012c:
    // 0x32012c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32012cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x320130: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x320130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x320134: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x320134u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320138: 0x241900c0  addiu       $t9, $zero, 0xC0
    ctx->pc = 0x320138u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x32013c: 0x241800e0  addiu       $t8, $zero, 0xE0
    ctx->pc = 0x32013cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x320140: 0x2409ff80  addiu       $t1, $zero, -0x80
    ctx->pc = 0x320140u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x320144: 0x240fffc0  addiu       $t7, $zero, -0x40
    ctx->pc = 0x320144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x320148: 0x340effff  ori         $t6, $zero, 0xFFFF
    ctx->pc = 0x320148u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x32014c: 0x240dffe0  addiu       $t5, $zero, -0x20
    ctx->pc = 0x32014cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x320150: 0x240cfff0  addiu       $t4, $zero, -0x10
    ctx->pc = 0x320150u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x320154: 0x244bfcd9  addiu       $t3, $v0, -0x327
    ctx->pc = 0x320154u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x320158: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x320158u;
    {
        const bool branch_taken_0x320158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320158u;
        // 0x32015c: 0x24670008  addiu       $a3, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320158) {
            ctx->pc = 0x320210u;
            goto label_320210;
        }
    }
    ctx->pc = 0x320160u;
label_320160:
    // 0x320160: 0x24860020  addiu       $a2, $a0, 0x20
    ctx->pc = 0x320160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x320164: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x320164u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x320168: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x320168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x32016c: 0x83300a  movz        $a2, $a0, $v1
    ctx->pc = 0x32016cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x320170: 0x28c20080  slti        $v0, $a2, 0x80
    ctx->pc = 0x320170u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x320174: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x320174u;
    {
        const bool branch_taken_0x320174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x320178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320174u;
        // 0x320178: 0x28c20800  slti        $v0, $a2, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2048) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x320174) {
            ctx->pc = 0x320184u;
            goto label_320184;
        }
    }
    ctx->pc = 0x32017Cu;
    // 0x32017c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x32017Cu;
    {
        const bool branch_taken_0x32017c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32017Cu;
        // 0x320180: 0xa1060000  sb          $a2, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32017c) {
            ctx->pc = 0x320210u;
            goto label_320210;
        }
    }
    ctx->pc = 0x320184u;
label_320184:
    // 0x320184: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x320184u;
    {
        const bool branch_taken_0x320184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x320188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320184u;
        // 0x320188: 0x30c2003f  andi        $v0, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x320184) {
            ctx->pc = 0x3201A4u;
            goto label_3201a4;
        }
    }
    ctx->pc = 0x32018Cu;
    // 0x32018c: 0x61983  sra         $v1, $a2, 6
    ctx->pc = 0x32018cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 6));
    // 0x320190: 0x6f1825  or          $v1, $v1, $t7
    ctx->pc = 0x320190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 15));
    // 0x320194: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x320194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x320198: 0xa1020001  sb          $v0, 0x1($t0)
    ctx->pc = 0x320198u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x32019c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x32019Cu;
    {
        const bool branch_taken_0x32019c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3201A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32019Cu;
        // 0x3201a0: 0xa1030000  sb          $v1, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32019c) {
            ctx->pc = 0x320210u;
            goto label_320210;
        }
    }
    ctx->pc = 0x3201A4u;
label_3201a4:
    // 0x3201a4: 0x1c6102a  slt         $v0, $t6, $a2
    ctx->pc = 0x3201a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3201a8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3201A8u;
    {
        const bool branch_taken_0x3201a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3201a8) {
            ctx->pc = 0x3201ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3201A8u;
            // 0x3201ac: 0x62303  sra         $a0, $a2, 12 (Delay Slot)
            SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 6), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3201DCu;
            goto label_3201dc;
        }
    }
    ctx->pc = 0x3201B0u;
    // 0x3201b0: 0x61183  sra         $v0, $a2, 6
    ctx->pc = 0x3201b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 6));
    // 0x3201b4: 0x30c4003f  andi        $a0, $a2, 0x3F
    ctx->pc = 0x3201b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x3201b8: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x3201b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x3201bc: 0x61b03  sra         $v1, $a2, 12
    ctx->pc = 0x3201bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 12));
    // 0x3201c0: 0x6d1825  or          $v1, $v1, $t5
    ctx->pc = 0x3201c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 13));
    // 0x3201c4: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x3201c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x3201c8: 0x892025  or          $a0, $a0, $t1
    ctx->pc = 0x3201c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 9));
    // 0x3201cc: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x3201ccu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3201d0: 0xa1040002  sb          $a0, 0x2($t0)
    ctx->pc = 0x3201d0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x3201d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3201D4u;
    {
        const bool branch_taken_0x3201d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3201D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3201D4u;
        // 0x3201d8: 0xa1020001  sb          $v0, 0x1($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3201d4) {
            ctx->pc = 0x320210u;
            goto label_320210;
        }
    }
    ctx->pc = 0x3201DCu;
label_3201dc:
    // 0x3201dc: 0x62983  sra         $a1, $a2, 6
    ctx->pc = 0x3201dcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 6));
    // 0x3201e0: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x3201e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x3201e4: 0x30a5003f  andi        $a1, $a1, 0x3F
    ctx->pc = 0x3201e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x3201e8: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x3201e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x3201ec: 0x61c83  sra         $v1, $a2, 18
    ctx->pc = 0x3201ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 18));
    // 0x3201f0: 0x6c1825  or          $v1, $v1, $t4
    ctx->pc = 0x3201f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x3201f4: 0x892025  or          $a0, $a0, $t1
    ctx->pc = 0x3201f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 9));
    // 0x3201f8: 0xa92825  or          $a1, $a1, $t1
    ctx->pc = 0x3201f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 9));
    // 0x3201fc: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x3201fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x320200: 0xa1020003  sb          $v0, 0x3($t0)
    ctx->pc = 0x320200u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x320204: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x320204u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x320208: 0xa1040001  sb          $a0, 0x1($t0)
    ctx->pc = 0x320208u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x32020c: 0xa1050002  sb          $a1, 0x2($t0)
    ctx->pc = 0x32020cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 5));
label_320210:
    // 0x320210: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x320210u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x320214: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x320214u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320218: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x320218u;
    {
        const bool branch_taken_0x320218 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x32021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320218u;
        // 0x32021c: 0x90e40000  lbu         $a0, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320218) {
            ctx->pc = 0x32022Cu;
            goto label_32022c;
        }
    }
    ctx->pc = 0x320220u;
    // 0x320220: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x320220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320224: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x320224u;
    {
        const bool branch_taken_0x320224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320224u;
        // 0x320228: 0x24e40001  addiu       $a0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320224) {
            ctx->pc = 0x3202B8u;
            goto label_3202b8;
        }
    }
    ctx->pc = 0x32022Cu;
label_32022c:
    // 0x32022c: 0x308200e0  andi        $v0, $a0, 0xE0
    ctx->pc = 0x32022cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)224);
    // 0x320230: 0x14590008  bne         $v0, $t9, . + 4 + (0x8 << 2)
    ctx->pc = 0x320230u;
    {
        const bool branch_taken_0x320230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 25));
        ctx->pc = 0x320234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320230u;
        // 0x320234: 0x308200f0  andi        $v0, $a0, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x320230) {
            ctx->pc = 0x320254u;
            goto label_320254;
        }
    }
    ctx->pc = 0x320238u;
    // 0x320238: 0x3082001f  andi        $v0, $a0, 0x1F
    ctx->pc = 0x320238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x32023c: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x32023cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x320240: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x320240u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x320244: 0x24e40002  addiu       $a0, $a3, 0x2
    ctx->pc = 0x320244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x320248: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x320248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x32024c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x32024Cu;
    {
        const bool branch_taken_0x32024c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32024Cu;
        // 0x320250: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32024c) {
            ctx->pc = 0x3202B8u;
            goto label_3202b8;
        }
    }
    ctx->pc = 0x320254u;
label_320254:
    // 0x320254: 0x1458000b  bne         $v0, $t8, . + 4 + (0xB << 2)
    ctx->pc = 0x320254u;
    {
        const bool branch_taken_0x320254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 24));
        ctx->pc = 0x320258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320254u;
        // 0x320258: 0x90e30001  lbu         $v1, 0x1($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320254) {
            ctx->pc = 0x320284u;
            goto label_320284;
        }
    }
    ctx->pc = 0x32025Cu;
    // 0x32025c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x32025cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x320260: 0x90e60002  lbu         $a2, 0x2($a3)
    ctx->pc = 0x320260u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x320264: 0x22b00  sll         $a1, $v0, 12
    ctx->pc = 0x320264u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x320268: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x320268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x32026c: 0x24e40003  addiu       $a0, $a3, 0x3
    ctx->pc = 0x32026cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x320270: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x320270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x320274: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x320274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x320278: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x320278u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x32027c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x32027Cu;
    {
        const bool branch_taken_0x32027c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32027Cu;
        // 0x320280: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32027c) {
            ctx->pc = 0x3202B8u;
            goto label_3202b8;
        }
    }
    ctx->pc = 0x320284u;
label_320284:
    // 0x320284: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x320284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x320288: 0x90e60002  lbu         $a2, 0x2($a3)
    ctx->pc = 0x320288u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x32028c: 0x22c80  sll         $a1, $v0, 18
    ctx->pc = 0x32028cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 18));
    // 0x320290: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x320290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x320294: 0x90e40003  lbu         $a0, 0x3($a3)
    ctx->pc = 0x320294u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x320298: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x320298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x32029c: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x32029cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x3202a0: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x3202a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x3202a4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x3202a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x3202a8: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x3202a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x3202ac: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x3202acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x3202b0: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x3202b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x3202b4: 0x24e40004  addiu       $a0, $a3, 0x4
    ctx->pc = 0x3202b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_3202b8:
    // 0x3202b8: 0xad450000  sw          $a1, 0x0($t2)
    ctx->pc = 0x3202b8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 5));
    // 0x3202bc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3202bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3202c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3202c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3202c4: 0x1480ffa6  bnez        $a0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x3202C4u;
    {
        const bool branch_taken_0x3202c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3202C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3202C4u;
        // 0x3202c8: 0x8b1021  addu        $v0, $a0, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3202c4) {
            ctx->pc = 0x320160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_320160;
        }
    }
    ctx->pc = 0x3202CCu;
    // 0x3202cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3202ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3202d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3202d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3202d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3202d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3202d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3202D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3202DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3202D8u;
        // 0x3202dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3202D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3202E0u;
}
