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

// Function: FUN_005b91a0
// Address: 0x5b91a0 - 0x5b9450
void FUN_005b91a0_0x5b91a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b91a0_0x5b91a0");
#endif

    switch (ctx->pc) {
        case 0x5b91f0u: goto label_5b91f0;
        case 0x5b9250u: goto label_5b9250;
        case 0x5b9260u: goto label_5b9260;
        case 0x5b9268u: goto label_5b9268;
        case 0x5b9280u: goto label_5b9280;
        case 0x5b928cu: goto label_5b928c;
        case 0x5b9298u: goto label_5b9298;
        case 0x5b92e4u: goto label_5b92e4;
        case 0x5b9318u: goto label_5b9318;
        case 0x5b9384u: goto label_5b9384;
        case 0x5b9394u: goto label_5b9394;
        case 0x5b93a4u: goto label_5b93a4;
        default: break;
    }

    ctx->pc = 0x5b91a0u;

    // 0x5b91a0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5b91a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5b91a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b91a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b91a8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5b91a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5b91ac: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x5b91acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x5b91b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b91b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b91b4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5b91b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5b91b8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x5b91b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b91bc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5b91bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5b91c0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5b91c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5b91c4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5b91c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5b91c8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5b91c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5b91cc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5b91ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5b91d0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x5b91d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x5b91d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5b91d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5b91d8: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x5b91d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x5b91dc: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x5b91dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5b91e0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x5b91e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x5b91e4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5b91e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5b91e8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5B91E8u;
    SET_GPR_U32(ctx, 31, 0x5B91F0u);
    ctx->pc = 0x5B91ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B91E8u;
    // 0x5b91ec: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5B91E8u, 0x5B91F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B91F0u;
label_5b91f0:
    // 0x5b91f0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5b91f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b91f4: 0x54430089  bnel        $v0, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x5B91F4u;
    {
        const bool branch_taken_0x5b91f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5b91f4) {
            ctx->pc = 0x5B91F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B91F4u;
            // 0x5b91f8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B941Cu;
            goto label_5b941c;
        }
    }
    ctx->pc = 0x5B91FCu;
    // 0x5b91fc: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x5b91fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b9200: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5b9200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5b9204: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5b9204u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5b9208: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b9208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b920c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b920cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b9210: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b9210u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b9214: 0x0  nop
    ctx->pc = 0x5b9214u;
    // NOP
    // 0x5b9218: 0x4500007f  bc1f        . + 4 + (0x7F << 2)
    ctx->pc = 0x5B9218u;
    {
        const bool branch_taken_0x5b9218 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9218u;
        // 0x5b921c: 0x261301b0  addiu       $s3, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9218) {
            ctx->pc = 0x5B9418u;
            goto label_5b9418;
        }
    }
    ctx->pc = 0x5B9220u;
    // 0x5b9220: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x5b9220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b9224: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5b9224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5b9228: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b9228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b922c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b922cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b9230: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b9230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b9234: 0x0  nop
    ctx->pc = 0x5b9234u;
    // NOP
    // 0x5b9238: 0x45000077  bc1f        . + 4 + (0x77 << 2)
    ctx->pc = 0x5B9238u;
    {
        const bool branch_taken_0x5b9238 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9238u;
        // 0x5b923c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9238) {
            ctx->pc = 0x5B9418u;
            goto label_5b9418;
        }
    }
    ctx->pc = 0x5B9240u;
    // 0x5b9240: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x5b9240u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5b9244: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x5b9244u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5b9248: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x5b9248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5b924c: 0x0  nop
    ctx->pc = 0x5b924cu;
    // NOP
label_5b9250:
    // 0x5b9250: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5b9250u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9254: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5b9254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5b9258: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5b9258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b925c: 0x0  nop
    ctx->pc = 0x5b925cu;
    // NOP
label_5b9260:
    // 0x5b9260: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B9260u;
    SET_GPR_U32(ctx, 31, 0x5B9268u);
    ctx->pc = 0x5B9264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9260u;
    // 0x5b9264: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B9260u, 0x5B9268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9268u;
label_5b9268:
    // 0x5b9268: 0x245001b0  addiu       $s0, $v0, 0x1B0
    ctx->pc = 0x5b9268u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x5b926c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5b926cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9270: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5b9270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9274: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5b9274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9278: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5B9278u;
    SET_GPR_U32(ctx, 31, 0x5B9280u);
    ctx->pc = 0x5B927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9278u;
    // 0x5b927c: 0x8e110020  lw          $s1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5B9278u, 0x5B9280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9280u;
label_5b9280:
    // 0x5b9280: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x5b9280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5b9284: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5B9284u;
    SET_GPR_U32(ctx, 31, 0x5B928Cu);
    ctx->pc = 0x5B9288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9284u;
    // 0x5b9288: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5B9284u, 0x5B928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B928Cu;
label_5b928c:
    // 0x5b928c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5b928cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9290: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5B9290u;
    SET_GPR_U32(ctx, 31, 0x5B9298u);
    ctx->pc = 0x5B9294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9290u;
    // 0x5b9294: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5B9290u, 0x5B9298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9298u;
label_5b9298:
    // 0x5b9298: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x5b9298u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x5b929c: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x5b929cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x5b92a0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5b92a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5b92a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b92a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b92a8: 0x0  nop
    ctx->pc = 0x5b92a8u;
    // NOP
    // 0x5b92ac: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x5b92acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b92b0: 0x0  nop
    ctx->pc = 0x5b92b0u;
    // NOP
    // 0x5b92b4: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x5B92B4u;
    {
        const bool branch_taken_0x5b92b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b92b4) {
            ctx->pc = 0x5B932Cu;
            goto label_5b932c;
        }
    }
    ctx->pc = 0x5B92BCu;
    // 0x5b92bc: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x5b92bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b92c0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5b92c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5b92c4: 0x0  nop
    ctx->pc = 0x5b92c4u;
    // NOP
    // 0x5b92c8: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x5b92c8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b92cc: 0x0  nop
    ctx->pc = 0x5b92ccu;
    // NOP
    // 0x5b92d0: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x5B92D0u;
    {
        const bool branch_taken_0x5b92d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b92d0) {
            ctx->pc = 0x5B92D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B92D0u;
            // 0x5b92d4: 0xc660001c  lwc1        $f0, 0x1C($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B92FCu;
            goto label_5b92fc;
        }
    }
    ctx->pc = 0x5B92D8u;
    // 0x5b92d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b92d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b92dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B92DCu;
    SET_GPR_U32(ctx, 31, 0x5B92E4u);
    ctx->pc = 0x5B92E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B92DCu;
    // 0x5b92e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B92DCu, 0x5B92E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B92E4u;
label_5b92e4:
    // 0x5b92e4: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x5b92e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x5b92e8: 0x3463e38d  ori         $v1, $v1, 0xE38D
    ctx->pc = 0x5b92e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58253);
    // 0x5b92ec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b92ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b92f0: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5B92F0u;
    {
        const bool branch_taken_0x5b92f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b92f0) {
            ctx->pc = 0x5B932Cu;
            goto label_5b932c;
        }
    }
    ctx->pc = 0x5B92F8u;
    // 0x5b92f8: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x5b92f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b92fc:
    // 0x5b92fc: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x5b92fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b9300: 0x0  nop
    ctx->pc = 0x5b9300u;
    // NOP
    // 0x5b9304: 0x4501002a  bc1t        . + 4 + (0x2A << 2)
    ctx->pc = 0x5B9304u;
    {
        const bool branch_taken_0x5b9304 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B9308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9304u;
        // 0x5b9308: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9304) {
            ctx->pc = 0x5B93B0u;
            goto label_5b93b0;
        }
    }
    ctx->pc = 0x5B930Cu;
    // 0x5b930c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b930cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9310: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B9310u;
    SET_GPR_U32(ctx, 31, 0x5B9318u);
    ctx->pc = 0x5B9314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9310u;
    // 0x5b9314: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B9310u, 0x5B9318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9318u;
label_5b9318:
    // 0x5b9318: 0x3c030067  lui         $v1, 0x67
    ctx->pc = 0x5b9318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)103 << 16));
    // 0x5b931c: 0x34631c72  ori         $v1, $v1, 0x1C72
    ctx->pc = 0x5b931cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7282);
    // 0x5b9320: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b9320u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b9324: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x5B9324u;
    {
        const bool branch_taken_0x5b9324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9324u;
        // 0x5b9328: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9324) {
            ctx->pc = 0x5B93B0u;
            goto label_5b93b0;
        }
    }
    ctx->pc = 0x5B932Cu;
label_5b932c:
    // 0x5b932c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5b932cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5b9330: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b9330u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b9334: 0x0  nop
    ctx->pc = 0x5b9334u;
    // NOP
    // 0x5b9338: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x5b9338u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b933c: 0x0  nop
    ctx->pc = 0x5b933cu;
    // NOP
    // 0x5b9340: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x5B9340u;
    {
        const bool branch_taken_0x5b9340 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B9344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9340u;
        // 0x5b9344: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9340) {
            ctx->pc = 0x5B93ACu;
            goto label_5b93ac;
        }
    }
    ctx->pc = 0x5B9348u;
    // 0x5b9348: 0x2511823  subu        $v1, $s2, $s1
    ctx->pc = 0x5b9348u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x5b934c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5b934cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5b9350: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x5b9350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x5b9354: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5b9354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5b9358: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b9358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5b935c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5b935cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5b9360: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B9360u;
    {
        const bool branch_taken_0x5b9360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9360u;
        // 0x5b9364: 0x3c02ffc0  lui         $v0, 0xFFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9360) {
            ctx->pc = 0x5B936Cu;
            goto label_5b936c;
        }
    }
    ctx->pc = 0x5B9368u;
    // 0x5b9368: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x5b9368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_5b936c:
    // 0x5b936c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5b936cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5b9370: 0x442824  and         $a1, $v0, $a0
    ctx->pc = 0x5b9370u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5b9374: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5b9374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5b9378: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5b9378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5b937c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5B937Cu;
    SET_GPR_U32(ctx, 31, 0x5B9384u);
    ctx->pc = 0x5B9380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B937Cu;
    // 0x5b9380: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5B937Cu, 0x5B9384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9384u;
label_5b9384:
    // 0x5b9384: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5b9384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9388: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5b9388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b938c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5B938Cu;
    SET_GPR_U32(ctx, 31, 0x5B9394u);
    ctx->pc = 0x5B9390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B938Cu;
    // 0x5b9390: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5B938Cu, 0x5B9394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9394u;
label_5b9394:
    // 0x5b9394: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5b9394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9398: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5b9398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b939c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5B939Cu;
    SET_GPR_U32(ctx, 31, 0x5B93A4u);
    ctx->pc = 0x5B93A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B939Cu;
    // 0x5b93a0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5B939Cu, 0x5B93A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B93A4u;
label_5b93a4:
    // 0x5b93a4: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x5b93a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x5b93a8: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x5b93a8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b93ac:
    // 0x5b93ac: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5b93acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_5b93b0:
    // 0x5b93b0: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x5b93b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b93b4: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x5b93b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5b93b8: 0x1460ffa9  bnez        $v1, . + 4 + (-0x57 << 2)
    ctx->pc = 0x5B93B8u;
    {
        const bool branch_taken_0x5b93b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B93BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B93B8u;
        // 0x5b93bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b93b8) {
            ctx->pc = 0x5B9260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b9260;
        }
    }
    ctx->pc = 0x5B93C0u;
    // 0x5b93c0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x5b93c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x5b93c4: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x5b93c4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5b93c8: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x5b93c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b93cc: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x5B93CCu;
    {
        const bool branch_taken_0x5b93cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B93D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B93CCu;
        // 0x5b93d0: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b93cc) {
            ctx->pc = 0x5B9250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b9250;
        }
    }
    ctx->pc = 0x5B93D4u;
    // 0x5b93d4: 0x13c00010  beqz        $fp, . + 4 + (0x10 << 2)
    ctx->pc = 0x5B93D4u;
    {
        const bool branch_taken_0x5b93d4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B93D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B93D4u;
        // 0x5b93d8: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b93d4) {
            ctx->pc = 0x5B9418u;
            goto label_5b9418;
        }
    }
    ctx->pc = 0x5B93DCu;
    // 0x5b93dc: 0x449e0000  mtc1        $fp, $f0
    ctx->pc = 0x5b93dcu;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b93e0: 0x0  nop
    ctx->pc = 0x5b93e0u;
    // NOP
    // 0x5b93e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b93e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b93e8: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x5b93e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b93ec: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x5b93ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b93f0: 0x0  nop
    ctx->pc = 0x5b93f0u;
    // NOP
    // 0x5b93f4: 0x0  nop
    ctx->pc = 0x5b93f4u;
    // NOP
    // 0x5b93f8: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x5b93f8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[0];
    // 0x5b93fc: 0x0  nop
    ctx->pc = 0x5b93fcu;
    // NOP
    // 0x5b9400: 0x0  nop
    ctx->pc = 0x5b9400u;
    // NOP
    // 0x5b9404: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x5b9404u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x5b9408: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x5b9408u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5b940c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x5b940cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x5b9410: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x5b9410u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5b9414: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x5b9414u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_5b9418:
    // 0x5b9418: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5b9418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_5b941c:
    // 0x5b941c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5b941cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5b9420: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5b9420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5b9424: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5b9424u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5b9428: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5b9428u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5b942c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5b942cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b9430: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5b9430u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b9434: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x5b9434u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b9438: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x5b9438u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b943c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5b943cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b9440: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x5b9440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5b9444: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x5b9444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b9448: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9448u;
        // 0x5b944c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9450u;
}
