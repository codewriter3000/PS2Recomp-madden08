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

// Function: sub_004F1528
// Address: 0x4f1528 - 0x4f1700
void sub_004F1528_0x4f1528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F1528_0x4f1528");
#endif

    switch (ctx->pc) {
        case 0x4f1578u: goto label_4f1578;
        case 0x4f15acu: goto label_4f15ac;
        case 0x4f15e8u: goto label_4f15e8;
        case 0x4f15f4u: goto label_4f15f4;
        case 0x4f1658u: goto label_4f1658;
        case 0x4f1668u: goto label_4f1668;
        case 0x4f1688u: goto label_4f1688;
        default: break;
    }

    ctx->pc = 0x4f1528u;

    // 0x4f1528: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4f1528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4f152c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4f152cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4f1530: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4f1530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4f1534: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4f1534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1538: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4f1538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4f153c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f153cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1540: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4f1540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4f1544: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4f1544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1548: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4f1548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4f154c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4f154cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1550: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4f1550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4f1554: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4f1554u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f1558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f155c: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x4f155cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x4f1560: 0x1220005a  beqz        $s1, . + 4 + (0x5A << 2)
    ctx->pc = 0x4F1560u;
    {
        const bool branch_taken_0x4f1560 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1560u;
        // 0x4f1564: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1560) {
            ctx->pc = 0x4F16CCu;
            goto label_4f16cc;
        }
    }
    ctx->pc = 0x4F1568u;
    // 0x4f1568: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F1568u;
    {
        const bool branch_taken_0x4f1568 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1568u;
        // 0x4f156c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1568) {
            ctx->pc = 0x4F15B0u;
            goto label_4f15b0;
        }
    }
    ctx->pc = 0x4F1570u;
    // 0x4f1570: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F1570u;
    SET_GPR_U32(ctx, 31, 0x4F1578u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F1570u, 0x4F1578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1578u;
label_4f1578:
    // 0x4f1578: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f1578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f157c: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4f157cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f1580: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f1580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f1584: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f1584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f1588: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4f1588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4f158c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4f158cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4f1590: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f1590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f1594: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f1594u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1598: 0x0  nop
    ctx->pc = 0x4f1598u;
    // NOP
    // 0x4f159c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4F159Cu;
    {
        const bool branch_taken_0x4f159c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f159c) {
            ctx->pc = 0x4F15B0u;
            goto label_4f15b0;
        }
    }
    ctx->pc = 0x4F15A4u;
    // 0x4f15a4: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x4F15A4u;
    SET_GPR_U32(ctx, 31, 0x4F15ACu);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x4F15A4u, 0x4F15ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F15ACu;
label_4f15ac:
    // 0x4f15ac: 0x2a02b  sltu        $s4, $zero, $v0
    ctx->pc = 0x4f15acu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4f15b0:
    // 0x4f15b0: 0x52800003  beql        $s4, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F15B0u;
    {
        const bool branch_taken_0x4f15b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f15b0) {
            ctx->pc = 0x4F15B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F15B0u;
            // 0x4f15b4: 0x86220ba8  lh          $v0, 0xBA8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2984)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F15C0u;
            goto label_4f15c0;
        }
    }
    ctx->pc = 0x4F15B8u;
    // 0x4f15b8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x4F15B8u;
    {
        const bool branch_taken_0x4f15b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F15BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F15B8u;
        // 0x4f15bc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f15b8) {
            ctx->pc = 0x4F16CCu;
            goto label_4f16cc;
        }
    }
    ctx->pc = 0x4F15C0u;
label_4f15c0:
    // 0x4f15c0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4f15c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4f15c4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4f15c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4f15c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f15c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f15cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4f15ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f15d0: 0x0  nop
    ctx->pc = 0x4f15d0u;
    // NOP
    // 0x4f15d4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4f15d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4f15d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f15d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f15dc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4f15dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f15e0: 0xc186a4e  jal         func_61A938
    ctx->pc = 0x4F15E0u;
    SET_GPR_U32(ctx, 31, 0x4F15E8u);
    ctx->pc = 0x4F15E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F15E0u;
    // 0x4f15e4: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A938u, 0x4F15E0u, 0x4F15E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F15E8u;
label_4f15e8:
    // 0x4f15e8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f15e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f15ec: 0xc18646c  jal         func_6191B0
    ctx->pc = 0x4F15ECu;
    SET_GPR_U32(ctx, 31, 0x4F15F4u);
    ctx->pc = 0x4F15F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F15ECu;
    // 0x4f15f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6191B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6191B0u, 0x4F15ECu, 0x4F15F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F15F4u;
label_4f15f4:
    // 0x4f15f4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f15f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f15f8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f15f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f15fc: 0x0  nop
    ctx->pc = 0x4f15fcu;
    // NOP
    // 0x4f1600: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x4f1600u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1604: 0x0  nop
    ctx->pc = 0x4f1604u;
    // NOP
    // 0x4f1608: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4F1608u;
    {
        const bool branch_taken_0x4f1608 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1608u;
        // 0x4f160c: 0x4615a529  min.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1608) {
            ctx->pc = 0x4F1648u;
            goto label_4f1648;
        }
    }
    ctx->pc = 0x4F1610u;
    // 0x4f1610: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x4f1610u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x4f1614: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4f1614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4f1618: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f1618u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f161c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f161cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f1620: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4f1620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4f1624: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f1624u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f1628: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f1628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f162c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4f162cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f1630: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f1630u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f1634: 0x0  nop
    ctx->pc = 0x4f1634u;
    // NOP
    // 0x4f1638: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x4f1638u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
    // 0x4f163c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4f163cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4f1640: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x4f1640u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4f1644: 0x4602a528  max.s       $f20, $f20, $f2
    ctx->pc = 0x4f1644u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[2]);
label_4f1648:
    // 0x4f1648: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f1648u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f164c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x4f164cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4f1650: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4F1650u;
    SET_GPR_U32(ctx, 31, 0x4F1658u);
    ctx->pc = 0x4F1654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1650u;
    // 0x4f1654: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4F1650u, 0x4F1658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1658u;
label_4f1658:
    // 0x4f1658: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F1658u;
    {
        const bool branch_taken_0x4f1658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f1658) {
            ctx->pc = 0x4F165Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F1658u;
            // 0x4f165c: 0xe6550000  swc1        $f21, 0x0($s2) (Delay Slot)
            { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F1674u;
            goto label_4f1674;
        }
    }
    ctx->pc = 0x4F1660u;
    // 0x4f1660: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x4F1660u;
    SET_GPR_U32(ctx, 31, 0x4F1668u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x4F1660u, 0x4F1668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1668u;
label_4f1668:
    // 0x4f1668: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F1668u;
    {
        const bool branch_taken_0x4f1668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f1668) {
            ctx->pc = 0x4F1680u;
            goto label_4f1680;
        }
    }
    ctx->pc = 0x4F1670u;
    // 0x4f1670: 0xe6550000  swc1        $f21, 0x0($s2)
    ctx->pc = 0x4f1670u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_4f1674:
    // 0x4f1674: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4f1674u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f1678: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4F1678u;
    {
        const bool branch_taken_0x4f1678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1678u;
        // 0x4f167c: 0xe6750000  swc1        $f21, 0x0($s3) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1678) {
            ctx->pc = 0x4F16CCu;
            goto label_4f16cc;
        }
    }
    ctx->pc = 0x4F1680u;
label_4f1680:
    // 0x4f1680: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4F1680u;
    SET_GPR_U32(ctx, 31, 0x4F1688u);
    ctx->pc = 0x4F1684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1680u;
    // 0x4f1684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4F1680u, 0x4F1688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1688u;
label_4f1688:
    // 0x4f1688: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x4f1688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f168c: 0x4603a841  sub.s       $f1, $f21, $f3
    ctx->pc = 0x4f168cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[3]);
    // 0x4f1690: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f1690u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4f1694: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x4f1694u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1698: 0x0  nop
    ctx->pc = 0x4f1698u;
    // NOP
    // 0x4f169c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4F169Cu;
    {
        const bool branch_taken_0x4f169c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F169Cu;
        // 0x4f16a0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f169c) {
            ctx->pc = 0x4F16D0u;
            goto label_4f16d0;
        }
    }
    ctx->pc = 0x4F16A4u;
    // 0x4f16a4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4f16a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4f16a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f16a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f16ac: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x4f16acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x4f16b0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4f16b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4f16b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f16b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f16b8: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x4f16b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x4f16bc: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4f16bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4f16c0: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x4f16c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f16c4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4f16c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4f16c8: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x4f16c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_4f16cc:
    // 0x4f16cc: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4f16ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4f16d0:
    // 0x4f16d0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4f16d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f16d4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4f16d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f16d8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4f16d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f16dc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4f16dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f16e0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4f16e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f16e4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4f16e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f16e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f16e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f16ec: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x4f16ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f16f0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4f16f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f16f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4F16F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F16F4u;
        // 0x4f16f8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F16F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F16FCu;
    // 0x4f16fc: 0x0  nop
    ctx->pc = 0x4f16fcu;
    // NOP
}
