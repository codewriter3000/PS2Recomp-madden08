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

// Function: sub_004C49B0
// Address: 0x4c49b0 - 0x4c4b78
void sub_004C49B0_0x4c49b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C49B0_0x4c49b0");
#endif

    switch (ctx->pc) {
        case 0x4c4a00u: goto label_4c4a00;
        case 0x4c4a10u: goto label_4c4a10;
        case 0x4c4a28u: goto label_4c4a28;
        case 0x4c4b50u: goto label_4c4b50;
        default: break;
    }

    ctx->pc = 0x4c49b0u;

    // 0x4c49b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4c49b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4c49b4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4c49b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4c49b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4c49b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4c49bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4c49bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c49c0: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4c49c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4c49c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4c49c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c49c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4c49c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4c49cc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4c49ccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4c49d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4c49d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4c49d4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4c49d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4c49d8: 0x1220005d  beqz        $s1, . + 4 + (0x5D << 2)
    ctx->pc = 0x4C49D8u;
    {
        const bool branch_taken_0x4c49d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C49DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C49D8u;
        // 0x4c49dc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c49d8) {
            ctx->pc = 0x4C4B50u;
            goto label_4c4b50;
        }
    }
    ctx->pc = 0x4C49E0u;
    // 0x4c49e0: 0x8e430400  lw          $v1, 0x400($s2)
    ctx->pc = 0x4c49e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x4c49e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4c49e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c49e8: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x4C49E8u;
    {
        const bool branch_taken_0x4c49e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C49ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C49E8u;
        // 0x4c49ec: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c49e8) {
            ctx->pc = 0x4C4B50u;
            goto label_4c4b50;
        }
    }
    ctx->pc = 0x4C49F0u;
    // 0x4c49f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4c49f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c49f4: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4c49f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4c49f8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C49F8u;
    SET_GPR_U32(ctx, 31, 0x4C4A00u);
    ctx->pc = 0x4C49FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C49F8u;
    // 0x4c49fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C49F8u, 0x4C4A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4A00u;
label_4c4a00:
    // 0x4c4a00: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4c4a00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4a04: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x4c4a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4c4a08: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C4A08u;
    SET_GPR_U32(ctx, 31, 0x4C4A10u);
    ctx->pc = 0x4C4A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4A08u;
    // 0x4c4a0c: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C4A08u, 0x4C4A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4A10u;
label_4c4a10:
    // 0x4c4a10: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4c4a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4c4a14: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x4c4a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4c4a18: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c4a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c4a1c: 0x439824  and         $s3, $v0, $v1
    ctx->pc = 0x4c4a1cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c4a20: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C4A20u;
    SET_GPR_U32(ctx, 31, 0x4C4A28u);
    ctx->pc = 0x4C4A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4A20u;
    // 0x4c4a24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C4A20u, 0x4C4A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4A28u;
label_4c4a28:
    // 0x4c4a28: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x4c4a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x4c4a2c: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4c4a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4c4a30: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c4a30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c4a34: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C4A34u;
    {
        const bool branch_taken_0x4c4a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c4a34) {
            ctx->pc = 0x4C4A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4A34u;
            // 0x4c4a38: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4A5Cu;
            goto label_4c4a5c;
        }
    }
    ctx->pc = 0x4C4A3Cu;
    // 0x4c4a3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c4a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c4a40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4a44: 0x0  nop
    ctx->pc = 0x4c4a44u;
    // NOP
    // 0x4c4a48: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c4a48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4a4c: 0x0  nop
    ctx->pc = 0x4c4a4cu;
    // NOP
    // 0x4c4a50: 0x45020040  bc1fl       . + 4 + (0x40 << 2)
    ctx->pc = 0x4C4A50u;
    {
        const bool branch_taken_0x4c4a50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4a50) {
            ctx->pc = 0x4C4A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4A50u;
            // 0x4c4a54: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4B54u;
            goto label_4c4b54;
        }
    }
    ctx->pc = 0x4C4A58u;
    // 0x4c4a58: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4c4a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4c4a5c:
    // 0x4c4a5c: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4c4a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c4a60: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4c4a60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c4a64: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c4a64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4a68: 0x0  nop
    ctx->pc = 0x4c4a68u;
    // NOP
    // 0x4c4a6c: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x4C4A6Cu;
    {
        const bool branch_taken_0x4c4a6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4a6c) {
            ctx->pc = 0x4C4AE4u;
            goto label_4c4ae4;
        }
    }
    ctx->pc = 0x4C4A74u;
    // 0x4c4a74: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4c4a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4c4a78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4a7c: 0x0  nop
    ctx->pc = 0x4c4a7cu;
    // NOP
    // 0x4c4a80: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c4a80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4a84: 0x0  nop
    ctx->pc = 0x4c4a84u;
    // NOP
    // 0x4c4a88: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4C4A88u;
    {
        const bool branch_taken_0x4c4a88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4a88) {
            ctx->pc = 0x4C4AACu;
            goto label_4c4aac;
        }
    }
    ctx->pc = 0x4C4A90u;
    // 0x4c4a90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c4a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c4a94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c4a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c4a98: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4c4a98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4c4a9c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c4a9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c4aa0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4aa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4aa4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4C4AA4u;
    {
        const bool branch_taken_0x4c4aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4AA4u;
        // 0x4c4aa8: 0x4601a501  sub.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4aa4) {
            ctx->pc = 0x4C4B18u;
            goto label_4c4b18;
        }
    }
    ctx->pc = 0x4C4AACu;
label_4c4aac:
    // 0x4c4aac: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4c4aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4c4ab0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4ab4: 0x0  nop
    ctx->pc = 0x4c4ab4u;
    // NOP
    // 0x4c4ab8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c4ab8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4abc: 0x0  nop
    ctx->pc = 0x4c4abcu;
    // NOP
    // 0x4c4ac0: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4C4AC0u;
    {
        const bool branch_taken_0x4c4ac0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4ac0) {
            ctx->pc = 0x4C4B24u;
            goto label_4c4b24;
        }
    }
    ctx->pc = 0x4C4AC8u;
    // 0x4c4ac8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c4ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c4acc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c4accu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c4ad0: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x4c4ad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x4c4ad4: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x4c4ad4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x4c4ad8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4ad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4adc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4C4ADCu;
    {
        const bool branch_taken_0x4c4adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4ADCu;
        // 0x4c4ae0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4adc) {
            ctx->pc = 0x4C4B14u;
            goto label_4c4b14;
        }
    }
    ctx->pc = 0x4C4AE4u;
label_4c4ae4:
    // 0x4c4ae4: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4c4ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4c4ae8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4ae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4aec: 0x0  nop
    ctx->pc = 0x4c4aecu;
    // NOP
    // 0x4c4af0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c4af0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4af4: 0x0  nop
    ctx->pc = 0x4c4af4u;
    // NOP
    // 0x4c4af8: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4C4AF8u;
    {
        const bool branch_taken_0x4c4af8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4af8) {
            ctx->pc = 0x4C4B24u;
            goto label_4c4b24;
        }
    }
    ctx->pc = 0x4C4B00u;
    // 0x4c4b00: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c4b00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c4b04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c4b04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c4b08: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4c4b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4c4b0c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c4b0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c4b10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4b10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4c4b14:
    // 0x4c4b14: 0x4601a501  sub.s       $f20, $f20, $f1
    ctx->pc = 0x4c4b14u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
label_4c4b18:
    // 0x4c4b18: 0x460ca528  max.s       $f20, $f20, $f12
    ctx->pc = 0x4c4b18u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[12]);
    // 0x4c4b1c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4c4b1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4c4b20: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x4c4b20u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_4c4b24:
    // 0x4c4b24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c4b24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4b28: 0x0  nop
    ctx->pc = 0x4c4b28u;
    // NOP
    // 0x4c4b2c: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x4c4b2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4b30: 0x0  nop
    ctx->pc = 0x4c4b30u;
    // NOP
    // 0x4c4b34: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x4C4B34u;
    {
        const bool branch_taken_0x4c4b34 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4B34u;
        // 0x4c4b38: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4b34) {
            ctx->pc = 0x4C4B54u;
            goto label_4c4b54;
        }
    }
    ctx->pc = 0x4C4B3Cu;
    // 0x4c4b3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c4b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4b40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4c4b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4b44: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4c4b44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4b48: 0xc126968  jal         func_49A5A0
    ctx->pc = 0x4C4B48u;
    SET_GPR_U32(ctx, 31, 0x4C4B50u);
    ctx->pc = 0x4C4B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4B48u;
    // 0x4c4b4c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A5A0u, 0x4C4B48u, 0x4C4B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4B50u;
label_4c4b50:
    // 0x4c4b50: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4c4b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4c4b54:
    // 0x4c4b54: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4c4b54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c4b58: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4c4b58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c4b5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4c4b5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c4b60: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4c4b60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c4b64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4c4b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c4b68: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4c4b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c4b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4C4B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C4B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4B6Cu;
        // 0x4c4b70: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C4B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C4B74u;
    // 0x4c4b74: 0x0  nop
    ctx->pc = 0x4c4b74u;
    // NOP
}
