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

// Function: FUN_005b1640
// Address: 0x5b1640 - 0x5b17d0
void FUN_005b1640_0x5b1640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b1640_0x5b1640");
#endif

    ctx->pc = 0x5b1640u;

    // 0x5b1640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b1640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b1644: 0xc4e40000  lwc1        $f4, 0x0($a3)
    ctx->pc = 0x5b1644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5b1648: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x5b1648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x5b164c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b164cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b1650: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x5b1650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x5b1654: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b1654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b1658: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x5b1658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b165c: 0x46022001  sub.s       $f0, $f4, $f2
    ctx->pc = 0x5b165cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x5b1660: 0x460000c5  abs.s       $f3, $f0
    ctx->pc = 0x5b1660u;
    ctx->f[3] = FPU_ABS_S(ctx->f[0]);
    // 0x5b1664: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x5b1664u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b1668: 0x0  nop
    ctx->pc = 0x5b1668u;
    // NOP
    // 0x5b166c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5B166Cu;
    {
        const bool branch_taken_0x5b166c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B1670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B166Cu;
        // 0x5b1670: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b166c) {
            ctx->pc = 0x5B16A4u;
            goto label_5b16a4;
        }
    }
    ctx->pc = 0x5B1674u;
    // 0x5b1674: 0x46041034  c.lt.s      $f2, $f4
    ctx->pc = 0x5b1674u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b1678: 0x0  nop
    ctx->pc = 0x5b1678u;
    // NOP
    // 0x5b167c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5B167Cu;
    {
        const bool branch_taken_0x5b167c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B1680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B167Cu;
        // 0x5b1680: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b167c) {
            ctx->pc = 0x5B1694u;
            goto label_5b1694;
        }
    }
    ctx->pc = 0x5B1684u;
    // 0x5b1684: 0x14a2000d  bne         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B1684u;
    {
        const bool branch_taken_0x5b1684 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B1688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1684u;
        // 0x5b1688: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1684) {
            ctx->pc = 0x5B16BCu;
            goto label_5b16bc;
        }
    }
    ctx->pc = 0x5B168Cu;
    // 0x5b168c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5B168Cu;
    {
        const bool branch_taken_0x5b168c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B168Cu;
        // 0x5b1690: 0x24030200  addiu       $v1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b168c) {
            ctx->pc = 0x5B16BCu;
            goto label_5b16bc;
        }
    }
    ctx->pc = 0x5B1694u;
label_5b1694:
    // 0x5b1694: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B1694u;
    {
        const bool branch_taken_0x5b1694 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1694u;
        // 0x5b1698: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1694) {
            ctx->pc = 0x5B16B8u;
            goto label_5b16b8;
        }
    }
    ctx->pc = 0x5B169Cu;
    // 0x5b169c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5B169Cu;
    {
        const bool branch_taken_0x5b169c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B169Cu;
        // 0x5b16a0: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b169c) {
            ctx->pc = 0x5B16B8u;
            goto label_5b16b8;
        }
    }
    ctx->pc = 0x5B16A4u;
label_5b16a4:
    // 0x5b16a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b16a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b16a8: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B16A8u;
    {
        const bool branch_taken_0x5b16a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B16A8u;
        // 0x5b16ac: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b16a8) {
            ctx->pc = 0x5B16BCu;
            goto label_5b16bc;
        }
    }
    ctx->pc = 0x5B16B0u;
    // 0x5b16b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B16B0u;
    {
        const bool branch_taken_0x5b16b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B16B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B16B0u;
        // 0x5b16b4: 0x24030100  addiu       $v1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b16b0) {
            ctx->pc = 0x5B16BCu;
            goto label_5b16bc;
        }
    }
    ctx->pc = 0x5B16B8u;
label_5b16b8:
    // 0x5b16b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b16b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5b16bc:
    // 0x5b16bc: 0x14a20015  bne         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5B16BCu;
    {
        const bool branch_taken_0x5b16bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B16BCu;
        // 0x5b16c0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b16bc) {
            ctx->pc = 0x5B1714u;
            goto label_5b1714;
        }
    }
    ctx->pc = 0x5B16C4u;
    // 0x5b16c4: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x5b16c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b16c8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5b16c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b16cc: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x5b16ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x5b16d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b16d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b16d4: 0x460100c1  sub.s       $f3, $f0, $f1
    ctx->pc = 0x5b16d4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5b16d8: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x5b16d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b16dc: 0x0  nop
    ctx->pc = 0x5b16dcu;
    // NOP
    // 0x5b16e0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5B16E0u;
    {
        const bool branch_taken_0x5b16e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b16e0) {
            ctx->pc = 0x5B16F0u;
            goto label_5b16f0;
        }
    }
    ctx->pc = 0x5B16E8u;
    // 0x5b16e8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x5B16E8u;
    {
        const bool branch_taken_0x5b16e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B16E8u;
        // 0x5b16ec: 0x34630010  ori         $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b16e8) {
            ctx->pc = 0x5B17C4u;
            goto label_5b17c4;
        }
    }
    ctx->pc = 0x5B16F0u;
label_5b16f0:
    // 0x5b16f0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5b16f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5b16f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b16f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b16f8: 0x0  nop
    ctx->pc = 0x5b16f8u;
    // NOP
    // 0x5b16fc: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x5b16fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b1700: 0x0  nop
    ctx->pc = 0x5b1700u;
    // NOP
    // 0x5b1704: 0x4502002f  bc1fl       . + 4 + (0x2F << 2)
    ctx->pc = 0x5B1704u;
    {
        const bool branch_taken_0x5b1704 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b1704) {
            ctx->pc = 0x5B1708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1704u;
            // 0x5b1708: 0x34630040  ori         $v1, $v1, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B17C4u;
            goto label_5b17c4;
        }
    }
    ctx->pc = 0x5B170Cu;
    // 0x5b170c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5B170Cu;
    {
        const bool branch_taken_0x5b170c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B170Cu;
        // 0x5b1710: 0x34630020  ori         $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b170c) {
            ctx->pc = 0x5B17C4u;
            goto label_5b17c4;
        }
    }
    ctx->pc = 0x5B1714u;
label_5b1714:
    // 0x5b1714: 0x3c013f83  lui         $at, 0x3F83
    ctx->pc = 0x5b1714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16259 << 16));
    // 0x5b1718: 0x342169d0  ori         $at, $at, 0x69D0
    ctx->pc = 0x5b1718u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27088);
    // 0x5b171c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b171cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b1720: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x5b1720u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x5b1724: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b1724u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b1728: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b1728u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b172c: 0x0  nop
    ctx->pc = 0x5b172cu;
    // NOP
    // 0x5b1730: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x5B1730u;
    {
        const bool branch_taken_0x5b1730 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B1734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1730u;
        // 0x5b1734: 0xc4e30000  lwc1        $f3, 0x0($a3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1730) {
            ctx->pc = 0x5B1790u;
            goto label_5b1790;
        }
    }
    ctx->pc = 0x5B1738u;
    // 0x5b1738: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x5b1738u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b173c: 0x0  nop
    ctx->pc = 0x5b173cu;
    // NOP
    // 0x5b1740: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5B1740u;
    {
        const bool branch_taken_0x5b1740 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b1740) {
            ctx->pc = 0x5B1760u;
            goto label_5b1760;
        }
    }
    ctx->pc = 0x5B1748u;
    // 0x5b1748: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b1748u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b174c: 0x0  nop
    ctx->pc = 0x5b174cu;
    // NOP
    // 0x5b1750: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5b1750u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b1754: 0x0  nop
    ctx->pc = 0x5b1754u;
    // NOP
    // 0x5b1758: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x5B1758u;
    {
        const bool branch_taken_0x5b1758 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1758u;
        // 0x5b175c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1758) {
            ctx->pc = 0x5B178Cu;
            goto label_5b178c;
        }
    }
    ctx->pc = 0x5B1760u;
label_5b1760:
    // 0x5b1760: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x5b1760u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b1764: 0x0  nop
    ctx->pc = 0x5b1764u;
    // NOP
    // 0x5b1768: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5B1768u;
    {
        const bool branch_taken_0x5b1768 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1768u;
        // 0x5b176c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1768) {
            ctx->pc = 0x5B178Cu;
            goto label_5b178c;
        }
    }
    ctx->pc = 0x5B1770u;
    // 0x5b1770: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b1770u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b1774: 0x0  nop
    ctx->pc = 0x5b1774u;
    // NOP
    // 0x5b1778: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5b1778u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b177c: 0x0  nop
    ctx->pc = 0x5b177cu;
    // NOP
    // 0x5b1780: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5B1780u;
    {
        const bool branch_taken_0x5b1780 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B1784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1780u;
        // 0x5b1784: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1780) {
            ctx->pc = 0x5B178Cu;
            goto label_5b178c;
        }
    }
    ctx->pc = 0x5B1788u;
    // 0x5b1788: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x5b1788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
label_5b178c:
    // 0x5b178c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x5b178cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_5b1790:
    // 0x5b1790: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B1790u;
    {
        const bool branch_taken_0x5b1790 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b1790) {
            ctx->pc = 0x5B17B0u;
            goto label_5b17b0;
        }
    }
    ctx->pc = 0x5B1798u;
    // 0x5b1798: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x5b1798u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b179c: 0x0  nop
    ctx->pc = 0x5b179cu;
    // NOP
    // 0x5b17a0: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x5B17A0u;
    {
        const bool branch_taken_0x5b17a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B17A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B17A0u;
        // 0x5b17a4: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b17a0) {
            ctx->pc = 0x5B17C0u;
            goto label_5b17c0;
        }
    }
    ctx->pc = 0x5B17A8u;
    // 0x5b17a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5B17A8u;
    {
        const bool branch_taken_0x5b17a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B17ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B17A8u;
        // 0x5b17ac: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b17a8) {
            ctx->pc = 0x5B17C8u;
            goto label_5b17c8;
        }
    }
    ctx->pc = 0x5B17B0u;
label_5b17b0:
    // 0x5b17b0: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x5b17b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b17b4: 0x0  nop
    ctx->pc = 0x5b17b4u;
    // NOP
    // 0x5b17b8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5B17B8u;
    {
        const bool branch_taken_0x5b17b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B17BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B17B8u;
        // 0x5b17bc: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b17b8) {
            ctx->pc = 0x5B17C4u;
            goto label_5b17c4;
        }
    }
    ctx->pc = 0x5B17C0u;
label_5b17c0:
    // 0x5b17c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x5b17c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_5b17c4:
    // 0x5b17c4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5b17c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_5b17c8:
    // 0x5b17c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B17C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B17CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B17C8u;
        // 0x5b17cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B17C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B17D0u;
}
