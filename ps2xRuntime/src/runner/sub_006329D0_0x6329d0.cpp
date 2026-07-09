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

// Function: sub_006329D0
// Address: 0x6329d0 - 0x632b60
void sub_006329D0_0x6329d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006329D0_0x6329d0");
#endif

    switch (ctx->pc) {
        case 0x6329f0u: goto label_6329f0;
        case 0x632a0cu: goto label_632a0c;
        case 0x632ad8u: goto label_632ad8;
        case 0x632afcu: goto label_632afc;
        case 0x632b24u: goto label_632b24;
        case 0x632b44u: goto label_632b44;
        default: break;
    }

    ctx->pc = 0x6329d0u;

    // 0x6329d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6329d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6329d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6329d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6329d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6329d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6329dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6329dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6329e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6329e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6329e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6329e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6329e8: 0xc147480  jal         func_51D200
    ctx->pc = 0x6329E8u;
    SET_GPR_U32(ctx, 31, 0x6329F0u);
    ctx->pc = 0x6329ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6329E8u;
    // 0x6329ec: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x6329E8u, 0x6329F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6329F0u;
label_6329f0:
    // 0x6329f0: 0x50400055  beql        $v0, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x6329F0u;
    {
        const bool branch_taken_0x6329f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6329f0) {
            ctx->pc = 0x6329F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6329F0u;
            // 0x6329f4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632B48u;
            goto label_632b48;
        }
    }
    ctx->pc = 0x6329F8u;
    // 0x6329f8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6329f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6329fc: 0x50400052  beql        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x6329FCu;
    {
        const bool branch_taken_0x6329fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6329fc) {
            ctx->pc = 0x632A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6329FCu;
            // 0x632a00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632B48u;
            goto label_632b48;
        }
    }
    ctx->pc = 0x632A04u;
    // 0x632a04: 0xc18cad8  jal         func_632B60
    ctx->pc = 0x632A04u;
    SET_GPR_U32(ctx, 31, 0x632A0Cu);
    ctx->pc = 0x632A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632A04u;
    // 0x632a08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632B60u, 0x632A04u, 0x632A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632A0Cu;
label_632a0c:
    // 0x632a0c: 0x5040004e  beql        $v0, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x632A0Cu;
    {
        const bool branch_taken_0x632a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632a0c) {
            ctx->pc = 0x632A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632A0Cu;
            // 0x632a10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632B48u;
            goto label_632b48;
        }
    }
    ctx->pc = 0x632A14u;
    // 0x632a14: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x632a14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632a18: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x632a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x632a1c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x632a1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x632a20: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x632a20u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632a24: 0x0  nop
    ctx->pc = 0x632a24u;
    // NOP
    // 0x632a28: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x632A28u;
    {
        const bool branch_taken_0x632a28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x632A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632A28u;
        // 0x632a2c: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x632a28) {
            ctx->pc = 0x632A44u;
            goto label_632a44;
        }
    }
    ctx->pc = 0x632A30u;
    // 0x632a30: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x632a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x632a34: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x632a34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632a38: 0x0  nop
    ctx->pc = 0x632a38u;
    // NOP
    // 0x632a3c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x632A3Cu;
    {
        const bool branch_taken_0x632a3c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x632a3c) {
            ctx->pc = 0x632A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632A3Cu;
            // 0x632a40: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632A54u;
            goto label_632a54;
        }
    }
    ctx->pc = 0x632A44u;
label_632a44:
    // 0x632a44: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x632a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x632a48: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x632a48u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x632a4c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x632A4Cu;
    {
        const bool branch_taken_0x632a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x632A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632A4Cu;
        // 0x632a50: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x632a4c) {
            ctx->pc = 0x632AD0u;
            goto label_632ad0;
        }
    }
    ctx->pc = 0x632A54u;
label_632a54:
    // 0x632a54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x632a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x632a58: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x632A58u;
    {
        const bool branch_taken_0x632a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632a58) {
            ctx->pc = 0x632A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632A58u;
            // 0x632a5c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632A74u;
            goto label_632a74;
        }
    }
    ctx->pc = 0x632A60u;
    // 0x632a60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x632a60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x632a64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x632a64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632a68: 0x0  nop
    ctx->pc = 0x632a68u;
    // NOP
    // 0x632a6c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x632a6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x632a70: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x632a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_632a74:
    // 0x632a74: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x632a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x632a78: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x632A78u;
    {
        const bool branch_taken_0x632a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632a78) {
            ctx->pc = 0x632A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632A78u;
            // 0x632a7c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632A94u;
            goto label_632a94;
        }
    }
    ctx->pc = 0x632A80u;
    // 0x632a80: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x632a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x632a84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x632a84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632a88: 0x0  nop
    ctx->pc = 0x632a88u;
    // NOP
    // 0x632a8c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x632a8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x632a90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x632a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_632a94:
    // 0x632a94: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x632a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x632a98: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x632A98u;
    {
        const bool branch_taken_0x632a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632a98) {
            ctx->pc = 0x632A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632A98u;
            // 0x632a9c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632AB4u;
            goto label_632ab4;
        }
    }
    ctx->pc = 0x632AA0u;
    // 0x632aa0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x632aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x632aa4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x632aa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632aa8: 0x0  nop
    ctx->pc = 0x632aa8u;
    // NOP
    // 0x632aac: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x632aacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x632ab0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x632ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_632ab4:
    // 0x632ab4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x632ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x632ab8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x632AB8u;
    {
        const bool branch_taken_0x632ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632ab8) {
            ctx->pc = 0x632AD0u;
            goto label_632ad0;
        }
    }
    ctx->pc = 0x632AC0u;
    // 0x632ac0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x632ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x632ac4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x632ac4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632ac8: 0x0  nop
    ctx->pc = 0x632ac8u;
    // NOP
    // 0x632acc: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x632accu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_632ad0:
    // 0x632ad0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x632AD0u;
    SET_GPR_U32(ctx, 31, 0x632AD8u);
    ctx->pc = 0x632AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632AD0u;
    // 0x632ad4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x632AD0u, 0x632AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632AD8u;
label_632ad8:
    // 0x632ad8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x632ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x632adc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632adcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632ae0: 0x0  nop
    ctx->pc = 0x632ae0u;
    // NOP
    // 0x632ae4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x632ae4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632ae8: 0x0  nop
    ctx->pc = 0x632ae8u;
    // NOP
    // 0x632aec: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x632AECu;
    {
        const bool branch_taken_0x632aec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x632AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632AECu;
        // 0x632af0: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x632aec) {
            ctx->pc = 0x632B00u;
            goto label_632b00;
        }
    }
    ctx->pc = 0x632AF4u;
    // 0x632af4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x632AF4u;
    SET_GPR_U32(ctx, 31, 0x632AFCu);
    ctx->pc = 0x632AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632AF4u;
    // 0x632af8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x632AF4u, 0x632AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632AFCu;
label_632afc:
    // 0x632afc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x632afcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_632b00:
    // 0x632b00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x632b00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632b04: 0x0  nop
    ctx->pc = 0x632b04u;
    // NOP
    // 0x632b08: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x632b08u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632b0c: 0x0  nop
    ctx->pc = 0x632b0cu;
    // NOP
    // 0x632b10: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x632B10u;
    {
        const bool branch_taken_0x632b10 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x632B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632B10u;
        // 0x632b14: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632b10) {
            ctx->pc = 0x632B48u;
            goto label_632b48;
        }
    }
    ctx->pc = 0x632B18u;
    // 0x632b18: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x632b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x632b1c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x632B1Cu;
    SET_GPR_U32(ctx, 31, 0x632B24u);
    ctx->pc = 0x632B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632B1Cu;
    // 0x632b20: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x632B1Cu, 0x632B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632B24u;
label_632b24:
    // 0x632b24: 0x92230010  lbu         $v1, 0x10($s1)
    ctx->pc = 0x632b24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x632b28: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x632b28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x632b2c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x632B2Cu;
    {
        const bool branch_taken_0x632b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x632B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632B2Cu;
        // 0x632b30: 0xe634000c  swc1        $f20, 0xC($s1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x632b2c) {
            ctx->pc = 0x632B44u;
            goto label_632b44;
        }
    }
    ctx->pc = 0x632B34u;
    // 0x632b34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x632b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x632b38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x632b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632b3c: 0xc18ca24  jal         func_632890
    ctx->pc = 0x632B3Cu;
    SET_GPR_U32(ctx, 31, 0x632B44u);
    ctx->pc = 0x632B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632B3Cu;
    // 0x632b40: 0xa2220010  sb          $v0, 0x10($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632890u, 0x632B3Cu, 0x632B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632B44u;
label_632b44:
    // 0x632b44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x632b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_632b48:
    // 0x632b48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x632b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x632b4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x632b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x632b50: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x632b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x632b54: 0x3e00008  jr          $ra
    ctx->pc = 0x632B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632B54u;
        // 0x632b58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x632B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632B5Cu;
    // 0x632b5c: 0x0  nop
    ctx->pc = 0x632b5cu;
    // NOP
}
