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

// Function: sub_00549390
// Address: 0x549390 - 0x549550
void sub_00549390_0x549390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00549390_0x549390");
#endif

    switch (ctx->pc) {
        case 0x5493d4u: goto label_5493d4;
        case 0x5493f0u: goto label_5493f0;
        case 0x549428u: goto label_549428;
        case 0x549454u: goto label_549454;
        case 0x54946cu: goto label_54946c;
        case 0x549490u: goto label_549490;
        case 0x5494acu: goto label_5494ac;
        case 0x5494c8u: goto label_5494c8;
        case 0x5494fcu: goto label_5494fc;
        default: break;
    }

    ctx->pc = 0x549390u;

    // 0x549390: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x549390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x549394: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x549394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x549398: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x549398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x54939c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x54939cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5493a0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5493a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5493a4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5493a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5493a8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x5493a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5493ac: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5493acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5493b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5493b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5493b4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5493b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5493b8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5493b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5493bc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5493bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5493c0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5493c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5493c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5493c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5493c8: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x5493c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x5493cc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5493CCu;
    SET_GPR_U32(ctx, 31, 0x5493D4u);
    ctx->pc = 0x5493D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5493CCu;
    // 0x5493d0: 0x8f928ed0  lw          $s2, -0x7130($gp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5493CCu, 0x5493D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5493D4u;
label_5493d4:
    // 0x5493d4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x5493d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x5493d8: 0x12a0004f  beqz        $s5, . + 4 + (0x4F << 2)
    ctx->pc = 0x5493D8u;
    {
        const bool branch_taken_0x5493d8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5493DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5493D8u;
        // 0x5493dc: 0x2c570001  sltiu       $s7, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5493d8) {
            ctx->pc = 0x549518u;
            goto label_549518;
        }
    }
    ctx->pc = 0x5493E0u;
    // 0x5493e0: 0x3c14ffdf  lui         $s4, 0xFFDF
    ctx->pc = 0x5493e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65503 << 16));
    // 0x5493e4: 0x3c160020  lui         $s6, 0x20
    ctx->pc = 0x5493e4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)32 << 16));
    // 0x5493e8: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x5493e8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x5493ec: 0x240214f0  addiu       $v0, $zero, 0x14F0
    ctx->pc = 0x5493ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
label_5493f0:
    // 0x5493f0: 0x2621818  mult        $v1, $s3, $v0
    ctx->pc = 0x5493f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5493f4: 0x7e8821  addu        $s1, $v1, $fp
    ctx->pc = 0x5493f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x5493f8: 0x8e300c28  lw          $s0, 0xC28($s1)
    ctx->pc = 0x5493f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3112)));
    // 0x5493fc: 0x52000043  beql        $s0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x5493FCu;
    {
        const bool branch_taken_0x5493fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5493fc) {
            ctx->pc = 0x549400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5493FCu;
            // 0x549400: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54950Cu;
            goto label_54950c;
        }
    }
    ctx->pc = 0x549404u;
    // 0x549404: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x549404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x549408: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x549408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x54940c: 0x5456000a  bnel        $v0, $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x54940Cu;
    {
        const bool branch_taken_0x54940c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x54940c) {
            ctx->pc = 0x549410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54940Cu;
            // 0x549410: 0x92020002  lbu         $v0, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549438u;
            goto label_549438;
        }
    }
    ctx->pc = 0x549414u;
    // 0x549414: 0x9242000c  lbu         $v0, 0xC($s2)
    ctx->pc = 0x549414u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x549418: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x549418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54941c: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x54941cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x549420: 0xc15225a  jal         func_548968
    ctx->pc = 0x549420u;
    SET_GPR_U32(ctx, 31, 0x549428u);
    ctx->pc = 0x549424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549420u;
    // 0x549424: 0x96450006  lhu         $a1, 0x6($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548968u, 0x549420u, 0x549428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549428u;
label_549428:
    // 0x549428: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x549428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x54942c: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x54942cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x549430: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x549430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x549434: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x549434u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_549438:
    // 0x549438: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x549438u;
    {
        const bool branch_taken_0x549438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549438u;
        // 0x54943c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549438) {
            ctx->pc = 0x5494DCu;
            goto label_5494dc;
        }
    }
    ctx->pc = 0x549440u;
    // 0x549440: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x549440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x549444: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x549444u;
    {
        const bool branch_taken_0x549444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x549448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549444u;
        // 0x549448: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549444) {
            ctx->pc = 0x549508u;
            goto label_549508;
        }
    }
    ctx->pc = 0x54944Cu;
    // 0x54944c: 0xc152422  jal         func_549088
    ctx->pc = 0x54944Cu;
    SET_GPR_U32(ctx, 31, 0x549454u);
    ctx->pc = 0x549450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54944Cu;
    // 0x549450: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549088u, 0x54944Cu, 0x549454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549454u;
label_549454:
    // 0x549454: 0x92420014  lbu         $v0, 0x14($s2)
    ctx->pc = 0x549454u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x549458: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x549458u;
    {
        const bool branch_taken_0x549458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x549458) {
            ctx->pc = 0x54945Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549458u;
            // 0x54945c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54951Cu;
            goto label_54951c;
        }
    }
    ctx->pc = 0x549460u;
    // 0x549460: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x549460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549464: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x549464u;
    SET_GPR_U32(ctx, 31, 0x54946Cu);
    ctx->pc = 0x549468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549464u;
    // 0x549468: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x549464u, 0x54946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54946Cu;
label_54946c:
    // 0x54946c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x54946cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x549470: 0xc64c0020  lwc1        $f12, 0x20($s2)
    ctx->pc = 0x549470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x549474: 0x460ca034  c.lt.s      $f20, $f12
    ctx->pc = 0x549474u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x549478: 0x0  nop
    ctx->pc = 0x549478u;
    // NOP
    // 0x54947c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x54947Cu;
    {
        const bool branch_taken_0x54947c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x549480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54947Cu;
        // 0x549480: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54947c) {
            ctx->pc = 0x549490u;
            goto label_549490;
        }
    }
    ctx->pc = 0x549484u;
    // 0x549484: 0xc64d0024  lwc1        $f13, 0x24($s2)
    ctx->pc = 0x549484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x549488: 0xc1523ec  jal         func_548FB0
    ctx->pc = 0x549488u;
    SET_GPR_U32(ctx, 31, 0x549490u);
    ctx->pc = 0x54948Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549488u;
    // 0x54948c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548FB0u, 0x549488u, 0x549490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549490u;
label_549490:
    // 0x549490: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x549490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x549494: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x549494u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x549498: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x549498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x54949c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x54949cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x5494a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5494a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5494a4: 0xc1523ec  jal         func_548FB0
    ctx->pc = 0x5494A4u;
    SET_GPR_U32(ctx, 31, 0x5494ACu);
    ctx->pc = 0x5494A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5494A4u;
    // 0x5494a8: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548FB0u, 0x5494A4u, 0x5494ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5494ACu;
label_5494ac:
    // 0x5494ac: 0xc64d0024  lwc1        $f13, 0x24($s2)
    ctx->pc = 0x5494acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5494b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5494b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5494b4: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x5494b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x5494b8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5494b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5494bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5494bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5494c0: 0xc1523ec  jal         func_548FB0
    ctx->pc = 0x5494C0u;
    SET_GPR_U32(ctx, 31, 0x5494C8u);
    ctx->pc = 0x5494C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5494C0u;
    // 0x5494c4: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548FB0u, 0x5494C0u, 0x5494C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5494C8u;
label_5494c8:
    // 0x5494c8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x5494c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5494cc: 0x8c6201b0  lw          $v0, 0x1B0($v1)
    ctx->pc = 0x5494ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 432)));
    // 0x5494d0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5494d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x5494d4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5494D4u;
    {
        const bool branch_taken_0x5494d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5494D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5494D4u;
        // 0x5494d8: 0xac6201b0  sw          $v0, 0x1B0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5494d4) {
            ctx->pc = 0x549518u;
            goto label_549518;
        }
    }
    ctx->pc = 0x5494DCu;
label_5494dc:
    // 0x5494dc: 0x92420014  lbu         $v0, 0x14($s2)
    ctx->pc = 0x5494dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5494e0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5494E0u;
    {
        const bool branch_taken_0x5494e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5494e0) {
            ctx->pc = 0x5494E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5494E0u;
            // 0x5494e4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54950Cu;
            goto label_54950c;
        }
    }
    ctx->pc = 0x5494E8u;
    // 0x5494e8: 0x52e00008  beql        $s7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5494E8u;
    {
        const bool branch_taken_0x5494e8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x5494e8) {
            ctx->pc = 0x5494ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5494E8u;
            // 0x5494ec: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54950Cu;
            goto label_54950c;
        }
    }
    ctx->pc = 0x5494F0u;
    // 0x5494f0: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x5494f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5494f4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5494F4u;
    SET_GPR_U32(ctx, 31, 0x5494FCu);
    ctx->pc = 0x5494F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5494F4u;
    // 0x5494f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5494F4u, 0x5494FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5494FCu;
label_5494fc:
    // 0x5494fc: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x5494fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x549500: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x549500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x549504: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x549504u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
label_549508:
    // 0x549508: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x549508u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_54950c:
    // 0x54950c: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x54950cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x549510: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x549510u;
    {
        const bool branch_taken_0x549510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549510u;
        // 0x549514: 0x240214f0  addiu       $v0, $zero, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549510) {
            ctx->pc = 0x5493F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5493f0;
        }
    }
    ctx->pc = 0x549518u;
label_549518:
    // 0x549518: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x549518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_54951c:
    // 0x54951c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x54951cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x549520: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x549520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x549524: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x549524u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x549528: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x549528u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54952c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x54952cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x549530: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x549530u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x549534: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x549534u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x549538: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x549538u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54953c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54953cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549540: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x549540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x549544: 0x3e00008  jr          $ra
    ctx->pc = 0x549544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549544u;
        // 0x549548: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54954Cu;
    // 0x54954c: 0x0  nop
    ctx->pc = 0x54954cu;
    // NOP
}
