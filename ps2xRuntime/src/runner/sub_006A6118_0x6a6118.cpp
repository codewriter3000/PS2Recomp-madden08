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

// Function: sub_006A6118
// Address: 0x6a6118 - 0x6a63d0
void sub_006A6118_0x6a6118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A6118_0x6a6118");
#endif

    switch (ctx->pc) {
        case 0x6a6288u: goto label_6a6288;
        case 0x6a6298u: goto label_6a6298;
        case 0x6a62a8u: goto label_6a62a8;
        case 0x6a62d0u: goto label_6a62d0;
        case 0x6a62e4u: goto label_6a62e4;
        case 0x6a62f8u: goto label_6a62f8;
        case 0x6a6308u: goto label_6a6308;
        case 0x6a632cu: goto label_6a632c;
        case 0x6a633cu: goto label_6a633c;
        case 0x6a6350u: goto label_6a6350;
        case 0x6a6360u: goto label_6a6360;
        case 0x6a6370u: goto label_6a6370;
        case 0x6a6380u: goto label_6a6380;
        case 0x6a63a0u: goto label_6a63a0;
        case 0x6a63b4u: goto label_6a63b4;
        default: break;
    }

    ctx->pc = 0x6a6118u;

    // 0x6a6118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a6118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a611c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a611cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a6120: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a6120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a6124: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x6a6124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x6a6128: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a6128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a612c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6a612cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6130: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6a6130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6134: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6a6134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6a6138: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6A6138u;
    {
        const bool branch_taken_0x6a6138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6138u;
        // 0x6a613c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6138) {
            ctx->pc = 0x6A61E8u;
            goto label_6a61e8;
        }
    }
    ctx->pc = 0x6A6140u;
    // 0x6a6140: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a6140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a6144: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6a6144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x6a6148: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6a6148u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6a614c: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x6A614Cu;
    {
        const bool branch_taken_0x6a614c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A614Cu;
        // 0x6a6150: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a614c) {
            ctx->pc = 0x6A63BCu;
            goto label_6a63bc;
        }
    }
    ctx->pc = 0x6A6154u;
    // 0x6a6154: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a6154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a6158: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x6a6158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x6a615c: 0x10820063  beq         $a0, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x6A615Cu;
    {
        const bool branch_taken_0x6a615c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A6160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A615Cu;
        // 0x6a6160: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a615c) {
            ctx->pc = 0x6A62ECu;
            goto label_6a62ec;
        }
    }
    ctx->pc = 0x6A6164u;
    // 0x6a6164: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A6164u;
    {
        const bool branch_taken_0x6a6164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a6164) {
            ctx->pc = 0x6A61A8u;
            goto label_6a61a8;
        }
    }
    ctx->pc = 0x6A616Cu;
    // 0x6a616c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a616cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a6170: 0x10820043  beq         $a0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x6A6170u;
    {
        const bool branch_taken_0x6a6170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A6174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6170u;
        // 0x6a6174: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6170) {
            ctx->pc = 0x6A6280u;
            goto label_6a6280;
        }
    }
    ctx->pc = 0x6A6178u;
    // 0x6a6178: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A6178u;
    {
        const bool branch_taken_0x6a6178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6178u;
        // 0x6a617c: 0x240200d2  addiu       $v0, $zero, 0xD2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6178) {
            ctx->pc = 0x6A6190u;
            goto label_6a6190;
        }
    }
    ctx->pc = 0x6A6180u;
    // 0x6a6180: 0x10820070  beq         $a0, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x6A6180u;
    {
        const bool branch_taken_0x6a6180 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A6184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6180u;
        // 0x6a6184: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6180) {
            ctx->pc = 0x6A6344u;
            goto label_6a6344;
        }
    }
    ctx->pc = 0x6A6188u;
    // 0x6a6188: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x6A6188u;
    {
        const bool branch_taken_0x6a6188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6188u;
        // 0x6a618c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6188) {
            ctx->pc = 0x6A63C0u;
            goto label_6a63c0;
        }
    }
    ctx->pc = 0x6A6190u;
label_6a6190:
    // 0x6a6190: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a6190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a6194: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6a6194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6a6198: 0x1082003d  beq         $a0, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x6A6198u;
    {
        const bool branch_taken_0x6a6198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6198u;
        // 0x6a619c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6198) {
            ctx->pc = 0x6A6290u;
            goto label_6a6290;
        }
    }
    ctx->pc = 0x6A61A0u;
    // 0x6a61a0: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x6A61A0u;
    {
        const bool branch_taken_0x6a61a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A61A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A61A0u;
        // 0x6a61a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a61a0) {
            ctx->pc = 0x6A63C0u;
            goto label_6a63c0;
        }
    }
    ctx->pc = 0x6A61A8u;
label_6a61a8:
    // 0x6a61a8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a61a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a61ac: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x6a61acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x6a61b0: 0x10820042  beq         $a0, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x6A61B0u;
    {
        const bool branch_taken_0x6a61b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A61B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A61B0u;
        // 0x6a61b4: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a61b0) {
            ctx->pc = 0x6A62BCu;
            goto label_6a62bc;
        }
    }
    ctx->pc = 0x6A61B8u;
    // 0x6a61b8: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x6A61B8u;
    {
        const bool branch_taken_0x6a61b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A61BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A61B8u;
        // 0x6a61bc: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a61b8) {
            ctx->pc = 0x6A62B0u;
            goto label_6a62b0;
        }
    }
    ctx->pc = 0x6A61C0u;
    // 0x6a61c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a61c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a61c4: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x6a61c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x6a61c8: 0x50820051  beql        $a0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x6A61C8u;
    {
        const bool branch_taken_0x6a61c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a61c8) {
            ctx->pc = 0x6A61CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A61C8u;
            // 0x6a61cc: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A6310u;
            goto label_6a6310;
        }
    }
    ctx->pc = 0x6A61D0u;
    // 0x6a61d0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a61d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a61d4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x6a61d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x6a61d8: 0x1082004f  beq         $a0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x6A61D8u;
    {
        const bool branch_taken_0x6a61d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A61DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A61D8u;
        // 0x6a61dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a61d8) {
            ctx->pc = 0x6A6318u;
            goto label_6a6318;
        }
    }
    ctx->pc = 0x6A61E0u;
    // 0x6a61e0: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x6A61E0u;
    {
        const bool branch_taken_0x6a61e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A61E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A61E0u;
        // 0x6a61e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a61e0) {
            ctx->pc = 0x6A63C0u;
            goto label_6a63c0;
        }
    }
    ctx->pc = 0x6A61E8u;
label_6a61e8:
    // 0x6a61e8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a61e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a61ec: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x6a61ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    // 0x6a61f0: 0x1082006d  beq         $a0, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x6A61F0u;
    {
        const bool branch_taken_0x6a61f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A61F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A61F0u;
        // 0x6a61f4: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a61f0) {
            ctx->pc = 0x6A63A8u;
            goto label_6a63a8;
        }
    }
    ctx->pc = 0x6A61F8u;
    // 0x6a61f8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A61F8u;
    {
        const bool branch_taken_0x6a61f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a61f8) {
            ctx->pc = 0x6A6240u;
            goto label_6a6240;
        }
    }
    ctx->pc = 0x6A6200u;
    // 0x6a6200: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a6200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a6204: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x6a6204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x6a6208: 0x10820025  beq         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6A6208u;
    {
        const bool branch_taken_0x6a6208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6208u;
        // 0x6a620c: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6208) {
            ctx->pc = 0x6A62A0u;
            goto label_6a62a0;
        }
    }
    ctx->pc = 0x6A6210u;
    // 0x6a6210: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6A6210u;
    {
        const bool branch_taken_0x6a6210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a6210) {
            ctx->pc = 0x6A62DCu;
            goto label_6a62dc;
        }
    }
    ctx->pc = 0x6A6218u;
    // 0x6a6218: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a6218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a621c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x6a621cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x6a6220: 0x10820037  beq         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x6A6220u;
    {
        const bool branch_taken_0x6a6220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a6220) {
            ctx->pc = 0x6A6300u;
            goto label_6a6300;
        }
    }
    ctx->pc = 0x6A6228u;
    // 0x6a6228: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a6228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a622c: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x6a622cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x6a6230: 0x10820040  beq         $a0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x6A6230u;
    {
        const bool branch_taken_0x6a6230 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A6234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6230u;
        // 0x6a6234: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6230) {
            ctx->pc = 0x6A6334u;
            goto label_6a6334;
        }
    }
    ctx->pc = 0x6A6238u;
    // 0x6a6238: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x6A6238u;
    {
        const bool branch_taken_0x6a6238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6238u;
        // 0x6a623c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6238) {
            ctx->pc = 0x6A63C0u;
            goto label_6a63c0;
        }
    }
    ctx->pc = 0x6A6240u;
label_6a6240:
    // 0x6a6240: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a6240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a6244: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x6a6244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    // 0x6a6248: 0x10820047  beq         $a0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x6A6248u;
    {
        const bool branch_taken_0x6a6248 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6248u;
        // 0x6a624c: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6248) {
            ctx->pc = 0x6A6368u;
            goto label_6a6368;
        }
    }
    ctx->pc = 0x6A6250u;
    // 0x6a6250: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x6A6250u;
    {
        const bool branch_taken_0x6a6250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a6250) {
            ctx->pc = 0x6A6358u;
            goto label_6a6358;
        }
    }
    ctx->pc = 0x6A6258u;
    // 0x6a6258: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a6258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a625c: 0x34420015  ori         $v0, $v0, 0x15
    ctx->pc = 0x6a625cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
    // 0x6a6260: 0x10820045  beq         $a0, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x6A6260u;
    {
        const bool branch_taken_0x6a6260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a6260) {
            ctx->pc = 0x6A6378u;
            goto label_6a6378;
        }
    }
    ctx->pc = 0x6A6268u;
    // 0x6a6268: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a6268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a626c: 0x34420016  ori         $v0, $v0, 0x16
    ctx->pc = 0x6a626cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    // 0x6a6270: 0x10820045  beq         $a0, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x6A6270u;
    {
        const bool branch_taken_0x6a6270 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6270u;
        // 0x6a6274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6270) {
            ctx->pc = 0x6A6388u;
            goto label_6a6388;
        }
    }
    ctx->pc = 0x6A6278u;
    // 0x6a6278: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x6A6278u;
    {
        const bool branch_taken_0x6a6278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6278u;
        // 0x6a627c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6278) {
            ctx->pc = 0x6A63C0u;
            goto label_6a63c0;
        }
    }
    ctx->pc = 0x6A6280u;
label_6a6280:
    // 0x6a6280: 0xc1a97e8  jal         func_6A5FA0
    ctx->pc = 0x6A6280u;
    SET_GPR_U32(ctx, 31, 0x6A6288u);
    ctx->pc = 0x6A5FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5FA0u, 0x6A6280u, 0x6A6288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6288u;
label_6a6288:
    // 0x6a6288: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x6A6288u;
    {
        const bool branch_taken_0x6a6288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6288u;
        // 0x6a628c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6288) {
            ctx->pc = 0x6A63BCu;
            goto label_6a63bc;
        }
    }
    ctx->pc = 0x6A6290u;
label_6a6290:
    // 0x6a6290: 0xc1a97f2  jal         func_6A5FC8
    ctx->pc = 0x6A6290u;
    SET_GPR_U32(ctx, 31, 0x6A6298u);
    ctx->pc = 0x6A5FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5FC8u, 0x6A6290u, 0x6A6298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6298u;
label_6a6298:
    // 0x6a6298: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6A6298u;
    {
        const bool branch_taken_0x6a6298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6298u;
        // 0x6a629c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6298) {
            ctx->pc = 0x6A63BCu;
            goto label_6a63bc;
        }
    }
    ctx->pc = 0x6A62A0u;
label_6a62a0:
    // 0x6a62a0: 0xc1a9810  jal         func_6A6040
    ctx->pc = 0x6A62A0u;
    SET_GPR_U32(ctx, 31, 0x6A62A8u);
    ctx->pc = 0x6A6040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6040u, 0x6A62A0u, 0x6A62A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A62A8u;
label_6a62a8:
    // 0x6a62a8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x6A62A8u;
    {
        const bool branch_taken_0x6a62a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A62ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A62A8u;
        // 0x6a62ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a62a8) {
            ctx->pc = 0x6A63BCu;
            goto label_6a63bc;
        }
    }
    ctx->pc = 0x6A62B0u;
label_6a62b0:
    // 0x6a62b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a62b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a62b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A62B4u;
    {
        const bool branch_taken_0x6a62b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A62B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A62B4u;
        // 0x6a62b8: 0x24a508c8  addiu       $a1, $a1, 0x8C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a62b4) {
            ctx->pc = 0x6A62C8u;
            goto label_6a62c8;
        }
    }
    ctx->pc = 0x6A62BCu;
label_6a62bc:
    // 0x6a62bc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a62bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a62c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a62c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a62c4: 0x24a508f0  addiu       $a1, $a1, 0x8F0
    ctx->pc = 0x6a62c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2288));
label_6a62c8:
    // 0x6a62c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A62C8u;
    SET_GPR_U32(ctx, 31, 0x6A62D0u);
    ctx->pc = 0x6A62CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A62C8u;
    // 0x6a62cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A62C8u, 0x6A62D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A62D0u;
label_6a62d0:
    // 0x6a62d0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6a62d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a62d4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x6A62D4u;
    {
        const bool branch_taken_0x6a62d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A62D4u;
        // 0x6a62d8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a62d4) {
            ctx->pc = 0x6A63B8u;
            goto label_6a63b8;
        }
    }
    ctx->pc = 0x6A62DCu;
label_6a62dc:
    // 0x6a62dc: 0xc19f994  jal         func_67E650
    ctx->pc = 0x6A62DCu;
    SET_GPR_U32(ctx, 31, 0x6A62E4u);
    ctx->pc = 0x67E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E650u, 0x6A62DCu, 0x6A62E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A62E4u;
label_6a62e4:
    // 0x6a62e4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6A62E4u;
    {
        const bool branch_taken_0x6a62e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A62E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A62E4u;
        // 0x6a62e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a62e4) {
            ctx->pc = 0x6A63B8u;
            goto label_6a63b8;
        }
    }
    ctx->pc = 0x6A62ECu;
label_6a62ec:
    // 0x6a62ec: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x6a62ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a62f0: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x6A62F0u;
    SET_GPR_U32(ctx, 31, 0x6A62F8u);
    ctx->pc = 0x6A62F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A62F0u;
    // 0x6a62f4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x6A62F0u, 0x6A62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A62F8u;
label_6a62f8:
    // 0x6a62f8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6A62F8u;
    {
        const bool branch_taken_0x6a62f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A62F8u;
        // 0x6a62fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a62f8) {
            ctx->pc = 0x6A63BCu;
            goto label_6a63bc;
        }
    }
    ctx->pc = 0x6A6300u;
label_6a6300:
    // 0x6a6300: 0xc1a1eda  jal         func_687B68
    ctx->pc = 0x6A6300u;
    SET_GPR_U32(ctx, 31, 0x6A6308u);
    ctx->pc = 0x6A6304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6300u;
    // 0x6a6304: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687B68u, 0x6A6300u, 0x6A6308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6308u;
label_6a6308:
    // 0x6a6308: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6A6308u;
    {
        const bool branch_taken_0x6a6308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6308u;
        // 0x6a630c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6308) {
            ctx->pc = 0x6A63B8u;
            goto label_6a63b8;
        }
    }
    ctx->pc = 0x6A6310u;
label_6a6310:
    // 0x6a6310: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A6310u;
    {
        const bool branch_taken_0x6a6310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6310u;
        // 0x6a6314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6310) {
            ctx->pc = 0x6A6320u;
            goto label_6a6320;
        }
    }
    ctx->pc = 0x6A6318u;
label_6a6318:
    // 0x6a6318: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6a6318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a631c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a631cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6a6320:
    // 0x6a6320: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6a6320u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a6324: 0xc1a2022  jal         func_688088
    ctx->pc = 0x6A6324u;
    SET_GPR_U32(ctx, 31, 0x6A632Cu);
    ctx->pc = 0x6A6328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6324u;
    // 0x6a6328: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x688088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688088u, 0x6A6324u, 0x6A632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A632Cu;
label_6a632c:
    // 0x6a632c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6A632Cu;
    {
        const bool branch_taken_0x6a632c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A632Cu;
        // 0x6a6330: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a632c) {
            ctx->pc = 0x6A63BCu;
            goto label_6a63bc;
        }
    }
    ctx->pc = 0x6A6334u;
label_6a6334:
    // 0x6a6334: 0xc19f9ba  jal         func_67E6E8
    ctx->pc = 0x6A6334u;
    SET_GPR_U32(ctx, 31, 0x6A633Cu);
    ctx->pc = 0x6A6338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6334u;
    // 0x6a6338: 0x80640000  lb          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E8u, 0x6A6334u, 0x6A633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A633Cu;
label_6a633c:
    // 0x6a633c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6A633Cu;
    {
        const bool branch_taken_0x6a633c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A633Cu;
        // 0x6a6340: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a633c) {
            ctx->pc = 0x6A63B8u;
            goto label_6a63b8;
        }
    }
    ctx->pc = 0x6A6344u;
label_6a6344:
    // 0x6a6344: 0x80650004  lb          $a1, 0x4($v1)
    ctx->pc = 0x6a6344u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a6348: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x6A6348u;
    SET_GPR_U32(ctx, 31, 0x6A6350u);
    ctx->pc = 0x6A634Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6348u;
    // 0x6a634c: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x6A6348u, 0x6A6350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6350u;
label_6a6350:
    // 0x6a6350: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6A6350u;
    {
        const bool branch_taken_0x6a6350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6350u;
        // 0x6a6354: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6350) {
            ctx->pc = 0x6A63BCu;
            goto label_6a63bc;
        }
    }
    ctx->pc = 0x6A6358u;
label_6a6358:
    // 0x6a6358: 0xc1a1ec2  jal         func_687B08
    ctx->pc = 0x6A6358u;
    SET_GPR_U32(ctx, 31, 0x6A6360u);
    ctx->pc = 0x687B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687B08u, 0x6A6358u, 0x6A6360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6360u;
label_6a6360:
    // 0x6a6360: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6A6360u;
    {
        const bool branch_taken_0x6a6360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6360u;
        // 0x6a6364: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6360) {
            ctx->pc = 0x6A63B8u;
            goto label_6a63b8;
        }
    }
    ctx->pc = 0x6A6368u;
label_6a6368:
    // 0x6a6368: 0xc1a8e12  jal         func_6A3848
    ctx->pc = 0x6A6368u;
    SET_GPR_U32(ctx, 31, 0x6A6370u);
    ctx->pc = 0x6A3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3848u, 0x6A6368u, 0x6A6370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6370u;
label_6a6370:
    // 0x6a6370: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6A6370u;
    {
        const bool branch_taken_0x6a6370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6370u;
        // 0x6a6374: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6370) {
            ctx->pc = 0x6A63B8u;
            goto label_6a63b8;
        }
    }
    ctx->pc = 0x6A6378u;
label_6a6378:
    // 0x6a6378: 0xc1a9812  jal         func_6A6048
    ctx->pc = 0x6A6378u;
    SET_GPR_U32(ctx, 31, 0x6A6380u);
    ctx->pc = 0x6A6048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6048u, 0x6A6378u, 0x6A6380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6380u;
label_6a6380:
    // 0x6a6380: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6A6380u;
    {
        const bool branch_taken_0x6a6380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6380u;
        // 0x6a6384: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6380) {
            ctx->pc = 0x6A63B8u;
            goto label_6a63b8;
        }
    }
    ctx->pc = 0x6A6388u;
label_6a6388:
    // 0x6a6388: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6a6388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6a638c: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x6a638cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a6390: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6a6390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a6394: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x6a6394u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a6398: 0xc1a1fbe  jal         func_687EF8
    ctx->pc = 0x6A6398u;
    SET_GPR_U32(ctx, 31, 0x6A63A0u);
    ctx->pc = 0x6A639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6398u;
    // 0x6a639c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687EF8u, 0x6A6398u, 0x6A63A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A63A0u;
label_6a63a0:
    // 0x6a63a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6A63A0u;
    {
        const bool branch_taken_0x6a63a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A63A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A63A0u;
        // 0x6a63a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a63a0) {
            ctx->pc = 0x6A63BCu;
            goto label_6a63bc;
        }
    }
    ctx->pc = 0x6A63A8u;
label_6a63a8:
    // 0x6a63a8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x6a63a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a63ac: 0xc1a982a  jal         func_6A60A8
    ctx->pc = 0x6A63ACu;
    SET_GPR_U32(ctx, 31, 0x6A63B4u);
    ctx->pc = 0x6A63B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A63ACu;
    // 0x6a63b0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A60A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A60A8u, 0x6A63ACu, 0x6A63B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A63B4u;
label_6a63b4:
    // 0x6a63b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6a63b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_6a63b8:
    // 0x6a63b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a63b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a63bc:
    // 0x6a63bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a63bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6a63c0:
    // 0x6a63c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a63c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a63c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A63C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A63C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A63C4u;
        // 0x6a63c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A63C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A63CCu;
    // 0x6a63cc: 0x0  nop
    ctx->pc = 0x6a63ccu;
    // NOP
}
