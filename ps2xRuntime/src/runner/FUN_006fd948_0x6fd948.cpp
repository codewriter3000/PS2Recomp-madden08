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

// Function: FUN_006fd948
// Address: 0x6fd948 - 0x6fdae8
void FUN_006fd948_0x6fd948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fd948_0x6fd948");
#endif

    switch (ctx->pc) {
        case 0x6fd988u: goto label_6fd988;
        case 0x6fd9b0u: goto label_6fd9b0;
        case 0x6fd9d0u: goto label_6fd9d0;
        case 0x6fd9f8u: goto label_6fd9f8;
        case 0x6fda08u: goto label_6fda08;
        default: break;
    }

    ctx->pc = 0x6fd948u;

    // 0x6fd948: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6fd948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6fd94c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6fd94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6fd950: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6fd950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6fd954: 0x3c160094  lui         $s6, 0x94
    ctx->pc = 0x6fd954u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)148 << 16));
    // 0x6fd958: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6fd958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6fd95c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6fd95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6fd960: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6fd960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6fd964: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6fd964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6fd968: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6fd968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6fd96c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6fd96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6fd970: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x6fd970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x6fd974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd978: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x6fd978u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x6fd97c: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x6fd97cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x6fd980: 0xc1bf5fe  jal         func_6FD7F8
    ctx->pc = 0x6FD980u;
    SET_GPR_U32(ctx, 31, 0x6FD988u);
    ctx->pc = 0x6FD984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD980u;
    // 0x6fd984: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD7F8u, 0x6FD980u, 0x6FD988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD988u;
label_6fd988:
    // 0x6fd988: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6fd988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fd98c: 0x14430045  bne         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x6FD98Cu;
    {
        const bool branch_taken_0x6fd98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6FD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD98Cu;
        // 0x6fd990: 0x26c38328  addiu       $v1, $s6, -0x7CD8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd98c) {
            ctx->pc = 0x6FDAA4u;
            goto label_6fdaa4;
        }
    }
    ctx->pc = 0x6FD994u;
    // 0x6fd994: 0x26d28328  addiu       $s2, $s6, -0x7CD8
    ctx->pc = 0x6fd994u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935336));
    // 0x6fd998: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6fd998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fd99c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6fd99cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6fd9a0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6fd9a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6fd9a4: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x6fd9a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x6fd9a8: 0xc1bf754  jal         func_6FDD50
    ctx->pc = 0x6FD9A8u;
    SET_GPR_U32(ctx, 31, 0x6FD9B0u);
    ctx->pc = 0x6FD9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD9A8u;
    // 0x6fd9ac: 0x265e003c  addiu       $fp, $s2, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FDD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FDD50u, 0x6FD9A8u, 0x6FD9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD9B0u;
label_6fd9b0:
    // 0x6fd9b0: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x6fd9b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x6fd9b4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6fd9b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6fd9b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6fd9b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd9bc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x6fd9bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fd9c0: 0x26540024  addiu       $s4, $s2, 0x24
    ctx->pc = 0x6fd9c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x6fd9c4: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x6fd9c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fd9c8: 0x2653000c  addiu       $s3, $s2, 0xC
    ctx->pc = 0x6fd9c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x6fd9cc: 0x0  nop
    ctx->pc = 0x6fd9ccu;
    // NOP
label_6fd9d0:
    // 0x6fd9d0: 0x23e1021  addu        $v0, $s1, $fp
    ctx->pc = 0x6fd9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
    // 0x6fd9d4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6fd9d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6fd9d8: 0x5075002d  beql        $v1, $s5, . + 4 + (0x2D << 2)
    ctx->pc = 0x6FD9D8u;
    {
        const bool branch_taken_0x6fd9d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x6fd9d8) {
            ctx->pc = 0x6FD9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FD9D8u;
            // 0x6fd9dc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FDA90u;
            goto label_6fda90;
        }
    }
    ctx->pc = 0x6FD9E0u;
    // 0x6fd9e0: 0x12370003  beq         $s1, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FD9E0u;
    {
        const bool branch_taken_0x6fd9e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 23));
        ctx->pc = 0x6FD9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD9E0u;
        // 0x6fd9e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd9e0) {
            ctx->pc = 0x6FD9F0u;
            goto label_6fd9f0;
        }
    }
    ctx->pc = 0x6FD9E8u;
    // 0x6fd9e8: 0x16300005  bne         $s1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FD9E8u;
    {
        const bool branch_taken_0x6fd9e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x6fd9e8) {
            ctx->pc = 0x6FDA00u;
            goto label_6fda00;
        }
    }
    ctx->pc = 0x6FD9F0u;
label_6fd9f0:
    // 0x6fd9f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6FD9F0u;
    SET_GPR_U32(ctx, 31, 0x6FD9F8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6FD9F0u, 0x6FD9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD9F8u;
label_6fd9f8:
    // 0x6fd9f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6FD9F8u;
    {
        const bool branch_taken_0x6fd9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD9F8u;
        // 0x6fd9fc: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd9f8) {
            ctx->pc = 0x6FDA0Cu;
            goto label_6fda0c;
        }
    }
    ctx->pc = 0x6FDA00u;
label_6fda00:
    // 0x6fda00: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6FDA00u;
    SET_GPR_U32(ctx, 31, 0x6FDA08u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6FDA00u, 0x6FDA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDA08u;
label_6fda08:
    // 0x6fda08: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x6fda08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_6fda0c:
    // 0x6fda0c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x6fda0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x6fda10: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x6fda10u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x6fda14: 0x5615001e  bnel        $s0, $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x6FDA14u;
    {
        const bool branch_taken_0x6fda14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x6fda14) {
            ctx->pc = 0x6FDA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FDA14u;
            // 0x6fda18: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FDA90u;
            goto label_6fda90;
        }
    }
    ctx->pc = 0x6FDA1Cu;
    // 0x6fda1c: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x6fda1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6fda20: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x6fda20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6fda24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6fda24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6fda28: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x6fda28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6fda2c: 0x0  nop
    ctx->pc = 0x6fda2cu;
    // NOP
    // 0x6fda30: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x6FDA30u;
    {
        const bool branch_taken_0x6fda30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6fda30) {
            ctx->pc = 0x6FDA5Cu;
            goto label_6fda5c;
        }
    }
    ctx->pc = 0x6FDA38u;
    // 0x6fda38: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x6fda38u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6fda3c: 0x0  nop
    ctx->pc = 0x6fda3cu;
    // NOP
    // 0x6fda40: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x6FDA40u;
    {
        const bool branch_taken_0x6fda40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6fda40) {
            ctx->pc = 0x6FDA5Cu;
            goto label_6fda5c;
        }
    }
    ctx->pc = 0x6FDA48u;
    // 0x6fda48: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x6fda48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x6fda4c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6fda4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6fda50: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x6fda50u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x6fda54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6FDA54u;
    {
        const bool branch_taken_0x6fda54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fda54) {
            ctx->pc = 0x6FDA78u;
            goto label_6fda78;
        }
    }
    ctx->pc = 0x6FDA5Cu;
label_6fda5c:
    // 0x6fda5c: 0x46160832  c.eq.s      $f1, $f22
    ctx->pc = 0x6fda5cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6fda60: 0x0  nop
    ctx->pc = 0x6fda60u;
    // NOP
    // 0x6fda64: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x6FDA64u;
    {
        const bool branch_taken_0x6fda64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6fda64) {
            ctx->pc = 0x6FDA78u;
            goto label_6fda78;
        }
    }
    ctx->pc = 0x6FDA6Cu;
    // 0x6fda6c: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x6fda6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x6fda70: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6fda70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6fda74: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x6fda74u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_6fda78:
    // 0x6fda78: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x6fda78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6fda7c: 0x0  nop
    ctx->pc = 0x6fda7cu;
    // NOP
    // 0x6fda80: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x6FDA80u;
    {
        const bool branch_taken_0x6fda80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6fda80) {
            ctx->pc = 0x6FDA84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FDA80u;
            // 0x6fda84: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FDA90u;
            goto label_6fda90;
        }
    }
    ctx->pc = 0x6FDA88u;
    // 0x6fda88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6FDA88u;
    {
        const bool branch_taken_0x6fda88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDA88u;
        // 0x6fda8c: 0xae510008  sw          $s1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fda88) {
            ctx->pc = 0x6FDAA0u;
            goto label_6fdaa0;
        }
    }
    ctx->pc = 0x6FDA90u;
label_6fda90:
    // 0x6fda90: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x6fda90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x6fda94: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x6fda94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6fda98: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x6FDA98u;
    {
        const bool branch_taken_0x6fda98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FDA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDA98u;
        // 0x6fda9c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fda98) {
            ctx->pc = 0x6FD9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fd9d0;
        }
    }
    ctx->pc = 0x6FDAA0u;
label_6fdaa0:
    // 0x6fdaa0: 0x26c38328  addiu       $v1, $s6, -0x7CD8
    ctx->pc = 0x6fdaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935336));
label_6fdaa4:
    // 0x6fdaa4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6fdaa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6fdaa8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6fdaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6fdaac: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6fdaacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6fdab0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6fdab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6fdab4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x6fdab4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6fdab8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6fdab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fdabc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6fdabcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fdac0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6fdac0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fdac4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6fdac4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fdac8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6fdac8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fdacc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x6fdaccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fdad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fdad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fdad4: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x6fdad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6fdad8: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x6fdad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6fdadc: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x6fdadcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6fdae0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FDAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDAE0u;
        // 0x6fdae4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDAE8u;
}
