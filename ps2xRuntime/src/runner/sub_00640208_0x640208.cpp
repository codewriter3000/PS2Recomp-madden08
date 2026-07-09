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

// Function: sub_00640208
// Address: 0x640208 - 0x640450
void sub_00640208_0x640208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00640208_0x640208");
#endif

    switch (ctx->pc) {
        case 0x6402f8u: goto label_6402f8;
        case 0x640384u: goto label_640384;
        case 0x6403e0u: goto label_6403e0;
        case 0x64040cu: goto label_64040c;
        default: break;
    }

    ctx->pc = 0x640208u;

    // 0x640208: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x640208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x64020c: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x64020cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x640210: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x640210u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640214: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x640214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x640218: 0x141a02  srl         $v1, $s4, 8
    ctx->pc = 0x640218u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 8));
    // 0x64021c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x64021cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x640220: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x640220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x640224: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x640224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x640228: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x640228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x64022c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x64022cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640230: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x640230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x640234: 0x2c620061  sltiu       $v0, $v1, 0x61
    ctx->pc = 0x640234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x640238: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x640238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x64023c: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x64023cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x640240: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x640240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x640244: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x640244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x640248: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x640248u;
    {
        const bool branch_taken_0x640248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640248u;
        // 0x64024c: 0xafa400b0  sw          $a0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640248) {
            ctx->pc = 0x640264u;
            goto label_640264;
        }
    }
    ctx->pc = 0x640250u;
    // 0x640250: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x640250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x640254: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x640254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x640258: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x640258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x64025c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64025Cu;
    {
        const bool branch_taken_0x64025c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64025Cu;
        // 0x640260: 0x8055ff9f  lb          $s5, -0x61($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967199)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64025c) {
            ctx->pc = 0x640274u;
            goto label_640274;
        }
    }
    ctx->pc = 0x640264u;
label_640264:
    // 0x640264: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x640264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x640268: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x640268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x64026c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x64026cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x640270: 0x8055ffbf  lb          $s5, -0x41($v0)
    ctx->pc = 0x640270u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967231)));
label_640274:
    // 0x640274: 0x6a00067  bltz        $s5, . + 4 + (0x67 << 2)
    ctx->pc = 0x640274u;
    {
        const bool branch_taken_0x640274 = (GPR_S32(ctx, 21) < 0);
        ctx->pc = 0x640278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640274u;
        // 0x640278: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640274) {
            ctx->pc = 0x640414u;
            goto label_640414;
        }
    }
    ctx->pc = 0x64027Cu;
    // 0x64027c: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x64027cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x640280: 0x8c859e28  lw          $a1, -0x61D8($a0)
    ctx->pc = 0x640280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294942248)));
    // 0x640284: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x640284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x640288: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x640288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x64028c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x64028cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x640290: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x640290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x640294: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x640294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x640298: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x640298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x64029c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x64029cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6402a0: 0x24170006  addiu       $s7, $zero, 0x6
    ctx->pc = 0x6402a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6402a4: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x6402a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x6402a8: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x6402a8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6402ac: 0x11903c  dsll32      $s2, $s1, 0
    ctx->pc = 0x6402acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 0));
    // 0x6402b0: 0xafb70050  sw          $s7, 0x50($sp)
    ctx->pc = 0x6402b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 23));
    // 0x6402b4: 0x2442025  or          $a0, $s2, $a0
    ctx->pc = 0x6402b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) | GPR_U64(ctx, 4));
    // 0x6402b8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6402b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6402bc: 0xffa40058  sd          $a0, 0x58($sp)
    ctx->pc = 0x6402bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 4));
    // 0x6402c0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x6402c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6402c4: 0xacde0010  sw          $fp, 0x10($a2)
    ctx->pc = 0x6402c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 30));
    // 0x6402c8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6402c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6402cc: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x6402ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x6402d0: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x6402d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6402d4: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x6402d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6402d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6402d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6402dc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x6402dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x6402e0: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x6402e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x6402e4: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x6402e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x6402e8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6402e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6402ec: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x6402ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x6402f0: 0xc18ff3a  jal         func_63FCE8
    ctx->pc = 0x6402F0u;
    SET_GPR_U32(ctx, 31, 0x6402F8u);
    ctx->pc = 0x6402F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6402F0u;
    // 0x6402f4: 0xac530004  sw          $s3, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FCE8u, 0x6402F0u, 0x6402F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6402F8u;
label_6402f8:
    // 0x6402f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6402f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6402fc: 0x10730013  beq         $v1, $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x6402FCu;
    {
        const bool branch_taken_0x6402fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x640300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6402FCu;
        // 0x640300: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6402fc) {
            ctx->pc = 0x64034Cu;
            goto label_64034c;
        }
    }
    ctx->pc = 0x640304u;
    // 0x640304: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x640304u;
    {
        const bool branch_taken_0x640304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x640304) {
            ctx->pc = 0x64031Cu;
            goto label_64031c;
        }
    }
    ctx->pc = 0x64030Cu;
    // 0x64030c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x64030Cu;
    {
        const bool branch_taken_0x64030c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x640310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64030Cu;
        // 0x640310: 0x14183c  dsll32      $v1, $s4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64030c) {
            ctx->pc = 0x64032Cu;
            goto label_64032c;
        }
    }
    ctx->pc = 0x640314u;
    // 0x640314: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x640314u;
    {
        const bool branch_taken_0x640314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640314u;
        // 0x640318: 0x24030082  addiu       $v1, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640314) {
            ctx->pc = 0x6403E4u;
            goto label_6403e4;
        }
    }
    ctx->pc = 0x64031Cu;
label_64031c:
    // 0x64031c: 0x107e001b  beq         $v1, $fp, . + 4 + (0x1B << 2)
    ctx->pc = 0x64031Cu;
    {
        const bool branch_taken_0x64031c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 30));
        ctx->pc = 0x640320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64031Cu;
        // 0x640320: 0x14183c  dsll32      $v1, $s4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64031c) {
            ctx->pc = 0x64038Cu;
            goto label_64038c;
        }
    }
    ctx->pc = 0x640324u;
    // 0x640324: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x640324u;
    {
        const bool branch_taken_0x640324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640324u;
        // 0x640328: 0x24030082  addiu       $v1, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640324) {
            ctx->pc = 0x6403E4u;
            goto label_6403e4;
        }
    }
    ctx->pc = 0x64032Cu;
label_64032c:
    // 0x64032c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x64032cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x640330: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x640330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x640334: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x640334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x640338: 0x2431825  or          $v1, $s2, $v1
    ctx->pc = 0x640338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x64033c: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x64033cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x640340: 0xffa40028  sd          $a0, 0x28($sp)
    ctx->pc = 0x640340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 4));
    // 0x640344: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x640344u;
    {
        const bool branch_taken_0x640344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640344u;
        // 0x640348: 0x3442000d  ori         $v0, $v0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
        ctx->in_delay_slot = false;
        if (branch_taken_0x640344) {
            ctx->pc = 0x6403A8u;
            goto label_6403a8;
        }
    }
    ctx->pc = 0x64034Cu;
label_64034c:
    // 0x64034c: 0xafb10034  sw          $s1, 0x34($sp)
    ctx->pc = 0x64034cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
    // 0x640350: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x640350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x640354: 0xafb40038  sw          $s4, 0x38($sp)
    ctx->pc = 0x640354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 20));
    // 0x640358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x640358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64035c: 0xafb60030  sw          $s6, 0x30($sp)
    ctx->pc = 0x64035cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 22));
    // 0x640360: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x640360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640364: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x640364u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x640368: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x640368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64036c: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x64036cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x640370: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x640370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x640374: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x640374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x640378: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x640378u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64037c: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x64037Cu;
    SET_GPR_U32(ctx, 31, 0x640384u);
    ctx->pc = 0x640380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64037Cu;
    // 0x640380: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x64037Cu, 0x640384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640384u;
label_640384:
    // 0x640384: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x640384u;
    {
        const bool branch_taken_0x640384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640384u;
        // 0x640388: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640384) {
            ctx->pc = 0x6403E4u;
            goto label_6403e4;
        }
    }
    ctx->pc = 0x64038Cu;
label_64038c:
    // 0x64038c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x64038cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x640390: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x640390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x640394: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x640394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x640398: 0x2431825  or          $v1, $s2, $v1
    ctx->pc = 0x640398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x64039c: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x64039cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6403a0: 0xffa40028  sd          $a0, 0x28($sp)
    ctx->pc = 0x6403a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 4));
    // 0x6403a4: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x6403a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
label_6403a8:
    // 0x6403a8: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x6403a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x6403ac: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6403acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6403b0: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x6403b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x6403b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6403b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6403b8: 0xffa30088  sd          $v1, 0x88($sp)
    ctx->pc = 0x6403b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 3));
    // 0x6403bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6403bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6403c0: 0xafb70080  sw          $s7, 0x80($sp)
    ctx->pc = 0x6403c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 23));
    // 0x6403c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6403c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6403c8: 0xacf30010  sw          $s3, 0x10($a3)
    ctx->pc = 0x6403c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 19));
    // 0x6403cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6403ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6403d0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6403d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6403d4: 0xafb60098  sw          $s6, 0x98($sp)
    ctx->pc = 0x6403d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 22));
    // 0x6403d8: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x6403D8u;
    SET_GPR_U32(ctx, 31, 0x6403E0u);
    ctx->pc = 0x6403DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6403D8u;
    // 0x6403dc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x6403D8u, 0x6403E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6403E0u;
label_6403e0:
    // 0x6403e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6403e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6403e4:
    // 0x6403e4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6403e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6403e8: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6403E8u;
    {
        const bool branch_taken_0x6403e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6403ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6403E8u;
        // 0x6403ec: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6403e8) {
            ctx->pc = 0x64041Cu;
            goto label_64041c;
        }
    }
    ctx->pc = 0x6403F0u;
    // 0x6403f0: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x6403f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6403f4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6403f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6403f8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x6403f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6403fc: 0x32a900ff  andi        $t1, $s5, 0xFF
    ctx->pc = 0x6403fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x640400: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x640400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x640404: 0xc18f5ce  jal         func_63D738
    ctx->pc = 0x640404u;
    SET_GPR_U32(ctx, 31, 0x64040Cu);
    ctx->pc = 0x640408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640404u;
    // 0x640408: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D738u, 0x640404u, 0x64040Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64040Cu;
label_64040c:
    // 0x64040c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x64040Cu;
    {
        const bool branch_taken_0x64040c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64040Cu;
        // 0x640410: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64040c) {
            ctx->pc = 0x640418u;
            goto label_640418;
        }
    }
    ctx->pc = 0x640414u;
label_640414:
    // 0x640414: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x640414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
label_640418:
    // 0x640418: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x640418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_64041c:
    // 0x64041c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x64041cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640420: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x640420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x640424: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x640424u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x640428: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x640428u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x64042c: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x64042cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x640430: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x640430u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x640434: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x640434u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x640438: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x640438u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x64043c: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x64043cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x640440: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x640440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x640444: 0x3e00008  jr          $ra
    ctx->pc = 0x640444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x640448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640444u;
        // 0x640448: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x640444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64044Cu;
    // 0x64044c: 0x0  nop
    ctx->pc = 0x64044cu;
    // NOP
}
