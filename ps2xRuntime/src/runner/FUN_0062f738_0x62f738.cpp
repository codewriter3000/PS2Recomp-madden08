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

// Function: FUN_0062f738
// Address: 0x62f738 - 0x62f8f0
void FUN_0062f738_0x62f738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062f738_0x62f738");
#endif

    switch (ctx->pc) {
        case 0x62f7bcu: goto label_62f7bc;
        case 0x62f7c0u: goto label_62f7c0;
        case 0x62f7c8u: goto label_62f7c8;
        case 0x62f7e8u: goto label_62f7e8;
        case 0x62f7f4u: goto label_62f7f4;
        case 0x62f800u: goto label_62f800;
        case 0x62f818u: goto label_62f818;
        case 0x62f86cu: goto label_62f86c;
        default: break;
    }

    ctx->pc = 0x62f738u;

    // 0x62f738: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x62f738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x62f73c: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x62f73cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x62f740: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x62f740u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x62f744: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62f744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62f748: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    ctx->pc = 0x62f748u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x62f74c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x62f74cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x62f750: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x62f750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x62f754: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x62f754u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x62f758: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x62f758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x62f75c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x62f75cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f760: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x62f760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x62f764: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x62f764u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f768: 0xe7b60100  swc1        $f22, 0x100($sp)
    ctx->pc = 0x62f768u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x62f76c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x62f76cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f770: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x62f770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x62f774: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x62f774u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x62f778: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x62f778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x62f77c: 0x4615ad40  add.s       $f21, $f21, $f21
    ctx->pc = 0x62f77cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
    // 0x62f780: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x62f780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x62f784: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62f784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f788: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x62f788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x62f78c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x62f78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x62f790: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x62f790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f794: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x62f794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x62f798: 0x26f201b0  addiu       $s2, $s7, 0x1B0
    ctx->pc = 0x62f798u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 432));
    // 0x62f79c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x62f79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x62f7a0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x62f7a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f7a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x62f7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x62f7a8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x62f7a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f7ac: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x62f7acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x62f7b0: 0xafa7004c  sw          $a3, 0x4C($sp)
    ctx->pc = 0x62f7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 7));
    // 0x62f7b4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x62F7B4u;
    SET_GPR_U32(ctx, 31, 0x62F7BCu);
    ctx->pc = 0x62F7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F7B4u;
    // 0x62f7b8: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x62F7B4u, 0x62F7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F7BCu;
label_62f7bc:
    // 0x62f7bc: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x62f7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_62f7c0:
    // 0x62f7c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62F7C0u;
    SET_GPR_U32(ctx, 31, 0x62F7C8u);
    ctx->pc = 0x62F7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F7C0u;
    // 0x62f7c4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62F7C0u, 0x62F7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F7C8u;
label_62f7c8:
    // 0x62f7c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x62f7c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f7cc: 0x12770033  beq         $s3, $s7, . + 4 + (0x33 << 2)
    ctx->pc = 0x62F7CCu;
    {
        const bool branch_taken_0x62f7cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 23));
        ctx->pc = 0x62F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F7CCu;
        // 0x62f7d0: 0x267101b0  addiu       $s1, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f7cc) {
            ctx->pc = 0x62F89Cu;
            goto label_62f89c;
        }
    }
    ctx->pc = 0x62F7D4u;
    // 0x62f7d4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x62f7d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x62f7d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x62f7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f7dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x62f7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f7e0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62F7E0u;
    SET_GPR_U32(ctx, 31, 0x62F7E8u);
    ctx->pc = 0x62F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F7E0u;
    // 0x62f7e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62F7E0u, 0x62F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F7E8u;
label_62f7e8:
    // 0x62f7e8: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x62f7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x62f7ec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62F7ECu;
    SET_GPR_U32(ctx, 31, 0x62F7F4u);
    ctx->pc = 0x62F7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F7ECu;
    // 0x62f7f0: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62F7ECu, 0x62F7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F7F4u;
label_62f7f4:
    // 0x62f7f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62f7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f7f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62F7F8u;
    SET_GPR_U32(ctx, 31, 0x62F800u);
    ctx->pc = 0x62F7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F7F8u;
    // 0x62f7fc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62F7F8u, 0x62F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F800u;
label_62f800:
    // 0x62f800: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x62f800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x62f804: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x62f804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x62f808: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x62F808u;
    {
        const bool branch_taken_0x62f808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F808u;
        // 0x62f80c: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f808) {
            ctx->pc = 0x62F8A0u;
            goto label_62f8a0;
        }
    }
    ctx->pc = 0x62F810u;
    // 0x62f810: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62F810u;
    SET_GPR_U32(ctx, 31, 0x62F818u);
    ctx->pc = 0x62F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F810u;
    // 0x62f814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62F810u, 0x62F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F818u;
label_62f818:
    // 0x62f818: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62f818u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62f81c: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x62f81cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f820: 0x0  nop
    ctx->pc = 0x62f820u;
    // NOP
    // 0x62f824: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x62F824u;
    {
        const bool branch_taken_0x62f824 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F824u;
        // 0x62f828: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f824) {
            ctx->pc = 0x62F89Cu;
            goto label_62f89c;
        }
    }
    ctx->pc = 0x62F82Cu;
    // 0x62f82c: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x62f82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x62f830: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x62f830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62f834: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62f834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f838: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x62f838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62f83c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x62f83cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x62f840: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x62f840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62f844: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x62f844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62f848: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x62f848u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x62f84c: 0xc6440008  lwc1        $f4, 0x8($s2)
    ctx->pc = 0x62f84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x62f850: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x62f850u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x62f854: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x62f854u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x62f858: 0x27a90044  addiu       $t1, $sp, 0x44
    ctx->pc = 0x62f858u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x62f85c: 0xe7a40038  swc1        $f4, 0x38($sp)
    ctx->pc = 0x62f85cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x62f860: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x62f860u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x62f864: 0xc1fcfb8  jal         func_7F3EE0
    ctx->pc = 0x62F864u;
    SET_GPR_U32(ctx, 31, 0x62F86Cu);
    ctx->pc = 0x62F868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F864u;
    // 0x62f868: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3EE0u, 0x62F864u, 0x62F86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F86Cu;
label_62f86c:
    // 0x62f86c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x62f86cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62f870: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x62f870u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f874: 0x0  nop
    ctx->pc = 0x62f874u;
    // NOP
    // 0x62f878: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x62F878u;
    {
        const bool branch_taken_0x62f878 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F878u;
        // 0x62f87c: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f878) {
            ctx->pc = 0x62F8A0u;
            goto label_62f8a0;
        }
    }
    ctx->pc = 0x62F880u;
    // 0x62f880: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x62f880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62f884: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x62f884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f888: 0x0  nop
    ctx->pc = 0x62f888u;
    // NOP
    // 0x62f88c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x62F88Cu;
    {
        const bool branch_taken_0x62f88c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62f88c) {
            ctx->pc = 0x62F890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62F88Cu;
            // 0x62f890: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62F8A4u;
            goto label_62f8a4;
        }
    }
    ctx->pc = 0x62F894u;
    // 0x62f894: 0xe6b40000  swc1        $f20, 0x0($s5)
    ctx->pc = 0x62f894u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x62f898: 0x260f02d  daddu       $fp, $s3, $zero
    ctx->pc = 0x62f898u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_62f89c:
    // 0x62f89c: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x62f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_62f8a0:
    // 0x62f8a0: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x62f8a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_62f8a4:
    // 0x62f8a4: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x62f8a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62f8a8: 0x1460ffc5  bnez        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x62F8A8u;
    {
        const bool branch_taken_0x62f8a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F8A8u;
        // 0x62f8ac: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f8a8) {
            ctx->pc = 0x62F7C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62f7c0;
        }
    }
    ctx->pc = 0x62F8B0u;
    // 0x62f8b0: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x62f8b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f8b4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x62f8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x62f8b8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x62f8b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x62f8bc: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x62f8bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62f8c0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x62f8c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62f8c4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x62f8c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62f8c8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x62f8c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62f8cc: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x62f8ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62f8d0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x62f8d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62f8d4: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x62f8d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62f8d8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x62f8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62f8dc: 0xc7b60100  lwc1        $f22, 0x100($sp)
    ctx->pc = 0x62f8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62f8e0: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x62f8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62f8e4: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x62f8e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62f8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x62F8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F8E8u;
        // 0x62f8ec: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62F8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62F8F0u;
}
