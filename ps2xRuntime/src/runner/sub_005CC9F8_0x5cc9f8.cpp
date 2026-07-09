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

// Function: sub_005CC9F8
// Address: 0x5cc9f8 - 0x5cd040
void sub_005CC9F8_0x5cc9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CC9F8_0x5cc9f8");
#endif

    switch (ctx->pc) {
        case 0x5cca28u: goto label_5cca28;
        case 0x5cca38u: goto label_5cca38;
        case 0x5cca9cu: goto label_5cca9c;
        case 0x5ccaacu: goto label_5ccaac;
        case 0x5ccad0u: goto label_5ccad0;
        case 0x5ccb70u: goto label_5ccb70;
        case 0x5ccbb8u: goto label_5ccbb8;
        case 0x5ccbf8u: goto label_5ccbf8;
        case 0x5ccc10u: goto label_5ccc10;
        case 0x5ccc2cu: goto label_5ccc2c;
        case 0x5ccc44u: goto label_5ccc44;
        case 0x5ccc6cu: goto label_5ccc6c;
        case 0x5cccb4u: goto label_5cccb4;
        case 0x5cccf4u: goto label_5cccf4;
        case 0x5ccd0cu: goto label_5ccd0c;
        case 0x5ccd28u: goto label_5ccd28;
        case 0x5ccd40u: goto label_5ccd40;
        case 0x5ccd64u: goto label_5ccd64;
        case 0x5ccdccu: goto label_5ccdcc;
        case 0x5ccddcu: goto label_5ccddc;
        case 0x5cce38u: goto label_5cce38;
        case 0x5ccf50u: goto label_5ccf50;
        case 0x5ccf60u: goto label_5ccf60;
        case 0x5ccf74u: goto label_5ccf74;
        case 0x5ccf88u: goto label_5ccf88;
        case 0x5ccfecu: goto label_5ccfec;
        case 0x5ccffcu: goto label_5ccffc;
        case 0x5cd018u: goto label_5cd018;
        default: break;
    }

    ctx->pc = 0x5cc9f8u;

    // 0x5cc9f8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5cc9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5cc9fc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5cc9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5cca00: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5cca00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5cca04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5cca04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cca08: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5cca08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5cca0c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5cca0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5cca10: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5cca10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5cca14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5cca14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5cca18: 0x1220017f  beqz        $s1, . + 4 + (0x17F << 2)
    ctx->pc = 0x5CCA18u;
    {
        const bool branch_taken_0x5cca18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CCA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCA18u;
        // 0x5cca1c: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cca18) {
            ctx->pc = 0x5CD018u;
            goto label_5cd018;
        }
    }
    ctx->pc = 0x5CCA20u;
    // 0x5cca20: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5CCA20u;
    SET_GPR_U32(ctx, 31, 0x5CCA28u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5CCA20u, 0x5CCA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCA28u;
label_5cca28:
    // 0x5cca28: 0x10400147  beqz        $v0, . + 4 + (0x147 << 2)
    ctx->pc = 0x5CCA28u;
    {
        const bool branch_taken_0x5cca28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cca28) {
            ctx->pc = 0x5CCF48u;
            goto label_5ccf48;
        }
    }
    ctx->pc = 0x5CCA30u;
    // 0x5cca30: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5CCA30u;
    SET_GPR_U32(ctx, 31, 0x5CCA38u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5CCA30u, 0x5CCA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCA38u;
label_5cca38:
    // 0x5cca38: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5cca38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5cca3c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5cca3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cca40: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5cca40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5cca44: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5cca44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5cca48: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5cca48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5cca4c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5cca4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5cca50: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x5cca50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x5cca54: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5cca54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5cca58: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5cca58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cca5c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5cca5cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5cca60: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x5cca60u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x5cca64: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5cca64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cca68: 0x0  nop
    ctx->pc = 0x5cca68u;
    // NOP
    // 0x5cca6c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x5CCA6Cu;
    {
        const bool branch_taken_0x5cca6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CCA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCA6Cu;
        // 0x5cca70: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cca6c) {
            ctx->pc = 0x5CCAD8u;
            goto label_5ccad8;
        }
    }
    ctx->pc = 0x5CCA74u;
    // 0x5cca74: 0xc62101d8  lwc1        $f1, 0x1D8($s1)
    ctx->pc = 0x5cca74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cca78: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5cca78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cca7c: 0x0  nop
    ctx->pc = 0x5cca7cu;
    // NOP
    // 0x5cca80: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5cca80u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cca84: 0x0  nop
    ctx->pc = 0x5cca84u;
    // NOP
    // 0x5cca88: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x5CCA88u;
    {
        const bool branch_taken_0x5cca88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CCA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCA88u;
        // 0x5cca8c: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cca88) {
            ctx->pc = 0x5CCAD8u;
            goto label_5ccad8;
        }
    }
    ctx->pc = 0x5CCA90u;
    // 0x5cca90: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5cca90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cca94: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5CCA94u;
    SET_GPR_U32(ctx, 31, 0x5CCA9Cu);
    ctx->pc = 0x5CCA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCA94u;
    // 0x5cca98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5CCA94u, 0x5CCA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCA9Cu;
label_5cca9c:
    // 0x5cca9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5cca9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccaa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ccaa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccaa4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CCAA4u;
    SET_GPR_U32(ctx, 31, 0x5CCAACu);
    ctx->pc = 0x5CCAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCAA4u;
    // 0x5ccaa8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CCAA4u, 0x5CCAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCAACu;
label_5ccaac:
    // 0x5ccaac: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5ccaacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccab0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x5ccab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5ccab4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ccab4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ccab8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ccab8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccabc: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5ccabcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ccac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ccac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccac4: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5ccac4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ccac8: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5CCAC8u;
    SET_GPR_U32(ctx, 31, 0x5CCAD0u);
    ctx->pc = 0x5CCACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCAC8u;
    // 0x5ccacc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5CCAC8u, 0x5CCAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCAD0u;
label_5ccad0:
    // 0x5ccad0: 0x10000152  b           . + 4 + (0x152 << 2)
    ctx->pc = 0x5CCAD0u;
    {
        const bool branch_taken_0x5ccad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CCAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCAD0u;
        // 0x5ccad4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccad0) {
            ctx->pc = 0x5CD01Cu;
            goto label_5cd01c;
        }
    }
    ctx->pc = 0x5CCAD8u;
label_5ccad8:
    // 0x5ccad8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5ccad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5ccadc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5ccadcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5ccae0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ccae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ccae4: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x5ccae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ccae8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5ccae8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5ccaec: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x5ccaecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x5ccaf0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5ccaf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5ccaf4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5ccaf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5ccaf8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5ccaf8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5ccafc: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x5ccafcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ccb00: 0x0  nop
    ctx->pc = 0x5ccb00u;
    // NOP
    // 0x5ccb04: 0x45000144  bc1f        . + 4 + (0x144 << 2)
    ctx->pc = 0x5CCB04u;
    {
        const bool branch_taken_0x5ccb04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CCB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCB04u;
        // 0x5ccb08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccb04) {
            ctx->pc = 0x5CD018u;
            goto label_5cd018;
        }
    }
    ctx->pc = 0x5CCB0Cu;
    // 0x5ccb0c: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x5ccb0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5ccb10: 0x14620142  bne         $v1, $v0, . + 4 + (0x142 << 2)
    ctx->pc = 0x5CCB10u;
    {
        const bool branch_taken_0x5ccb10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CCB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCB10u;
        // 0x5ccb14: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccb10) {
            ctx->pc = 0x5CD01Cu;
            goto label_5cd01c;
        }
    }
    ctx->pc = 0x5CCB18u;
    // 0x5ccb18: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5ccb18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccb1c: 0x2406ff7f  addiu       $a2, $zero, -0x81
    ctx->pc = 0x5ccb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x5ccb20: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5ccb20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccb24: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5ccb24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ccb28: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x5ccb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5ccb2c: 0x462824  and         $a1, $v0, $a2
    ctx->pc = 0x5ccb2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x5ccb30: 0x14a30085  bne         $a1, $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x5CCB30u;
    {
        const bool branch_taken_0x5ccb30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x5CCB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCB30u;
        // 0x5ccb34: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccb30) {
            ctx->pc = 0x5CCD48u;
            goto label_5ccd48;
        }
    }
    ctx->pc = 0x5CCB38u;
    // 0x5ccb38: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x5ccb38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5ccb3c: 0x461824  and         $v1, $v0, $a2
    ctx->pc = 0x5ccb3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x5ccb40: 0x54650082  bnel        $v1, $a1, . + 4 + (0x82 << 2)
    ctx->pc = 0x5CCB40u;
    {
        const bool branch_taken_0x5ccb40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x5ccb40) {
            ctx->pc = 0x5CCB44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CCB40u;
            // 0x5ccb44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CCD4Cu;
            goto label_5ccd4c;
        }
    }
    ctx->pc = 0x5CCB48u;
    // 0x5ccb48: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x5ccb48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5ccb4c: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x5ccb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x5ccb50: 0x5443007e  bnel        $v0, $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x5CCB50u;
    {
        const bool branch_taken_0x5ccb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5ccb50) {
            ctx->pc = 0x5CCB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CCB50u;
            // 0x5ccb54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CCD4Cu;
            goto label_5ccd4c;
        }
    }
    ctx->pc = 0x5CCB58u;
    // 0x5ccb58: 0x90840002  lbu         $a0, 0x2($a0)
    ctx->pc = 0x5ccb58u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5ccb5c: 0x3c050049  lui         $a1, 0x49
    ctx->pc = 0x5ccb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)73 << 16));
    // 0x5ccb60: 0x34a5f49f  ori         $a1, $a1, 0xF49F
    ctx->pc = 0x5ccb60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)62623);
    // 0x5ccb64: 0x3410b60a  ori         $s0, $zero, 0xB60A
    ctx->pc = 0x5ccb64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46602);
    // 0x5ccb68: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5CCB68u;
    SET_GPR_U32(ctx, 31, 0x5CCB70u);
    ctx->pc = 0x5CCB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCB68u;
    // 0x5ccb6c: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5CCB68u, 0x5CCB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCB70u;
label_5ccb70:
    // 0x5ccb70: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5ccb70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5ccb74: 0x54400037  bnel        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x5CCB74u;
    {
        const bool branch_taken_0x5ccb74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ccb74) {
            ctx->pc = 0x5CCB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CCB74u;
            // 0x5ccb78: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CCC54u;
            goto label_5ccc54;
        }
    }
    ctx->pc = 0x5CCB7Cu;
    // 0x5ccb7c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5ccb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccb80: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ccb80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ccb84: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5ccb84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ccb88: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x5ccb88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5ccb8c: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x5ccb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x5ccb90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5ccb90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ccb94: 0x0  nop
    ctx->pc = 0x5ccb94u;
    // NOP
    // 0x5ccb98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5ccb98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5ccb9c: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x5ccb9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ccba0: 0x0  nop
    ctx->pc = 0x5ccba0u;
    // NOP
    // 0x5ccba4: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x5CCBA4u;
    {
        const bool branch_taken_0x5ccba4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CCBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCBA4u;
        // 0x5ccba8: 0x3c050060  lui         $a1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccba4) {
            ctx->pc = 0x5CCC50u;
            goto label_5ccc50;
        }
    }
    ctx->pc = 0x5CCBACu;
    // 0x5ccbac: 0x90640006  lbu         $a0, 0x6($v1)
    ctx->pc = 0x5ccbacu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x5ccbb0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5CCBB0u;
    SET_GPR_U32(ctx, 31, 0x5CCBB8u);
    ctx->pc = 0x5CCBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCBB0u;
    // 0x5ccbb4: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5CCBB0u, 0x5CCBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCBB8u;
label_5ccbb8:
    // 0x5ccbb8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5ccbb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5ccbbc: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x5CCBBCu;
    {
        const bool branch_taken_0x5ccbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ccbbc) {
            ctx->pc = 0x5CCBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CCBBCu;
            // 0x5ccbc0: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CCC54u;
            goto label_5ccc54;
        }
    }
    ctx->pc = 0x5CCBC4u;
    // 0x5ccbc4: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5ccbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccbc8: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x5ccbc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x5ccbcc: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x5ccbccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x5ccbd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5ccbd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ccbd4: 0x0  nop
    ctx->pc = 0x5ccbd4u;
    // NOP
    // 0x5ccbd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5ccbd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5ccbdc: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x5ccbdcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ccbe0: 0x0  nop
    ctx->pc = 0x5ccbe0u;
    // NOP
    // 0x5ccbe4: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x5CCBE4u;
    {
        const bool branch_taken_0x5ccbe4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CCBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCBE4u;
        // 0x5ccbe8: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccbe4) {
            ctx->pc = 0x5CCC50u;
            goto label_5ccc50;
        }
    }
    ctx->pc = 0x5CCBECu;
    // 0x5ccbec: 0x9064000a  lbu         $a0, 0xA($v1)
    ctx->pc = 0x5ccbecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x5ccbf0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5CCBF0u;
    SET_GPR_U32(ctx, 31, 0x5CCBF8u);
    ctx->pc = 0x5CCBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCBF0u;
    // 0x5ccbf4: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5CCBF0u, 0x5CCBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCBF8u;
label_5ccbf8:
    // 0x5ccbf8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5ccbf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5ccbfc: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5CCBFCu;
    {
        const bool branch_taken_0x5ccbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ccbfc) {
            ctx->pc = 0x5CCC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CCBFCu;
            // 0x5ccc00: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CCC54u;
            goto label_5ccc54;
        }
    }
    ctx->pc = 0x5CCC04u;
    // 0x5ccc04: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x5ccc04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x5ccc08: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5CCC08u;
    SET_GPR_U32(ctx, 31, 0x5CCC10u);
    ctx->pc = 0x5CCC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCC08u;
    // 0x5ccc0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5CCC08u, 0x5CCC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCC10u;
label_5ccc10:
    // 0x5ccc10: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x5ccc10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x5ccc14: 0x34638e37  ori         $v1, $v1, 0x8E37
    ctx->pc = 0x5ccc14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36407);
    // 0x5ccc18: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5ccc18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5ccc1c: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5CCC1Cu;
    {
        const bool branch_taken_0x5ccc1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ccc1c) {
            ctx->pc = 0x5CCC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CCC1Cu;
            // 0x5ccc20: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CCC54u;
            goto label_5ccc54;
        }
    }
    ctx->pc = 0x5CCC24u;
    // 0x5ccc24: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x5CCC24u;
    SET_GPR_U32(ctx, 31, 0x5CCC2Cu);
    ctx->pc = 0x5CCC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCC24u;
    // 0x5ccc28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x5CCC24u, 0x5CCC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCC2Cu;
label_5ccc2c:
    // 0x5ccc2c: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x5CCC2Cu;
    {
        const bool branch_taken_0x5ccc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CCC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCC2Cu;
        // 0x5ccc30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccc2c) {
            ctx->pc = 0x5CCD48u;
            goto label_5ccd48;
        }
    }
    ctx->pc = 0x5CCC34u;
    // 0x5ccc34: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x5ccc34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x5ccc38: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x5ccc38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x5ccc3c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CCC3Cu;
    SET_GPR_U32(ctx, 31, 0x5CCC44u);
    ctx->pc = 0x5CCC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCC3Cu;
    // 0x5ccc40: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CCC3Cu, 0x5CCC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCC44u;
label_5ccc44:
    // 0x5ccc44: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5ccc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5ccc48: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x5CCC48u;
    {
        const bool branch_taken_0x5ccc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CCC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCC48u;
        // 0x5ccc4c: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccc48) {
            ctx->pc = 0x5CCD48u;
            goto label_5ccd48;
        }
    }
    ctx->pc = 0x5CCC50u;
label_5ccc50:
    // 0x5ccc50: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5ccc50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_5ccc54:
    // 0x5ccc54: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x5ccc54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x5ccc58: 0x34a57777  ori         $a1, $a1, 0x7777
    ctx->pc = 0x5ccc58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30583);
    // 0x5ccc5c: 0x3410b60a  ori         $s0, $zero, 0xB60A
    ctx->pc = 0x5ccc5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46602);
    // 0x5ccc60: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x5ccc60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5ccc64: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5CCC64u;
    SET_GPR_U32(ctx, 31, 0x5CCC6Cu);
    ctx->pc = 0x5CCC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCC64u;
    // 0x5ccc68: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5CCC64u, 0x5CCC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCC6Cu;
label_5ccc6c:
    // 0x5ccc6c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5ccc6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5ccc70: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x5CCC70u;
    {
        const bool branch_taken_0x5ccc70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ccc70) {
            ctx->pc = 0x5CCC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CCC70u;
            // 0x5ccc74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CCD4Cu;
            goto label_5ccd4c;
        }
    }
    ctx->pc = 0x5CCC78u;
    // 0x5ccc78: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5ccc78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccc7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ccc7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ccc80: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5ccc80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ccc84: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x5ccc84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5ccc88: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x5ccc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x5ccc8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5ccc8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ccc90: 0x0  nop
    ctx->pc = 0x5ccc90u;
    // NOP
    // 0x5ccc94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5ccc94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5ccc98: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x5ccc98u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ccc9c: 0x0  nop
    ctx->pc = 0x5ccc9cu;
    // NOP
    // 0x5ccca0: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x5CCCA0u;
    {
        const bool branch_taken_0x5ccca0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CCCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCCA0u;
        // 0x5ccca4: 0x3c050020  lui         $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccca0) {
            ctx->pc = 0x5CCD48u;
            goto label_5ccd48;
        }
    }
    ctx->pc = 0x5CCCA8u;
    // 0x5ccca8: 0x90640006  lbu         $a0, 0x6($v1)
    ctx->pc = 0x5ccca8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x5cccac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5CCCACu;
    SET_GPR_U32(ctx, 31, 0x5CCCB4u);
    ctx->pc = 0x5CCCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCCACu;
    // 0x5cccb0: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5CCCACu, 0x5CCCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCCB4u;
label_5cccb4:
    // 0x5cccb4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5cccb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5cccb8: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x5CCCB8u;
    {
        const bool branch_taken_0x5cccb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cccb8) {
            ctx->pc = 0x5CCCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CCCB8u;
            // 0x5cccbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CCD4Cu;
            goto label_5ccd4c;
        }
    }
    ctx->pc = 0x5CCCC0u;
    // 0x5cccc0: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5cccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cccc4: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x5cccc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x5cccc8: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x5cccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x5ccccc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5cccccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cccd0: 0x0  nop
    ctx->pc = 0x5cccd0u;
    // NOP
    // 0x5cccd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5cccd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5cccd8: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x5cccd8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cccdc: 0x0  nop
    ctx->pc = 0x5cccdcu;
    // NOP
    // 0x5ccce0: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x5CCCE0u;
    {
        const bool branch_taken_0x5ccce0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CCCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCCE0u;
        // 0x5ccce4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccce0) {
            ctx->pc = 0x5CCD48u;
            goto label_5ccd48;
        }
    }
    ctx->pc = 0x5CCCE8u;
    // 0x5ccce8: 0x9064000a  lbu         $a0, 0xA($v1)
    ctx->pc = 0x5ccce8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x5cccec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5CCCECu;
    SET_GPR_U32(ctx, 31, 0x5CCCF4u);
    ctx->pc = 0x5CCCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCCECu;
    // 0x5cccf0: 0x42440  sll         $a0, $a0, 17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5CCCECu, 0x5CCCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCCF4u;
label_5cccf4:
    // 0x5cccf4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5cccf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5cccf8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5CCCF8u;
    {
        const bool branch_taken_0x5cccf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CCCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCCF8u;
        // 0x5cccfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cccf8) {
            ctx->pc = 0x5CCD4Cu;
            goto label_5ccd4c;
        }
    }
    ctx->pc = 0x5CCD00u;
    // 0x5ccd00: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x5ccd00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x5ccd04: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5CCD04u;
    SET_GPR_U32(ctx, 31, 0x5CCD0Cu);
    ctx->pc = 0x5CCD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCD04u;
    // 0x5ccd08: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5CCD04u, 0x5CCD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCD0Cu;
label_5ccd0c:
    // 0x5ccd0c: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x5ccd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x5ccd10: 0x34638e37  ori         $v1, $v1, 0x8E37
    ctx->pc = 0x5ccd10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36407);
    // 0x5ccd14: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5ccd14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5ccd18: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5CCD18u;
    {
        const bool branch_taken_0x5ccd18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CCD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCD18u;
        // 0x5ccd1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccd18) {
            ctx->pc = 0x5CCD4Cu;
            goto label_5ccd4c;
        }
    }
    ctx->pc = 0x5CCD20u;
    // 0x5ccd20: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x5CCD20u;
    SET_GPR_U32(ctx, 31, 0x5CCD28u);
    ctx->pc = 0x5CCD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCD20u;
    // 0x5ccd24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x5CCD20u, 0x5CCD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCD28u;
label_5ccd28:
    // 0x5ccd28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CCD28u;
    {
        const bool branch_taken_0x5ccd28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CCD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCD28u;
        // 0x5ccd2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccd28) {
            ctx->pc = 0x5CCD48u;
            goto label_5ccd48;
        }
    }
    ctx->pc = 0x5CCD30u;
    // 0x5ccd30: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x5ccd30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x5ccd34: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x5ccd34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x5ccd38: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CCD38u;
    SET_GPR_U32(ctx, 31, 0x5CCD40u);
    ctx->pc = 0x5CCD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCD38u;
    // 0x5ccd3c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CCD38u, 0x5CCD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCD40u;
label_5ccd40:
    // 0x5ccd40: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5ccd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5ccd44: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x5ccd44u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5ccd48:
    // 0x5ccd48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ccd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5ccd4c:
    // 0x5ccd4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ccd4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccd50: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5ccd50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5ccd54: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5ccd54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5ccd58: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5ccd58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ccd5c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CCD5Cu;
    SET_GPR_U32(ctx, 31, 0x5CCD64u);
    ctx->pc = 0x5CCD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCD5Cu;
    // 0x5ccd60: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CCD5Cu, 0x5CCD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCD64u;
label_5ccd64:
    // 0x5ccd64: 0x24100013  addiu       $s0, $zero, 0x13
    ctx->pc = 0x5ccd64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5ccd68: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5ccd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5ccd6c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5ccd6cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ccd70: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5ccd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ccd74: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x5ccd74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ccd78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ccd78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccd7c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x5ccd7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5ccd80: 0x3c01432a  lui         $at, 0x432A
    ctx->pc = 0x5ccd80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17194 << 16));
    // 0x5ccd84: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ccd84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ccd88: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x5ccd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x5ccd8c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ccd8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccd90: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5ccd90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccd94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ccd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccd98: 0x0  nop
    ctx->pc = 0x5ccd98u;
    // NOP
    // 0x5ccd9c: 0x0  nop
    ctx->pc = 0x5ccd9cu;
    // NOP
    // 0x5ccda0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x5ccda0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x5ccda4: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x5ccda4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x5ccda8: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x5ccda8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ccdac: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x5ccdacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5ccdb0: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5ccdb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ccdb4: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x5ccdb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x5ccdb8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5ccdb8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5ccdbc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ccdbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5ccdc0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x5ccdc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5ccdc4: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5CCDC4u;
    SET_GPR_U32(ctx, 31, 0x5CCDCCu);
    ctx->pc = 0x5CCDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCDC4u;
    // 0x5ccdc8: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5CCDC4u, 0x5CCDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCDCCu;
label_5ccdcc:
    // 0x5ccdcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ccdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccdd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ccdd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccdd4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CCDD4u;
    SET_GPR_U32(ctx, 31, 0x5CCDDCu);
    ctx->pc = 0x5CCDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCDD4u;
    // 0x5ccdd8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CCDD4u, 0x5CCDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCDDCu;
label_5ccddc:
    // 0x5ccddc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5ccddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5ccde0: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5ccde0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ccde4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ccde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccde8: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x5ccde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ccdec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ccdecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccdf0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x5ccdf0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x5ccdf4: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x5ccdf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x5ccdf8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ccdf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ccdfc: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x5ccdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x5cce00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5cce00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cce04: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5cce04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cce08: 0x0  nop
    ctx->pc = 0x5cce08u;
    // NOP
    // 0x5cce0c: 0x0  nop
    ctx->pc = 0x5cce0cu;
    // NOP
    // 0x5cce10: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5cce10u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5cce14: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x5cce14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x5cce18: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5cce18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5cce1c: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x5cce1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x5cce20: 0xa3b20001  sb          $s2, 0x1($sp)
    ctx->pc = 0x5cce20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x5cce24: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5cce24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5cce28: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5cce28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5cce2c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5cce2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5cce30: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5CCE30u;
    SET_GPR_U32(ctx, 31, 0x5CCE38u);
    ctx->pc = 0x5CCE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCE30u;
    // 0x5cce34: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5CCE30u, 0x5CCE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCE38u;
label_5cce38:
    // 0x5cce38: 0x1260001e  beqz        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x5CCE38u;
    {
        const bool branch_taken_0x5cce38 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CCE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCE38u;
        // 0x5cce3c: 0x24060035  addiu       $a2, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cce38) {
            ctx->pc = 0x5CCEB4u;
            goto label_5cceb4;
        }
    }
    ctx->pc = 0x5CCE40u;
    // 0x5cce40: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5cce40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cce44: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5cce44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5cce48: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x5cce48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5cce4c: 0xa0520009  sb          $s2, 0x9($v0)
    ctx->pc = 0x5cce4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 18));
    // 0x5cce50: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x5cce50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5cce54: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5cce54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cce58: 0xa046000a  sb          $a2, 0xA($v0)
    ctx->pc = 0x5cce58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 6));
    // 0x5cce5c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5CCE5Cu;
    {
        const bool branch_taken_0x5cce5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cce5c) {
            ctx->pc = 0x5CCE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CCE5Cu;
            // 0x5cce60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CCE64u;
            goto label_5cce64;
        }
    }
    ctx->pc = 0x5CCE64u;
label_5cce64:
    // 0x5cce64: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5cce64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cce68: 0x90a3000b  lbu         $v1, 0xB($a1)
    ctx->pc = 0x5cce68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 11)));
    // 0x5cce6c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x5cce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x5cce70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5cce70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5cce74: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x5cce74u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5cce78: 0x1012  mflo        $v0
    ctx->pc = 0x5cce78u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5cce7c: 0xa0a2000b  sb          $v0, 0xB($a1)
    ctx->pc = 0x5cce7cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x5cce80: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5cce80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cce84: 0xa072000d  sb          $s2, 0xD($v1)
    ctx->pc = 0x5cce84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 18));
    // 0x5cce88: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5cce88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cce8c: 0xa046000e  sb          $a2, 0xE($v0)
    ctx->pc = 0x5cce8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 6));
    // 0x5cce90: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5cce90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cce94: 0x90a3000f  lbu         $v1, 0xF($a1)
    ctx->pc = 0x5cce94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
    // 0x5cce98: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x5cce98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x5cce9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5cce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ccea0: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x5ccea0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5ccea4: 0x1012  mflo        $v0
    ctx->pc = 0x5ccea4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ccea8: 0xa0a2000f  sb          $v0, 0xF($a1)
    ctx->pc = 0x5ccea8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 15), (uint8_t)GPR_U32(ctx, 2));
    // 0x5cceac: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5CCEACu;
    {
        const bool branch_taken_0x5cceac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CCEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCEACu;
        // 0x5cceb0: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cceac) {
            ctx->pc = 0x5CCF2Cu;
            goto label_5ccf2c;
        }
    }
    ctx->pc = 0x5CCEB4u;
label_5cceb4:
    // 0x5cceb4: 0x12800058  beqz        $s4, . + 4 + (0x58 << 2)
    ctx->pc = 0x5CCEB4u;
    {
        const bool branch_taken_0x5cceb4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CCEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCEB4u;
        // 0x5cceb8: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cceb4) {
            ctx->pc = 0x5CD018u;
            goto label_5cd018;
        }
    }
    ctx->pc = 0x5CCEBCu;
    // 0x5ccebc: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5ccebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccec0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5ccec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5ccec4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x5ccec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5ccec8: 0xa0520009  sb          $s2, 0x9($v0)
    ctx->pc = 0x5ccec8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 18));
    // 0x5ccecc: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x5cceccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5cced0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5cced0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cced4: 0xa043000a  sb          $v1, 0xA($v0)
    ctx->pc = 0x5cced4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x5cced8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5CCED8u;
    {
        const bool branch_taken_0x5cced8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cced8) {
            ctx->pc = 0x5CCEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CCED8u;
            // 0x5ccedc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CCEE0u;
            goto label_5ccee0;
        }
    }
    ctx->pc = 0x5CCEE0u;
label_5ccee0:
    // 0x5ccee0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5ccee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccee4: 0x90a3000b  lbu         $v1, 0xB($a1)
    ctx->pc = 0x5ccee4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 11)));
    // 0x5ccee8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x5ccee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x5cceec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5cceecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ccef0: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x5ccef0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5ccef4: 0x1012  mflo        $v0
    ctx->pc = 0x5ccef4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ccef8: 0xa0a2000b  sb          $v0, 0xB($a1)
    ctx->pc = 0x5ccef8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ccefc: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5ccefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccf00: 0xa072000d  sb          $s2, 0xD($v1)
    ctx->pc = 0x5ccf00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 18));
    // 0x5ccf04: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5ccf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccf08: 0xa044000e  sb          $a0, 0xE($v0)
    ctx->pc = 0x5ccf08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x5ccf0c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5ccf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccf10: 0x90a3000f  lbu         $v1, 0xF($a1)
    ctx->pc = 0x5ccf10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
    // 0x5ccf14: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x5ccf14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x5ccf18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5ccf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ccf1c: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x5ccf1cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5ccf20: 0x1012  mflo        $v0
    ctx->pc = 0x5ccf20u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ccf24: 0xa0a2000f  sb          $v0, 0xF($a1)
    ctx->pc = 0x5ccf24u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 15), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ccf28: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5ccf28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_5ccf2c:
    // 0x5ccf2c: 0x90a30013  lbu         $v1, 0x13($a1)
    ctx->pc = 0x5ccf2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
    // 0x5ccf30: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x5ccf30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x5ccf34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5ccf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ccf38: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x5ccf38u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5ccf3c: 0x1012  mflo        $v0
    ctx->pc = 0x5ccf3cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5ccf40: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5CCF40u;
    {
        const bool branch_taken_0x5ccf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CCF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCF40u;
        // 0x5ccf44: 0xa0a20013  sb          $v0, 0x13($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccf40) {
            ctx->pc = 0x5CD018u;
            goto label_5cd018;
        }
    }
    ctx->pc = 0x5CCF48u;
label_5ccf48:
    // 0x5ccf48: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5CCF48u;
    SET_GPR_U32(ctx, 31, 0x5CCF50u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5CCF48u, 0x5CCF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCF50u;
label_5ccf50:
    // 0x5ccf50: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5CCF50u;
    {
        const bool branch_taken_0x5ccf50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CCF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCF50u;
        // 0x5ccf54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccf50) {
            ctx->pc = 0x5CD018u;
            goto label_5cd018;
        }
    }
    ctx->pc = 0x5CCF58u;
    // 0x5ccf58: 0xc168916  jal         func_5A2458
    ctx->pc = 0x5CCF58u;
    SET_GPR_U32(ctx, 31, 0x5CCF60u);
    ctx->pc = 0x5CCF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCF58u;
    // 0x5ccf5c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x5CCF58u, 0x5CCF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCF60u;
label_5ccf60:
    // 0x5ccf60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5ccf60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccf64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ccf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccf68: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x5ccf68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5ccf6c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CCF6Cu;
    SET_GPR_U32(ctx, 31, 0x5CCF74u);
    ctx->pc = 0x5CCF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCF6Cu;
    // 0x5ccf70: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CCF6Cu, 0x5CCF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCF74u;
label_5ccf74:
    // 0x5ccf74: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5ccf74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ccf78: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x5CCF78u;
    {
        const bool branch_taken_0x5ccf78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5CCF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCF78u;
        // 0x5ccf7c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccf78) {
            ctx->pc = 0x5CD01Cu;
            goto label_5cd01c;
        }
    }
    ctx->pc = 0x5CCF80u;
    // 0x5ccf80: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5CCF80u;
    SET_GPR_U32(ctx, 31, 0x5CCF88u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5CCF80u, 0x5CCF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCF88u;
label_5ccf88:
    // 0x5ccf88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ccf88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ccf8c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5ccf8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ccf90: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ccf90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ccf94: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ccf94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ccf98: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5ccf98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5ccf9c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5ccf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5ccfa0: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x5ccfa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x5ccfa4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ccfa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ccfa8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ccfa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ccfac: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5ccfacu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5ccfb0: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x5ccfb0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x5ccfb4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5ccfb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ccfb8: 0x0  nop
    ctx->pc = 0x5ccfb8u;
    // NOP
    // 0x5ccfbc: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x5CCFBCu;
    {
        const bool branch_taken_0x5ccfbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CCFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CCFBCu;
        // 0x5ccfc0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ccfbc) {
            ctx->pc = 0x5CD01Cu;
            goto label_5cd01c;
        }
    }
    ctx->pc = 0x5CCFC4u;
    // 0x5ccfc4: 0xc62101d8  lwc1        $f1, 0x1D8($s1)
    ctx->pc = 0x5ccfc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ccfc8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5ccfc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ccfcc: 0x0  nop
    ctx->pc = 0x5ccfccu;
    // NOP
    // 0x5ccfd0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5ccfd0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ccfd4: 0x0  nop
    ctx->pc = 0x5ccfd4u;
    // NOP
    // 0x5ccfd8: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x5CCFD8u;
    {
        const bool branch_taken_0x5ccfd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ccfd8) {
            ctx->pc = 0x5CCFDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CCFD8u;
            // 0x5ccfdc: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CD020u;
            goto label_5cd020;
        }
    }
    ctx->pc = 0x5CCFE0u;
    // 0x5ccfe0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5ccfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ccfe4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5CCFE4u;
    SET_GPR_U32(ctx, 31, 0x5CCFECu);
    ctx->pc = 0x5CCFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCFE4u;
    // 0x5ccfe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5CCFE4u, 0x5CCFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCFECu;
label_5ccfec:
    // 0x5ccfec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ccfecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ccff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ccff4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CCFF4u;
    SET_GPR_U32(ctx, 31, 0x5CCFFCu);
    ctx->pc = 0x5CCFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CCFF4u;
    // 0x5ccff8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CCFF4u, 0x5CCFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CCFFCu;
label_5ccffc:
    // 0x5ccffc: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x5ccffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5cd000: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5cd000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cd004: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5cd004u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5cd008: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5cd008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd00c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cd00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cd010: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5CD010u;
    SET_GPR_U32(ctx, 31, 0x5CD018u);
    ctx->pc = 0x5CD014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CD010u;
    // 0x5cd014: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5CD010u, 0x5CD018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CD018u;
label_5cd018:
    // 0x5cd018: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5cd018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5cd01c:
    // 0x5cd01c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5cd01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5cd020:
    // 0x5cd020: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5cd020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cd024: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5cd024u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cd028: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5cd028u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cd02c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5cd02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cd030: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5cd030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5cd034: 0x3e00008  jr          $ra
    ctx->pc = 0x5CD034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CD038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CD034u;
        // 0x5cd038: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CD034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CD03Cu;
    // 0x5cd03c: 0x0  nop
    ctx->pc = 0x5cd03cu;
    // NOP
}
