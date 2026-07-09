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

// Function: FUN_002740c8
// Address: 0x2740c8 - 0x2742e0
void FUN_002740c8_0x2740c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002740c8_0x2740c8");
#endif

    switch (ctx->pc) {
        case 0x2741b8u: goto label_2741b8;
        case 0x2741d0u: goto label_2741d0;
        case 0x2741e0u: goto label_2741e0;
        case 0x2741f8u: goto label_2741f8;
        case 0x274208u: goto label_274208;
        case 0x274218u: goto label_274218;
        case 0x27422cu: goto label_27422c;
        case 0x27423cu: goto label_27423c;
        case 0x274254u: goto label_274254;
        case 0x27426cu: goto label_27426c;
        case 0x274284u: goto label_274284;
        case 0x274294u: goto label_274294;
        case 0x2742a4u: goto label_2742a4;
        case 0x2742c8u: goto label_2742c8;
        default: break;
    }

    ctx->pc = 0x2740c8u;

    // 0x2740c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2740c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2740cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2740ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2740d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2740d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2740d4: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x2740d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x2740d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2740d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2740dc: 0x10820042  beq         $a0, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x2740DCu;
    {
        const bool branch_taken_0x2740dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2740E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2740DCu;
        // 0x2740e0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2740dc) {
            ctx->pc = 0x2741E8u;
            goto label_2741e8;
        }
    }
    ctx->pc = 0x2740E4u;
    // 0x2740e4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x2740e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2740e8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2740E8u;
    {
        const bool branch_taken_0x2740e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2740e8) {
            ctx->pc = 0x274148u;
            goto label_274148;
        }
    }
    ctx->pc = 0x2740F0u;
    // 0x2740f0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2740f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2740f4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2740f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2740f8: 0x10820031  beq         $a0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2740F8u;
    {
        const bool branch_taken_0x2740f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2740FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2740F8u;
        // 0x2740fc: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2740f8) {
            ctx->pc = 0x2741C0u;
            goto label_2741c0;
        }
    }
    ctx->pc = 0x274100u;
    // 0x274100: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x274100u;
    {
        const bool branch_taken_0x274100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x274104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274100u;
        // 0x274104: 0x240200e7  addiu       $v0, $zero, 0xE7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274100) {
            ctx->pc = 0x274128u;
            goto label_274128;
        }
    }
    ctx->pc = 0x274108u;
    // 0x274108: 0x10820068  beq         $a0, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x274108u;
    {
        const bool branch_taken_0x274108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274108u;
        // 0x27410c: 0x9782f064  lhu         $v0, -0xF9C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274108) {
            ctx->pc = 0x2742ACu;
            goto label_2742ac;
        }
    }
    ctx->pc = 0x274110u;
    // 0x274110: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x274110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x274114: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x274114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x274118: 0x10820025  beq         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x274118u;
    {
        const bool branch_taken_0x274118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274118u;
        // 0x27411c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274118) {
            ctx->pc = 0x2741B0u;
            goto label_2741b0;
        }
    }
    ctx->pc = 0x274120u;
    // 0x274120: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x274120u;
    {
        const bool branch_taken_0x274120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274120u;
        // 0x274124: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274120) {
            ctx->pc = 0x2742D4u;
            goto label_2742d4;
        }
    }
    ctx->pc = 0x274128u;
label_274128:
    // 0x274128: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x274128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27412c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x27412cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x274130: 0x10820044  beq         $a0, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x274130u;
    {
        const bool branch_taken_0x274130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x274134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274130u;
        // 0x274134: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x274130) {
            ctx->pc = 0x274244u;
            goto label_274244;
        }
    }
    ctx->pc = 0x274138u;
    // 0x274138: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x274138u;
    {
        const bool branch_taken_0x274138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x274138) {
            ctx->pc = 0x27413Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x274138u;
            // 0x27413c: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27425Cu;
            goto label_27425c;
        }
    }
    ctx->pc = 0x274140u;
    // 0x274140: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x274140u;
    {
        const bool branch_taken_0x274140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x274140) {
            ctx->pc = 0x274234u;
            goto label_274234;
        }
    }
    ctx->pc = 0x274148u;
label_274148:
    // 0x274148: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x274148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27414c: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x27414cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x274150: 0x10820052  beq         $a0, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x274150u;
    {
        const bool branch_taken_0x274150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x274154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274150u;
        // 0x274154: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x274150) {
            ctx->pc = 0x27429Cu;
            goto label_27429c;
        }
    }
    ctx->pc = 0x274158u;
    // 0x274158: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x274158u;
    {
        const bool branch_taken_0x274158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x274158) {
            ctx->pc = 0x274180u;
            goto label_274180;
        }
    }
    ctx->pc = 0x274160u;
    // 0x274160: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x274160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x274164: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x274164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x274168: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x274168u;
    {
        const bool branch_taken_0x274168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274168u;
        // 0x27416c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x274168) {
            ctx->pc = 0x274210u;
            goto label_274210;
        }
    }
    ctx->pc = 0x274170u;
    // 0x274170: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x274170u;
    {
        const bool branch_taken_0x274170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x274170) {
            ctx->pc = 0x274174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x274170u;
            // 0x274174: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x274220u;
            goto label_274220;
        }
    }
    ctx->pc = 0x274178u;
    // 0x274178: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x274178u;
    {
        const bool branch_taken_0x274178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x274178) {
            ctx->pc = 0x2741D8u;
            goto label_2741d8;
        }
    }
    ctx->pc = 0x274180u;
label_274180:
    // 0x274180: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x274180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x274184: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x274184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x274188: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x274188u;
    {
        const bool branch_taken_0x274188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274188u;
        // 0x27418c: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x274188) {
            ctx->pc = 0x274200u;
            goto label_274200;
        }
    }
    ctx->pc = 0x274190u;
    // 0x274190: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x274190u;
    {
        const bool branch_taken_0x274190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x274190) {
            ctx->pc = 0x27428Cu;
            goto label_27428c;
        }
    }
    ctx->pc = 0x274198u;
    // 0x274198: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x274198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27419c: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x27419cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x2741a0: 0x10820034  beq         $a0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2741A0u;
    {
        const bool branch_taken_0x2741a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2741A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2741A0u;
        // 0x2741a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2741a0) {
            ctx->pc = 0x274274u;
            goto label_274274;
        }
    }
    ctx->pc = 0x2741A8u;
    // 0x2741a8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2741A8u;
    {
        const bool branch_taken_0x2741a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2741ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2741A8u;
        // 0x2741ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2741a8) {
            ctx->pc = 0x2742D4u;
            goto label_2742d4;
        }
    }
    ctx->pc = 0x2741B0u;
label_2741b0:
    // 0x2741b0: 0xc09cdec  jal         func_2737B0
    ctx->pc = 0x2741B0u;
    SET_GPR_U32(ctx, 31, 0x2741B8u);
    ctx->pc = 0x2737B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2737B0u, 0x2741B0u, 0x2741B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2741B8u;
label_2741b8:
    // 0x2741b8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2741B8u;
    {
        const bool branch_taken_0x2741b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2741BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2741B8u;
        // 0x2741bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2741b8) {
            ctx->pc = 0x2742CCu;
            goto label_2742cc;
        }
    }
    ctx->pc = 0x2741C0u;
label_2741c0:
    // 0x2741c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2741c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2741c4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2741c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2741c8: 0xc09ce02  jal         func_273808
    ctx->pc = 0x2741C8u;
    SET_GPR_U32(ctx, 31, 0x2741D0u);
    ctx->pc = 0x2741CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2741C8u;
    // 0x2741cc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x273808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273808u, 0x2741C8u, 0x2741D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2741D0u;
label_2741d0:
    // 0x2741d0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2741D0u;
    {
        const bool branch_taken_0x2741d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2741D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2741D0u;
        // 0x2741d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2741d0) {
            ctx->pc = 0x2742CCu;
            goto label_2742cc;
        }
    }
    ctx->pc = 0x2741D8u;
label_2741d8:
    // 0x2741d8: 0xc09ce44  jal         func_273910
    ctx->pc = 0x2741D8u;
    SET_GPR_U32(ctx, 31, 0x2741E0u);
    ctx->pc = 0x273910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273910u, 0x2741D8u, 0x2741E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2741E0u;
label_2741e0:
    // 0x2741e0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2741E0u;
    {
        const bool branch_taken_0x2741e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2741E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2741E0u;
        // 0x2741e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2741e0) {
            ctx->pc = 0x2742CCu;
            goto label_2742cc;
        }
    }
    ctx->pc = 0x2741E8u;
label_2741e8:
    // 0x2741e8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2741e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2741ec: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2741ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2741f0: 0xc09ce56  jal         func_273958
    ctx->pc = 0x2741F0u;
    SET_GPR_U32(ctx, 31, 0x2741F8u);
    ctx->pc = 0x2741F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2741F0u;
    // 0x2741f4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x273958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273958u, 0x2741F0u, 0x2741F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2741F8u;
label_2741f8:
    // 0x2741f8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2741F8u;
    {
        const bool branch_taken_0x2741f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2741FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2741F8u;
        // 0x2741fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2741f8) {
            ctx->pc = 0x2742D0u;
            goto label_2742d0;
        }
    }
    ctx->pc = 0x274200u;
label_274200:
    // 0x274200: 0xc09ce62  jal         func_273988
    ctx->pc = 0x274200u;
    SET_GPR_U32(ctx, 31, 0x274208u);
    ctx->pc = 0x273988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273988u, 0x274200u, 0x274208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274208u;
label_274208:
    // 0x274208: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x274208u;
    {
        const bool branch_taken_0x274208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274208u;
        // 0x27420c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274208) {
            ctx->pc = 0x2742CCu;
            goto label_2742cc;
        }
    }
    ctx->pc = 0x274210u;
label_274210:
    // 0x274210: 0xc09ce6e  jal         func_2739B8
    ctx->pc = 0x274210u;
    SET_GPR_U32(ctx, 31, 0x274218u);
    ctx->pc = 0x2739B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2739B8u, 0x274210u, 0x274218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274218u;
label_274218:
    // 0x274218: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x274218u;
    {
        const bool branch_taken_0x274218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274218u;
        // 0x27421c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274218) {
            ctx->pc = 0x2742CCu;
            goto label_2742cc;
        }
    }
    ctx->pc = 0x274220u;
label_274220:
    // 0x274220: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x274220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x274224: 0xc09ce98  jal         func_273A60
    ctx->pc = 0x274224u;
    SET_GPR_U32(ctx, 31, 0x27422Cu);
    ctx->pc = 0x274228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274224u;
    // 0x274228: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x273A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273A60u, 0x274224u, 0x27422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27422Cu;
label_27422c:
    // 0x27422c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x27422Cu;
    {
        const bool branch_taken_0x27422c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27422Cu;
        // 0x274230: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27422c) {
            ctx->pc = 0x2742D0u;
            goto label_2742d0;
        }
    }
    ctx->pc = 0x274234u;
label_274234:
    // 0x274234: 0xc09ced4  jal         func_273B50
    ctx->pc = 0x274234u;
    SET_GPR_U32(ctx, 31, 0x27423Cu);
    ctx->pc = 0x274238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274234u;
    // 0x274238: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x273B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273B50u, 0x274234u, 0x27423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27423Cu;
label_27423c:
    // 0x27423c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x27423Cu;
    {
        const bool branch_taken_0x27423c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27423Cu;
        // 0x274240: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27423c) {
            ctx->pc = 0x2742CCu;
            goto label_2742cc;
        }
    }
    ctx->pc = 0x274244u;
label_274244:
    // 0x274244: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x274244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x274248: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x274248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27424c: 0xc09cefe  jal         func_273BF8
    ctx->pc = 0x27424Cu;
    SET_GPR_U32(ctx, 31, 0x274254u);
    ctx->pc = 0x274250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27424Cu;
    // 0x274250: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x273BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273BF8u, 0x27424Cu, 0x274254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274254u;
label_274254:
    // 0x274254: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x274254u;
    {
        const bool branch_taken_0x274254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274254u;
        // 0x274258: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274254) {
            ctx->pc = 0x2742CCu;
            goto label_2742cc;
        }
    }
    ctx->pc = 0x27425Cu;
label_27425c:
    // 0x27425c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x27425cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x274260: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x274260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x274264: 0xc09cfc0  jal         func_273F00
    ctx->pc = 0x274264u;
    SET_GPR_U32(ctx, 31, 0x27426Cu);
    ctx->pc = 0x274268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274264u;
    // 0x274268: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x273F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273F00u, 0x274264u, 0x27426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27426Cu;
label_27426c:
    // 0x27426c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x27426Cu;
    {
        const bool branch_taken_0x27426c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27426Cu;
        // 0x274270: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27426c) {
            ctx->pc = 0x2742CCu;
            goto label_2742cc;
        }
    }
    ctx->pc = 0x274274u;
label_274274:
    // 0x274274: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x274274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x274278: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x274278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27427c: 0xc09d016  jal         func_274058
    ctx->pc = 0x27427Cu;
    SET_GPR_U32(ctx, 31, 0x274284u);
    ctx->pc = 0x274280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27427Cu;
    // 0x274280: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274058u, 0x27427Cu, 0x274284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274284u;
label_274284:
    // 0x274284: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x274284u;
    {
        const bool branch_taken_0x274284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274284u;
        // 0x274288: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274284) {
            ctx->pc = 0x2742D0u;
            goto label_2742d0;
        }
    }
    ctx->pc = 0x27428Cu;
label_27428c:
    // 0x27428c: 0xc09cda8  jal         func_2736A0
    ctx->pc = 0x27428Cu;
    SET_GPR_U32(ctx, 31, 0x274294u);
    ctx->pc = 0x2736A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2736A0u, 0x27428Cu, 0x274294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274294u;
label_274294:
    // 0x274294: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x274294u;
    {
        const bool branch_taken_0x274294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274294u;
        // 0x274298: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274294) {
            ctx->pc = 0x2742D0u;
            goto label_2742d0;
        }
    }
    ctx->pc = 0x27429Cu;
label_27429c:
    // 0x27429c: 0xc09cdb0  jal         func_2736C0
    ctx->pc = 0x27429Cu;
    SET_GPR_U32(ctx, 31, 0x2742A4u);
    ctx->pc = 0x2736C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2736C0u, 0x27429Cu, 0x2742A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2742A4u;
label_2742a4:
    // 0x2742a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2742A4u;
    {
        const bool branch_taken_0x2742a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2742A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2742A4u;
        // 0x2742a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2742a4) {
            ctx->pc = 0x2742D0u;
            goto label_2742d0;
        }
    }
    ctx->pc = 0x2742ACu;
label_2742ac:
    // 0x2742ac: 0x9783f068  lhu         $v1, -0xF98($gp)
    ctx->pc = 0x2742acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963304)));
    // 0x2742b0: 0x9784f06c  lhu         $a0, -0xF94($gp)
    ctx->pc = 0x2742b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963308)));
    // 0x2742b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2742b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2742b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2742b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2742bc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2742bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2742c0: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x2742C0u;
    SET_GPR_U32(ctx, 31, 0x2742C8u);
    ctx->pc = 0x2742C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2742C0u;
    // 0x2742c4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x2742C0u, 0x2742C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2742C8u;
label_2742c8:
    // 0x2742c8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2742c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2742cc:
    // 0x2742cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2742ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2742d0:
    // 0x2742d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2742d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2742d4:
    // 0x2742d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2742d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2742d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2742D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2742DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2742D8u;
        // 0x2742dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2742D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2742E0u;
}
