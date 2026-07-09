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

// Function: FUN_0051f4f8
// Address: 0x51f4f8 - 0x51f6b0
void FUN_0051f4f8_0x51f4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051f4f8_0x51f4f8");
#endif

    switch (ctx->pc) {
        case 0x51f520u: goto label_51f520;
        case 0x51f5f0u: goto label_51f5f0;
        case 0x51f61cu: goto label_51f61c;
        case 0x51f62cu: goto label_51f62c;
        case 0x51f644u: goto label_51f644;
        case 0x51f654u: goto label_51f654;
        case 0x51f664u: goto label_51f664;
        case 0x51f66cu: goto label_51f66c;
        case 0x51f678u: goto label_51f678;
        case 0x51f680u: goto label_51f680;
        case 0x51f690u: goto label_51f690;
        default: break;
    }

    ctx->pc = 0x51f4f8u;

    // 0x51f4f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51f4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51f4fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51f4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51f500: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x51f500u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x51f504: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x51f504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f508: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51f508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51f50c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x51f50cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x51f510: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51f510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51f514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51f514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51f518: 0xc147abe  jal         func_51EAF8
    ctx->pc = 0x51F518u;
    SET_GPR_U32(ctx, 31, 0x51F520u);
    ctx->pc = 0x51F51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F518u;
    // 0x51f51c: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EAF8u, 0x51F518u, 0x51F520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F520u;
label_51f520:
    // 0x51f520: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x51F520u;
    {
        const bool branch_taken_0x51f520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F520u;
        // 0x51f524: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f520) {
            ctx->pc = 0x51F614u;
            goto label_51f614;
        }
    }
    ctx->pc = 0x51F528u;
    // 0x51f528: 0xc640005c  lwc1        $f0, 0x5C($s2)
    ctx->pc = 0x51f528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f52c: 0x3c013b23  lui         $at, 0x3B23
    ctx->pc = 0x51f52cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15139 << 16));
    // 0x51f530: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x51f530u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x51f534: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51f534u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51f538: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x51f538u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x51f53c: 0x4601a882  mul.s       $f2, $f21, $f1
    ctx->pc = 0x51f53cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x51f540: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x51f540u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f544: 0x0  nop
    ctx->pc = 0x51f544u;
    // NOP
    // 0x51f548: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x51F548u;
    {
        const bool branch_taken_0x51f548 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51f548) {
            ctx->pc = 0x51F614u;
            goto label_51f614;
        }
    }
    ctx->pc = 0x51F550u;
    // 0x51f550: 0xc640006c  lwc1        $f0, 0x6C($s2)
    ctx->pc = 0x51f550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f554: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x51f554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x51f558: 0x3421f972  ori         $at, $at, 0xF972
    ctx->pc = 0x51f558u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63858);
    // 0x51f55c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51f55cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51f560: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x51f560u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x51f564: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x51f564u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f568: 0x0  nop
    ctx->pc = 0x51f568u;
    // NOP
    // 0x51f56c: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x51F56Cu;
    {
        const bool branch_taken_0x51f56c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51f56c) {
            ctx->pc = 0x51F614u;
            goto label_51f614;
        }
    }
    ctx->pc = 0x51F574u;
    // 0x51f574: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x51f574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f578: 0x3c013de2  lui         $at, 0x3DE2
    ctx->pc = 0x51f578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15842 << 16));
    // 0x51f57c: 0x34215a8c  ori         $at, $at, 0x5A8C
    ctx->pc = 0x51f57cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23180);
    // 0x51f580: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51f580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51f584: 0x0  nop
    ctx->pc = 0x51f584u;
    // NOP
    // 0x51f588: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x51f588u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f58c: 0x0  nop
    ctx->pc = 0x51f58cu;
    // NOP
    // 0x51f590: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x51F590u;
    {
        const bool branch_taken_0x51f590 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51f590) {
            ctx->pc = 0x51F614u;
            goto label_51f614;
        }
    }
    ctx->pc = 0x51F598u;
    // 0x51f598: 0xc6400054  lwc1        $f0, 0x54($s2)
    ctx->pc = 0x51f598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f59c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x51f59cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x51f5a0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x51f5a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f5a4: 0x0  nop
    ctx->pc = 0x51f5a4u;
    // NOP
    // 0x51f5a8: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x51F5A8u;
    {
        const bool branch_taken_0x51f5a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51f5a8) {
            ctx->pc = 0x51F614u;
            goto label_51f614;
        }
    }
    ctx->pc = 0x51F5B0u;
    // 0x51f5b0: 0xc6400058  lwc1        $f0, 0x58($s2)
    ctx->pc = 0x51f5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f5b4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x51f5b4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x51f5b8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x51f5b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f5bc: 0x0  nop
    ctx->pc = 0x51f5bcu;
    // NOP
    // 0x51f5c0: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x51F5C0u;
    {
        const bool branch_taken_0x51f5c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F5C0u;
        // 0x51f5c4: 0x26420054  addiu       $v0, $s2, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f5c0) {
            ctx->pc = 0x51F614u;
            goto label_51f614;
        }
    }
    ctx->pc = 0x51F5C8u;
    // 0x51f5c8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x51f5c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51f5cc: 0x26430070  addiu       $v1, $s2, 0x70
    ctx->pc = 0x51f5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x51f5d0: 0x26440060  addiu       $a0, $s2, 0x60
    ctx->pc = 0x51f5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x51f5d4: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x51f5d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x51f5d8: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x51f5d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x51f5dc: 0xe6540054  swc1        $f20, 0x54($s2)
    ctx->pc = 0x51f5dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 84), bits); }
    // 0x51f5e0: 0xe4740004  swc1        $f20, 0x4($v1)
    ctx->pc = 0x51f5e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x51f5e4: 0xe4740008  swc1        $f20, 0x8($v1)
    ctx->pc = 0x51f5e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x51f5e8: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x51F5E8u;
    SET_GPR_U32(ctx, 31, 0x51F5F0u);
    ctx->pc = 0x51F5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F5E8u;
    // 0x51f5ec: 0xe6540070  swc1        $f20, 0x70($s2) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x51F5E8u, 0x51F5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F5F0u;
label_51f5f0:
    // 0x51f5f0: 0x26420088  addiu       $v0, $s2, 0x88
    ctx->pc = 0x51f5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 136));
    // 0x51f5f4: 0x2643007c  addiu       $v1, $s2, 0x7C
    ctx->pc = 0x51f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    // 0x51f5f8: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x51f5f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x51f5fc: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x51f5fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x51f600: 0xe6540088  swc1        $f20, 0x88($s2)
    ctx->pc = 0x51f600u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 136), bits); }
    // 0x51f604: 0xe4740004  swc1        $f20, 0x4($v1)
    ctx->pc = 0x51f604u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x51f608: 0xe4740008  swc1        $f20, 0x8($v1)
    ctx->pc = 0x51f608u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x51f60c: 0xe654007c  swc1        $f20, 0x7C($s2)
    ctx->pc = 0x51f60cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 124), bits); }
    // 0x51f610: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x51f610u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_51f614:
    // 0x51f614: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x51F614u;
    SET_GPR_U32(ctx, 31, 0x51F61Cu);
    ctx->pc = 0x51F618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F614u;
    // 0x51f618: 0x26510070  addiu       $s1, $s2, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x51F614u, 0x51F61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F61Cu;
label_51f61c:
    // 0x51f61c: 0x26500054  addiu       $s0, $s2, 0x54
    ctx->pc = 0x51f61cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
    // 0x51f620: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x51f620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f624: 0xc147ada  jal         func_51EB68
    ctx->pc = 0x51F624u;
    SET_GPR_U32(ctx, 31, 0x51F62Cu);
    ctx->pc = 0x51F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F624u;
    // 0x51f628: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EB68u, 0x51F624u, 0x51F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F62Cu;
label_51f62c:
    // 0x51f62c: 0x3c013b5f  lui         $at, 0x3B5F
    ctx->pc = 0x51f62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15199 << 16));
    // 0x51f630: 0x34214ed0  ori         $at, $at, 0x4ED0
    ctx->pc = 0x51f630u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20176);
    // 0x51f634: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51f634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51f638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51f638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f63c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51F63Cu;
    SET_GPR_U32(ctx, 31, 0x51F644u);
    ctx->pc = 0x51F640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F63Cu;
    // 0x51f640: 0x2645007c  addiu       $a1, $s2, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51F63Cu, 0x51F644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F644u;
label_51f644:
    // 0x51f644: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x51f644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f648: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51f648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f64c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51F64Cu;
    SET_GPR_U32(ctx, 31, 0x51F654u);
    ctx->pc = 0x51F650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F64Cu;
    // 0x51f650: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51F64Cu, 0x51F654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F654u;
label_51f654:
    // 0x51f654: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51f654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f658: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x51f658u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x51f65c: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x51F65Cu;
    SET_GPR_U32(ctx, 31, 0x51F664u);
    ctx->pc = 0x51F660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F65Cu;
    // 0x51f660: 0x2644000c  addiu       $a0, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x51F65Cu, 0x51F664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F664u;
label_51f664:
    // 0x51f664: 0xc147ce4  jal         func_51F390
    ctx->pc = 0x51F664u;
    SET_GPR_U32(ctx, 31, 0x51F66Cu);
    ctx->pc = 0x51F668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F664u;
    // 0x51f668: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F390u, 0x51F664u, 0x51F66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F66Cu;
label_51f66c:
    // 0x51f66c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51f66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f670: 0xc147bd4  jal         func_51EF50
    ctx->pc = 0x51F670u;
    SET_GPR_U32(ctx, 31, 0x51F678u);
    ctx->pc = 0x51F674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F670u;
    // 0x51f674: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EF50u, 0x51F670u, 0x51F678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F678u;
label_51f678:
    // 0x51f678: 0xc1481a0  jal         func_520680
    ctx->pc = 0x51F678u;
    SET_GPR_U32(ctx, 31, 0x51F680u);
    ctx->pc = 0x51F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F678u;
    // 0x51f67c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x51F678u, 0x51F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F680u;
label_51f680:
    // 0x51f680: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51F680u;
    {
        const bool branch_taken_0x51f680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F680u;
        // 0x51f684: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f680) {
            ctx->pc = 0x51F694u;
            goto label_51f694;
        }
    }
    ctx->pc = 0x51F688u;
    // 0x51f688: 0xc1480c8  jal         func_520320
    ctx->pc = 0x51F688u;
    SET_GPR_U32(ctx, 31, 0x51F690u);
    ctx->pc = 0x51F68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F688u;
    // 0x51f68c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520320u, 0x51F688u, 0x51F690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F690u;
label_51f690:
    // 0x51f690: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51f690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_51f694:
    // 0x51f694: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51f694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51f698: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51f698u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51f69c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51f69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51f6a0: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x51f6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51f6a4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x51f6a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51f6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x51F6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F6A8u;
        // 0x51f6ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51F6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51F6B0u;
}
