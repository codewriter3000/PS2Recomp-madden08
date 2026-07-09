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

// Function: sub_004D0310
// Address: 0x4d0310 - 0x4d06f8
void sub_004D0310_0x4d0310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D0310_0x4d0310");
#endif

    switch (ctx->pc) {
        case 0x4d0360u: goto label_4d0360;
        case 0x4d03b0u: goto label_4d03b0;
        case 0x4d0410u: goto label_4d0410;
        case 0x4d0494u: goto label_4d0494;
        case 0x4d04a0u: goto label_4d04a0;
        case 0x4d0534u: goto label_4d0534;
        case 0x4d0550u: goto label_4d0550;
        case 0x4d058cu: goto label_4d058c;
        case 0x4d05e4u: goto label_4d05e4;
        case 0x4d060cu: goto label_4d060c;
        case 0x4d0618u: goto label_4d0618;
        case 0x4d0634u: goto label_4d0634;
        case 0x4d0640u: goto label_4d0640;
        case 0x4d065cu: goto label_4d065c;
        case 0x4d068cu: goto label_4d068c;
        case 0x4d06bcu: goto label_4d06bc;
        default: break;
    }

    ctx->pc = 0x4d0310u;

    // 0x4d0310: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4d0310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4d0314: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4d0314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4d0318: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4d0318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4d031c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4d031cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0320: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4d0320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4d0324: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x4d0324u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0328: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4d0328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4d032c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4d032cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0330: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4d0330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4d0334: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4d0334u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0338: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4d0338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4d033c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d033cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0340: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x4d0340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x4d0344: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4d0344u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0348: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4d0348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4d034c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4d034cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4d0350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4d0354: 0xc60c0004  lwc1        $f12, 0x4($s0)
    ctx->pc = 0x4d0354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d0358: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D0358u;
    SET_GPR_U32(ctx, 31, 0x4D0360u);
    ctx->pc = 0x4D035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0358u;
    // 0x4d035c: 0xc60d0000  lwc1        $f13, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D0358u, 0x4D0360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0360u;
label_4d0360:
    // 0x4d0360: 0xc68201b0  lwc1        $f2, 0x1B0($s4)
    ctx->pc = 0x4d0360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d0364: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d0364u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d0368: 0x0  nop
    ctx->pc = 0x4d0368u;
    // NOP
    // 0x4d036c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d036cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0370: 0x0  nop
    ctx->pc = 0x4d0370u;
    // NOP
    // 0x4d0374: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4D0374u;
    {
        const bool branch_taken_0x4d0374 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d0374) {
            ctx->pc = 0x4D03C8u;
            goto label_4d03c8;
        }
    }
    ctx->pc = 0x4D037Cu;
    // 0x4d037c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4d037cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4d0380: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4d0380u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4d0384: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d0384u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d0388: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4d0388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4d038c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d038cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0390: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4d0390u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4d0394: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d0394u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0398: 0x0  nop
    ctx->pc = 0x4d0398u;
    // NOP
    // 0x4d039c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4D039Cu;
    {
        const bool branch_taken_0x4d039c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d039c) {
            ctx->pc = 0x4D03C4u;
            goto label_4d03c4;
        }
    }
    ctx->pc = 0x4D03A4u;
    // 0x4d03a4: 0x8ea401d0  lw          $a0, 0x1D0($s5)
    ctx->pc = 0x4d03a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    // 0x4d03a8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D03A8u;
    SET_GPR_U32(ctx, 31, 0x4D03B0u);
    ctx->pc = 0x4D03ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D03A8u;
    // 0x4d03ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D03A8u, 0x4D03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D03B0u;
label_4d03b0:
    // 0x4d03b0: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d03b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d03b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d03b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d03b8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d03b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d03bc: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4D03BCu;
    {
        const bool branch_taken_0x4d03bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D03BCu;
        // 0x4d03c0: 0xc68201b0  lwc1        $f2, 0x1B0($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d03bc) {
            ctx->pc = 0x4D0428u;
            goto label_4d0428;
        }
    }
    ctx->pc = 0x4D03C4u;
label_4d03c4:
    // 0x4d03c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d03c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d03c8:
    // 0x4d03c8: 0x0  nop
    ctx->pc = 0x4d03c8u;
    // NOP
    // 0x4d03cc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d03ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d03d0: 0x0  nop
    ctx->pc = 0x4d03d0u;
    // NOP
    // 0x4d03d4: 0x4500004d  bc1f        . + 4 + (0x4D << 2)
    ctx->pc = 0x4D03D4u;
    {
        const bool branch_taken_0x4d03d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D03D4u;
        // 0x4d03d8: 0x268201b0  addiu       $v0, $s4, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d03d4) {
            ctx->pc = 0x4D050Cu;
            goto label_4d050c;
        }
    }
    ctx->pc = 0x4D03DCu;
    // 0x4d03dc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4d03dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4d03e0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4d03e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4d03e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d03e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d03e8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4d03e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4d03ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d03ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d03f0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4d03f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4d03f4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d03f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d03f8: 0x0  nop
    ctx->pc = 0x4d03f8u;
    // NOP
    // 0x4d03fc: 0x45000043  bc1f        . + 4 + (0x43 << 2)
    ctx->pc = 0x4D03FCu;
    {
        const bool branch_taken_0x4d03fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d03fc) {
            ctx->pc = 0x4D050Cu;
            goto label_4d050c;
        }
    }
    ctx->pc = 0x4D0404u;
    // 0x4d0404: 0x8ea401d0  lw          $a0, 0x1D0($s5)
    ctx->pc = 0x4d0404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    // 0x4d0408: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D0408u;
    SET_GPR_U32(ctx, 31, 0x4D0410u);
    ctx->pc = 0x4D040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0408u;
    // 0x4d040c: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D0408u, 0x4D0410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0410u;
label_4d0410:
    // 0x4d0410: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d0410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d0414: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d0414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d0418: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d0418u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d041c: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x4D041Cu;
    {
        const bool branch_taken_0x4d041c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D0420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D041Cu;
        // 0x4d0420: 0x268201b0  addiu       $v0, $s4, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d041c) {
            ctx->pc = 0x4D050Cu;
            goto label_4d050c;
        }
    }
    ctx->pc = 0x4D0424u;
    // 0x4d0424: 0xc68201b0  lwc1        $f2, 0x1B0($s4)
    ctx->pc = 0x4d0424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4d0428:
    // 0x4d0428: 0x3c0141b5  lui         $at, 0x41B5
    ctx->pc = 0x4d0428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16821 << 16));
    // 0x4d042c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4d042cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4d0430: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d0430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0434: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x4d0434u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x4d0438: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d0438u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d043c: 0x0  nop
    ctx->pc = 0x4d043cu;
    // NOP
    // 0x4d0440: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4D0440u;
    {
        const bool branch_taken_0x4d0440 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d0440) {
            ctx->pc = 0x4D0460u;
            goto label_4d0460;
        }
    }
    ctx->pc = 0x4D0448u;
    // 0x4d0448: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4d0448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d044c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d044cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d0450: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d0450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0454: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4d0454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x4d0458: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4D0458u;
    {
        const bool branch_taken_0x4d0458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0458u;
        // 0x4d045c: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0458) {
            ctx->pc = 0x4D0484u;
            goto label_4d0484;
        }
    }
    ctx->pc = 0x4D0460u;
label_4d0460:
    // 0x4d0460: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4d0460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0464: 0x0  nop
    ctx->pc = 0x4d0464u;
    // NOP
    // 0x4d0468: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4d0468u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d046c: 0x0  nop
    ctx->pc = 0x4d046cu;
    // NOP
    // 0x4d0470: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D0470u;
    {
        const bool branch_taken_0x4d0470 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0470u;
        // 0x4d0474: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0470) {
            ctx->pc = 0x4D0480u;
            goto label_4d0480;
        }
    }
    ctx->pc = 0x4D0478u;
    // 0x4d0478: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D0478u;
    {
        const bool branch_taken_0x4d0478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0478u;
        // 0x4d047c: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0478) {
            ctx->pc = 0x4D0484u;
            goto label_4d0484;
        }
    }
    ctx->pc = 0x4D0480u;
label_4d0480:
    // 0x4d0480: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4d0480u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_4d0484:
    // 0x4d0484: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4d0484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4d0488: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x4d0488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d048c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D048Cu;
    SET_GPR_U32(ctx, 31, 0x4D0494u);
    ctx->pc = 0x4D0490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D048Cu;
    // 0x4d0490: 0xc60c0004  lwc1        $f12, 0x4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D048Cu, 0x4D0494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0494u;
label_4d0494:
    // 0x4d0494: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4d0494u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4d0498: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D0498u;
    SET_GPR_U32(ctx, 31, 0x4D04A0u);
    ctx->pc = 0x4D049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0498u;
    // 0x4d049c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D0498u, 0x4D04A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D04A0u;
label_4d04a0:
    // 0x4d04a0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d04a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4d04a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d04a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d04a8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4d04a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4d04ac: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d04acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d04b0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d04b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d04b4: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4d04b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4d04b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d04b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d04bc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4d04bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4d04c0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4d04c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4d04c4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4d04c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4d04c8: 0x0  nop
    ctx->pc = 0x4d04c8u;
    // NOP
    // 0x4d04cc: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4d04ccu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4d04d0: 0x46040040  add.s       $f1, $f0, $f4
    ctx->pc = 0x4d04d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4d04d4: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x4d04d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d04d8: 0x0  nop
    ctx->pc = 0x4d04d8u;
    // NOP
    // 0x4d04dc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4D04DCu;
    {
        const bool branch_taken_0x4d04dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D04E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D04DCu;
        // 0x4d04e0: 0xe6210010  swc1        $f1, 0x10($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d04dc) {
            ctx->pc = 0x4D04F4u;
            goto label_4d04f4;
        }
    }
    ctx->pc = 0x4D04E4u;
    // 0x4d04e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d04e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d04e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d04e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d04ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D04ECu;
    {
        const bool branch_taken_0x4d04ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D04F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D04ECu;
        // 0x4d04f0: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d04ec) {
            ctx->pc = 0x4D04F8u;
            goto label_4d04f8;
        }
    }
    ctx->pc = 0x4D04F4u;
label_4d04f4:
    // 0x4d04f4: 0x46002006  mov.s       $f0, $f4
    ctx->pc = 0x4d04f4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[4]);
label_4d04f8:
    // 0x4d04f8: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x4d04f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x4d04fc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4d04fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d0500: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x4d0500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d0504: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x4D0504u;
    {
        const bool branch_taken_0x4d0504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0504u;
        // 0x4d0508: 0xc66c0004  lwc1        $f12, 0x4($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0504) {
            ctx->pc = 0x4D06B4u;
            goto label_4d06b4;
        }
    }
    ctx->pc = 0x4D050Cu;
label_4d050c:
    // 0x4d050c: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x4d050cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x4d0510: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d0510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0514: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4d0514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0518: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4d0518u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d051c: 0x0  nop
    ctx->pc = 0x4d051cu;
    // NOP
    // 0x4d0520: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x4D0520u;
    {
        const bool branch_taken_0x4d0520 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D0524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0520u;
        // 0x4d0524: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0520) {
            ctx->pc = 0x4D05ACu;
            goto label_4d05ac;
        }
    }
    ctx->pc = 0x4D0528u;
    // 0x4d0528: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x4d0528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4d052c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D052Cu;
    SET_GPR_U32(ctx, 31, 0x4D0534u);
    ctx->pc = 0x4D0530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D052Cu;
    // 0x4d0530: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D052Cu, 0x4D0534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0534u;
label_4d0534:
    // 0x4d0534: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x4d0534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x4d0538: 0x346371c7  ori         $v1, $v1, 0x71C7
    ctx->pc = 0x4d0538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29127);
    // 0x4d053c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d053cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d0540: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x4D0540u;
    {
        const bool branch_taken_0x4d0540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0540u;
        // 0x4d0544: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0540) {
            ctx->pc = 0x4D05B4u;
            goto label_4d05b4;
        }
    }
    ctx->pc = 0x4D0548u;
    // 0x4d0548: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D0548u;
    SET_GPR_U32(ctx, 31, 0x4D0550u);
    ctx->pc = 0x4D054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0548u;
    // 0x4d054c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D0548u, 0x4D0550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0550u;
label_4d0550:
    // 0x4d0550: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d0550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d0554: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d0554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0558: 0x0  nop
    ctx->pc = 0x4d0558u;
    // NOP
    // 0x4d055c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d055cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0560: 0x0  nop
    ctx->pc = 0x4d0560u;
    // NOP
    // 0x4d0564: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4D0564u;
    {
        const bool branch_taken_0x4d0564 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D0568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0564u;
        // 0x4d0568: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0564) {
            ctx->pc = 0x4D05B4u;
            goto label_4d05b4;
        }
    }
    ctx->pc = 0x4D056Cu;
    // 0x4d056c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4d056cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0570: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4d0570u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d0574: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4d0574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0578: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x4d0578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d057c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4d057cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4d0580: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4d0580u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4d0584: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D0584u;
    SET_GPR_U32(ctx, 31, 0x4D058Cu);
    ctx->pc = 0x4D0588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0584u;
    // 0x4d0588: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D0584u, 0x4D058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D058Cu;
label_4d058c:
    // 0x4d058c: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x4d058cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
    // 0x4d0590: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4d0590u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x4d0594: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d0594u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d0598: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x4d0598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x4d059c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4d059cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4d05a0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x4d05a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x4d05a4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x4D05A4u;
    {
        const bool branch_taken_0x4d05a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D05A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D05A4u;
        // 0x4d05a8: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d05a4) {
            ctx->pc = 0x4D06C0u;
            goto label_4d06c0;
        }
    }
    ctx->pc = 0x4D05ACu;
label_4d05ac:
    // 0x4d05ac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d05acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d05b0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4d05b0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d05b4:
    // 0x4d05b4: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4d05b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4d05b8: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4d05b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4d05bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d05bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d05c0: 0xc6a201cc  lwc1        $f2, 0x1CC($s5)
    ctx->pc = 0x4d05c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d05c4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d05c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4d05c8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d05c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d05cc: 0x0  nop
    ctx->pc = 0x4d05ccu;
    // NOP
    // 0x4d05d0: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    ctx->pc = 0x4D05D0u;
    {
        const bool branch_taken_0x4d05d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D05D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D05D0u;
        // 0x4d05d4: 0x26b001b0  addiu       $s0, $s5, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d05d0) {
            ctx->pc = 0x4D06C4u;
            goto label_4d06c4;
        }
    }
    ctx->pc = 0x4D05D8u;
    // 0x4d05d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4d05d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d05dc: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D05DCu;
    SET_GPR_U32(ctx, 31, 0x4D05E4u);
    ctx->pc = 0x4D05E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D05DCu;
    // 0x4d05e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D05DCu, 0x4D05E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D05E4u;
label_4d05e4:
    // 0x4d05e4: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x4d05e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x4d05e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d05e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d05ec: 0x0  nop
    ctx->pc = 0x4d05ecu;
    // NOP
    // 0x4d05f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d05f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d05f4: 0x0  nop
    ctx->pc = 0x4d05f4u;
    // NOP
    // 0x4d05f8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4D05F8u;
    {
        const bool branch_taken_0x4d05f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D05FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D05F8u;
        // 0x4d05fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d05f8) {
            ctx->pc = 0x4D0628u;
            goto label_4d0628;
        }
    }
    ctx->pc = 0x4D0600u;
    // 0x4d0600: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4d0600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0604: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D0604u;
    SET_GPR_U32(ctx, 31, 0x4D060Cu);
    ctx->pc = 0x4D0608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0604u;
    // 0x4d0608: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D0604u, 0x4D060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D060Cu;
label_4d060c:
    // 0x4d060c: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x4d060cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d0610: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D0610u;
    SET_GPR_U32(ctx, 31, 0x4D0618u);
    ctx->pc = 0x4D0614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0610u;
    // 0x4d0614: 0xc66c0004  lwc1        $f12, 0x4($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D0610u, 0x4D0618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0618u;
label_4d0618:
    // 0x4d0618: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d0618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d061c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d061cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d0620: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4D0620u;
    {
        const bool branch_taken_0x4d0620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0620u;
        // 0x4d0624: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0620) {
            ctx->pc = 0x4D067Cu;
            goto label_4d067c;
        }
    }
    ctx->pc = 0x4D0628u;
label_4d0628:
    // 0x4d0628: 0xc64c0004  lwc1        $f12, 0x4($s2)
    ctx->pc = 0x4d0628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d062c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D062Cu;
    SET_GPR_U32(ctx, 31, 0x4D0634u);
    ctx->pc = 0x4D0630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D062Cu;
    // 0x4d0630: 0xc64d0000  lwc1        $f13, 0x0($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D062Cu, 0x4D0634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0634u;
label_4d0634:
    // 0x4d0634: 0x8e8401c8  lw          $a0, 0x1C8($s4)
    ctx->pc = 0x4d0634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4d0638: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D0638u;
    SET_GPR_U32(ctx, 31, 0x4D0640u);
    ctx->pc = 0x4D063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0638u;
    // 0x4d063c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D0638u, 0x4D0640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0640u;
label_4d0640:
    // 0x4d0640: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4d0640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4d0644: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x4d0644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x4d0648: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d0648u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d064c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4D064Cu;
    {
        const bool branch_taken_0x4d064c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D064Cu;
        // 0x4d0650: 0xc64c0004  lwc1        $f12, 0x4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d064c) {
            ctx->pc = 0x4D0684u;
            goto label_4d0684;
        }
    }
    ctx->pc = 0x4D0654u;
    // 0x4d0654: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D0654u;
    SET_GPR_U32(ctx, 31, 0x4D065Cu);
    ctx->pc = 0x4D0658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0654u;
    // 0x4d0658: 0xc64d0000  lwc1        $f13, 0x0($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D0654u, 0x4D065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D065Cu;
label_4d065c:
    // 0x4d065c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4d065cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4d0660: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4d0660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4d0664: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4d0664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4d0668: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d0668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d066c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4d066cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4d0670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d0670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d0674: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4d0674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4d0678: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4d0678u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_4d067c:
    // 0x4d067c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4D067Cu;
    {
        const bool branch_taken_0x4d067c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D067Cu;
        // 0x4d0680: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d067c) {
            ctx->pc = 0x4D06A8u;
            goto label_4d06a8;
        }
    }
    ctx->pc = 0x4D0684u;
label_4d0684:
    // 0x4d0684: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D0684u;
    SET_GPR_U32(ctx, 31, 0x4D068Cu);
    ctx->pc = 0x4D0688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0684u;
    // 0x4d0688: 0xc64d0000  lwc1        $f13, 0x0($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D0684u, 0x4D068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D068Cu;
label_4d068c:
    // 0x4d068c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4d068cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4d0690: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4d0690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4d0694: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4d0694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4d0698: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4d0698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4d069c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4d069cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4d06a0: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x4d06a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x4d06a4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4d06a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_4d06a8:
    // 0x4d06a8: 0xc64d0000  lwc1        $f13, 0x0($s2)
    ctx->pc = 0x4d06a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d06ac: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4d06acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d06b0: 0xc64c0004  lwc1        $f12, 0x4($s2)
    ctx->pc = 0x4d06b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4d06b4:
    // 0x4d06b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D06B4u;
    SET_GPR_U32(ctx, 31, 0x4D06BCu);
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D06B4u, 0x4D06BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D06BCu;
label_4d06bc:
    // 0x4d06bc: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x4d06bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_4d06c0:
    // 0x4d06c0: 0xa2200021  sb          $zero, 0x21($s1)
    ctx->pc = 0x4d06c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 33), (uint8_t)GPR_U32(ctx, 0));
label_4d06c4:
    // 0x4d06c4: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x4d06c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d06c8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4d06c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d06cc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4d06ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d06d0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4d06d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d06d4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4d06d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d06d8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4d06d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d06dc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4d06dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d06e0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4d06e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d06e4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x4d06e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d06e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4d06e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d06ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4D06ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D06F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D06ECu;
        // 0x4d06f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D06ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D06F4u;
    // 0x4d06f4: 0x0  nop
    ctx->pc = 0x4d06f4u;
    // NOP
}
