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

// Function: sub_0063D418
// Address: 0x63d418 - 0x63d738
void sub_0063D418_0x63d418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063D418_0x63d418");
#endif

    switch (ctx->pc) {
        case 0x63d498u: goto label_63d498;
        case 0x63d4c8u: goto label_63d4c8;
        case 0x63d564u: goto label_63d564;
        case 0x63d610u: goto label_63d610;
        case 0x63d634u: goto label_63d634;
        case 0x63d650u: goto label_63d650;
        case 0x63d6d8u: goto label_63d6d8;
        case 0x63d700u: goto label_63d700;
        default: break;
    }

    ctx->pc = 0x63d418u;

    // 0x63d418: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x63d418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x63d41c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x63d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x63d420: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x63d420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x63d424: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x63d424u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x63d428: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x63d428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x63d42c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x63d42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d430: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x63d430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x63d434: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x63d434u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d438: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x63d438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x63d43c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63d43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63d440: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x63d440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x63d444: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x63d444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x63d448: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x63d448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x63d44c: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x63d44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x63d450: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x63d450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x63d454: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x63d454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x63d458: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x63d458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x63d45c: 0xafa500d8  sw          $a1, 0xD8($sp)
    ctx->pc = 0x63d45cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 5));
    // 0x63d460: 0x164200a7  bne         $s2, $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x63D460u;
    {
        const bool branch_taken_0x63d460 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x63D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D460u;
        // 0x63d464: 0xafa000dc  sw          $zero, 0xDC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d460) {
            ctx->pc = 0x63D700u;
            goto label_63d700;
        }
    }
    ctx->pc = 0x63D468u;
    // 0x63d468: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x63d468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d46c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x63d46cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x63d470: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x63d470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x63d474: 0x93859ff0  lbu         $a1, -0x6010($gp)
    ctx->pc = 0x63d474u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942704)));
    // 0x63d478: 0x8c649e2c  lw          $a0, -0x61D4($v1)
    ctx->pc = 0x63d478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942252)));
    // 0x63d47c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x63d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x63d480: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x63D480u;
    {
        const bool branch_taken_0x63d480 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D480u;
        // 0x63d484: 0x8c530000  lw          $s3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d480) {
            ctx->pc = 0x63D49Cu;
            goto label_63d49c;
        }
    }
    ctx->pc = 0x63D488u;
    // 0x63d488: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x63d488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x63d48c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x63d48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d490: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x63D490u;
    SET_GPR_U32(ctx, 31, 0x63D498u);
    ctx->pc = 0x63D494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D490u;
    // 0x63d494: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x63D490u, 0x63D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D498u;
label_63d498:
    // 0x63d498: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63d498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63d49c:
    // 0x63d49c: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x63d49cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x63d4a0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x63d4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x63d4a4: 0x246328a8  addiu       $v1, $v1, 0x28A8
    ctx->pc = 0x63d4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10408));
    // 0x63d4a8: 0xc38821  addu        $s1, $a2, $v1
    ctx->pc = 0x63d4a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x63d4ac: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x63d4acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x63d4b0: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x63D4B0u;
    {
        const bool branch_taken_0x63d4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x63D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D4B0u;
        // 0x63d4b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d4b0) {
            ctx->pc = 0x63D4D4u;
            goto label_63d4d4;
        }
    }
    ctx->pc = 0x63D4B8u;
    // 0x63d4b8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x63d4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x63d4bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x63d4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d4c0: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x63D4C0u;
    SET_GPR_U32(ctx, 31, 0x63D4C8u);
    ctx->pc = 0x63D4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D4C0u;
    // 0x63d4c4: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x63D4C0u, 0x63D4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D4C8u;
label_63d4c8:
    // 0x63d4c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63d4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d4cc: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63D4CCu;
    {
        const bool branch_taken_0x63d4cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x63d4cc) {
            ctx->pc = 0x63D4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63D4CCu;
            // 0x63d4d0: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63D4D4u;
            goto label_63d4d4;
        }
    }
    ctx->pc = 0x63D4D4u;
label_63d4d4:
    // 0x63d4d4: 0x1600004f  bnez        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x63D4D4u;
    {
        const bool branch_taken_0x63d4d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D4D4u;
        // 0x63d4d8: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d4d4) {
            ctx->pc = 0x63D614u;
            goto label_63d614;
        }
    }
    ctx->pc = 0x63D4DCu;
    // 0x63d4dc: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x63d4dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x63d4e0: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x63d4e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63d4e4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x63d4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x63d4e8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x63d4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x63d4ec: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x63d4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x63d4f0: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x63d4f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x63d4f4: 0xaeb70004  sw          $s7, 0x4($s5)
    ctx->pc = 0x63d4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 23));
    // 0x63d4f8: 0x13203c  dsll32      $a0, $s3, 0
    ctx->pc = 0x63d4f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 0));
    // 0x63d4fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x63d4fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x63d500: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x63d500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x63d504: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x63d504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x63d508: 0x36520006  ori         $s2, $s2, 0x6
    ctx->pc = 0x63d508u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)6);
    // 0x63d50c: 0x24160006  addiu       $s6, $zero, 0x6
    ctx->pc = 0x63d50cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63d510: 0x82f025  or          $fp, $a0, $v0
    ctx->pc = 0x63d510u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x63d514: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x63d514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x63d518: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x63d518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x63d51c: 0x3c025259  lui         $v0, 0x5259
    ctx->pc = 0x63d51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21081 << 16));
    // 0x63d520: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x63d520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x63d524: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x63d524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x63d528: 0x82a025  or          $s4, $a0, $v0
    ctx->pc = 0x63d528u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x63d52c: 0xafb70030  sw          $s7, 0x30($sp)
    ctx->pc = 0x63d52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 23));
    // 0x63d530: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d534: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x63d534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x63d538: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x63d538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d53c: 0xafb60050  sw          $s6, 0x50($sp)
    ctx->pc = 0x63d53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 22));
    // 0x63d540: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x63d540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d544: 0xfe3e0008  sd          $fp, 0x8($s1)
    ctx->pc = 0x63d544u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 30));
    // 0x63d548: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x63d548u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d54c: 0xafb70060  sw          $s7, 0x60($sp)
    ctx->pc = 0x63d54cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 23));
    // 0x63d550: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x63d550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x63d554: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x63d554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x63d558: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x63d558u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d55c: 0xc1febac  jal         func_7FAEB0
    ctx->pc = 0x63D55Cu;
    SET_GPR_U32(ctx, 31, 0x63D564u);
    ctx->pc = 0x63D560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D55Cu;
    // 0x63d560: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAEB0u, 0x63D55Cu, 0x63D564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D564u;
label_63d564:
    // 0x63d564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63d564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d568: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x63D568u;
    {
        const bool branch_taken_0x63d568 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D568u;
        // 0x63d56c: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d568) {
            ctx->pc = 0x63D618u;
            goto label_63d618;
        }
    }
    ctx->pc = 0x63D570u;
    // 0x63d570: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x63d570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x63d574: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x63d574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x63d578: 0x93839ff0  lbu         $v1, -0x6010($gp)
    ctx->pc = 0x63d578u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942704)));
    // 0x63d57c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x63d57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x63d580: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x63d580u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x63d584: 0xffb40058  sd          $s4, 0x58($sp)
    ctx->pc = 0x63d584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 20));
    // 0x63d588: 0xafb60050  sw          $s6, 0x50($sp)
    ctx->pc = 0x63d588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 22));
    // 0x63d58c: 0xae370010  sw          $s7, 0x10($s1)
    ctx->pc = 0x63d58cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 23));
    // 0x63d590: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x63D590u;
    {
        const bool branch_taken_0x63d590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D590u;
        // 0x63d594: 0xafa40068  sw          $a0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d590) {
            ctx->pc = 0x63D5D8u;
            goto label_63d5d8;
        }
    }
    ctx->pc = 0x63D598u;
    // 0x63d598: 0x27a50078  addiu       $a1, $sp, 0x78
    ctx->pc = 0x63d598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x63d59c: 0xafb20098  sw          $s2, 0x98($sp)
    ctx->pc = 0x63d59cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 18));
    // 0x63d5a0: 0xafb60078  sw          $s6, 0x78($sp)
    ctx->pc = 0x63d5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 22));
    // 0x63d5a4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x63d5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x63d5a8: 0xfcbe0008  sd          $fp, 0x8($a1)
    ctx->pc = 0x63d5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 30));
    // 0x63d5ac: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x63d5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x63d5b0: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x63d5b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x63d5b4: 0xafb100a8  sw          $s1, 0xA8($sp)
    ctx->pc = 0x63d5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 17));
    // 0x63d5b8: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x63d5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x63d5bc: 0xafb700dc  sw          $s7, 0xDC($sp)
    ctx->pc = 0x63d5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 23));
    // 0x63d5c0: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x63d5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x63d5c4: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x63d5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x63d5c8: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x63d5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x63d5cc: 0xafa500b8  sw          $a1, 0xB8($sp)
    ctx->pc = 0x63d5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 5));
    // 0x63d5d0: 0xafb70088  sw          $s7, 0x88($sp)
    ctx->pc = 0x63d5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 23));
    // 0x63d5d4: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x63d5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
label_63d5d8:
    // 0x63d5d8: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x63d5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x63d5dc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x63d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63d5e0: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x63d5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x63d5e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x63d5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d5e8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x63d5e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63d5ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d5f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63d5f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d5f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x63d5f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d5f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63d5f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d5fc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x63d5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x63d600: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x63d600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x63d604: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x63d604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x63d608: 0xc1fe64e  jal         func_7F9938
    ctx->pc = 0x63D608u;
    SET_GPR_U32(ctx, 31, 0x63D610u);
    ctx->pc = 0x63D60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D608u;
    // 0x63d60c: 0xaeb70004  sw          $s7, 0x4($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9938u, 0x63D608u, 0x63D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D610u;
label_63d610:
    // 0x63d610: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63d610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63d614:
    // 0x63d614: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x63d614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_63d618:
    // 0x63d618: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x63D618u;
    {
        const bool branch_taken_0x63d618 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D618u;
        // 0x63d61c: 0xafa200d4  sw          $v0, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d618) {
            ctx->pc = 0x63D700u;
            goto label_63d700;
        }
    }
    ctx->pc = 0x63D620u;
    // 0x63d620: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63d620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63d624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d628: 0x24a537f0  addiu       $a1, $a1, 0x37F0
    ctx->pc = 0x63d628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14320));
    // 0x63d62c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63D62Cu;
    SET_GPR_U32(ctx, 31, 0x63D634u);
    ctx->pc = 0x63D630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D62Cu;
    // 0x63d630: 0x27a600d4  addiu       $a2, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63D62Cu, 0x63D634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D634u;
label_63d634:
    // 0x63d634: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63d634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d638: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x63D638u;
    {
        const bool branch_taken_0x63d638 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D638u;
        // 0x63d63c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d638) {
            ctx->pc = 0x63D704u;
            goto label_63d704;
        }
    }
    ctx->pc = 0x63D640u;
    // 0x63d640: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x63d640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x63d644: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x63d644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63d648: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x63D648u;
    SET_GPR_U32(ctx, 31, 0x63D650u);
    ctx->pc = 0x63D64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D648u;
    // 0x63d64c: 0x24847798  addiu       $a0, $a0, 0x7798 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x63D648u, 0x63D650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D650u;
label_63d650:
    // 0x63d650: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x63d650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x63d654: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x63d654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x63d658: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x63d658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x63d65c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x63d65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x63d660: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x63d660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x63d664: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x63d664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x63d668: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x63d668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x63d66c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x63d66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63d670: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x63d670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x63d674: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x63d674u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x63d678: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x63d678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x63d67c: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x63d67cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x63d680: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x63d680u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x63d684: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x63d684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x63d688: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x63d688u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x63d68c: 0x13103c  dsll32      $v0, $s3, 0
    ctx->pc = 0x63d68cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 0));
    // 0x63d690: 0x3c035259  lui         $v1, 0x5259
    ctx->pc = 0x63d690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21081 << 16));
    // 0x63d694: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x63d694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x63d698: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x63d698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63d69c: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x63d69cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x63d6a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x63d6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x63d6a4: 0xad040020  sw          $a0, 0x20($t0)
    ctx->pc = 0x63d6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 4));
    // 0x63d6a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x63d6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63d6ac: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x63d6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x63d6b0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x63d6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x63d6b4: 0xffa20058  sd          $v0, 0x58($sp)
    ctx->pc = 0x63d6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 2));
    // 0x63d6b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x63d6b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d6bc: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x63d6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x63d6c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d6c4: 0xafa70068  sw          $a3, 0x68($sp)
    ctx->pc = 0x63d6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 7));
    // 0x63d6c8: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x63d6c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x63d6cc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x63d6ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d6d0: 0xc1fe8da  jal         func_7FA368
    ctx->pc = 0x63D6D0u;
    SET_GPR_U32(ctx, 31, 0x63D6D8u);
    ctx->pc = 0x63D6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D6D0u;
    // 0x63d6d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA368u, 0x63D6D0u, 0x63D6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D6D8u;
label_63d6d8:
    // 0x63d6d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63d6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d6dc: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63D6DCu;
    {
        const bool branch_taken_0x63d6dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D6DCu;
        // 0x63d6e0: 0x8fa400d8  lw          $a0, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d6dc) {
            ctx->pc = 0x63D6F8u;
            goto label_63d6f8;
        }
    }
    ctx->pc = 0x63D6E4u;
    // 0x63d6e4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x63d6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x63d6e8: 0x24c628a8  addiu       $a2, $a2, 0x28A8
    ctx->pc = 0x63d6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10408));
    // 0x63d6ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63d6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63d6f0: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x63d6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x63d6f4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x63d6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_63d6f8:
    // 0x63d6f8: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x63D6F8u;
    SET_GPR_U32(ctx, 31, 0x63D700u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x63D6F8u, 0x63D700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D700u;
label_63d700:
    // 0x63d700: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x63d700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_63d704:
    // 0x63d704: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x63d704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x63d708: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x63d708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x63d70c: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x63d70cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x63d710: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x63d710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x63d714: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x63d714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x63d718: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x63d718u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x63d71c: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x63d71cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x63d720: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x63d720u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x63d724: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x63d724u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x63d728: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x63d728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x63d72c: 0x3e00008  jr          $ra
    ctx->pc = 0x63D72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63D730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D72Cu;
        // 0x63d730: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63D72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63D734u;
    // 0x63d734: 0x0  nop
    ctx->pc = 0x63d734u;
    // NOP
}
