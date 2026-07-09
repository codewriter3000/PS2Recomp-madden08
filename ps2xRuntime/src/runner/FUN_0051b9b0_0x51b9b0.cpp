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

// Function: FUN_0051b9b0
// Address: 0x51b9b0 - 0x51bb10
void FUN_0051b9b0_0x51b9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051b9b0_0x51b9b0");
#endif

    switch (ctx->pc) {
        case 0x51b9f4u: goto label_51b9f4;
        case 0x51ba18u: goto label_51ba18;
        case 0x51ba84u: goto label_51ba84;
        case 0x51baa0u: goto label_51baa0;
        case 0x51bab4u: goto label_51bab4;
        case 0x51babcu: goto label_51babc;
        case 0x51baecu: goto label_51baec;
        default: break;
    }

    ctx->pc = 0x51b9b0u;

    // 0x51b9b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x51b9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51b9b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51b9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51b9b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51b9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51b9bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x51b9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51b9c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51b9c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b9c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51b9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51b9c8: 0x26030150  addiu       $v1, $s0, 0x150
    ctx->pc = 0x51b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x51b9cc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x51b9ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51b9d0: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x51b9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x51b9d4: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x51b9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x51b9d8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x51b9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x51b9dc: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51b9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51b9e0: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x51b9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x51b9e4: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x51b9e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x51b9e8: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x51b9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x51b9ec: 0xc153bc6  jal         func_54EF18
    ctx->pc = 0x51B9ECu;
    SET_GPR_U32(ctx, 31, 0x51B9F4u);
    ctx->pc = 0x51B9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B9ECu;
    // 0x51b9f0: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF18u, 0x51B9ECu, 0x51B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B9F4u;
label_51b9f4:
    // 0x51b9f4: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x51B9F4u;
    {
        const bool branch_taken_0x51b9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B9F4u;
        // 0x51b9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b9f4) {
            ctx->pc = 0x51BAF4u;
            goto label_51baf4;
        }
    }
    ctx->pc = 0x51B9FCu;
    // 0x51b9fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51b9fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51ba00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51ba00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ba04: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x51ba04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51ba08: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x51ba08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51ba0c: 0x261101b0  addiu       $s1, $s0, 0x1B0
    ctx->pc = 0x51ba0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x51ba10: 0xc146bf6  jal         func_51AFD8
    ctx->pc = 0x51BA10u;
    SET_GPR_U32(ctx, 31, 0x51BA18u);
    ctx->pc = 0x51BA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BA10u;
    // 0x51ba14: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51AFD8u, 0x51BA10u, 0x51BA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BA18u;
label_51ba18:
    // 0x51ba18: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x51ba18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ba1c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x51ba1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51ba20: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x51ba20u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51ba24: 0x0  nop
    ctx->pc = 0x51ba24u;
    // NOP
    // 0x51ba28: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x51BA28u;
    {
        const bool branch_taken_0x51ba28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BA28u;
        // 0x51ba2c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ba28) {
            ctx->pc = 0x51BA50u;
            goto label_51ba50;
        }
    }
    ctx->pc = 0x51BA30u;
    // 0x51ba30: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x51ba30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ba34: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x51ba34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51ba38: 0x0  nop
    ctx->pc = 0x51ba38u;
    // NOP
    // 0x51ba3c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x51BA3Cu;
    {
        const bool branch_taken_0x51ba3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BA3Cu;
        // 0x51ba40: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ba3c) {
            ctx->pc = 0x51BA50u;
            goto label_51ba50;
        }
    }
    ctx->pc = 0x51BA44u;
    // 0x51ba44: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x51ba44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x51ba48: 0x50620029  beql        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x51BA48u;
    {
        const bool branch_taken_0x51ba48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x51ba48) {
            ctx->pc = 0x51BA4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BA48u;
            // 0x51ba4c: 0xae000208  sw          $zero, 0x208($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BAF0u;
            goto label_51baf0;
        }
    }
    ctx->pc = 0x51BA50u;
label_51ba50:
    // 0x51ba50: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x51ba50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51ba54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51ba54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ba58: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x51ba58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ba5c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x51ba5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51ba60: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x51ba60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x51ba64: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x51ba64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x51ba68: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x51ba68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x51ba6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51ba6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51ba70: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51ba70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51ba74: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x51ba74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51ba78: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x51ba78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x51ba7c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51BA7Cu;
    SET_GPR_U32(ctx, 31, 0x51BA84u);
    ctx->pc = 0x51BA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BA7Cu;
    // 0x51ba80: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51BA7Cu, 0x51BA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BA84u;
label_51ba84:
    // 0x51ba84: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51ba84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51ba88: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51ba88u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51ba8c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51ba8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51ba90: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51ba90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ba94: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51ba94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51ba98: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BA98u;
    SET_GPR_U32(ctx, 31, 0x51BAA0u);
    ctx->pc = 0x51BA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BA98u;
    // 0x51ba9c: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BA98u, 0x51BAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BAA0u;
label_51baa0:
    // 0x51baa0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51baa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51baa4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x51baa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51baa8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51baa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51baac: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x51BAACu;
    SET_GPR_U32(ctx, 31, 0x51BAB4u);
    ctx->pc = 0x51BAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BAACu;
    // 0x51bab0: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x51BAACu, 0x51BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BAB4u;
label_51bab4:
    // 0x51bab4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x51BAB4u;
    SET_GPR_U32(ctx, 31, 0x51BABCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x51BAB4u, 0x51BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BABCu;
label_51babc:
    // 0x51babc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x51babcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51bac0: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x51BAC0u;
    {
        const bool branch_taken_0x51bac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BAC0u;
        // 0x51bac4: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bac0) {
            ctx->pc = 0x51BACCu;
            goto label_51bacc;
        }
    }
    ctx->pc = 0x51BAC8u;
    // 0x51bac8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x51bac8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_51bacc:
    // 0x51bacc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51baccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51bad0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51bad0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51bad4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51bad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51bad8: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x51bad8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x51badc: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51badcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51bae0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51bae0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bae4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BAE4u;
    SET_GPR_U32(ctx, 31, 0x51BAECu);
    ctx->pc = 0x51BAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BAE4u;
    // 0x51bae8: 0xa20903fc  sb          $t1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BAE4u, 0x51BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BAECu;
label_51baec:
    // 0x51baec: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51baecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
label_51baf0:
    // 0x51baf0: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51baf0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_51baf4:
    // 0x51baf4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51baf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51baf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51baf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bafc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x51bafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51bb00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51bb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51bb04: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x51bb04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51bb08: 0x3e00008  jr          $ra
    ctx->pc = 0x51BB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BB08u;
        // 0x51bb0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51BB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51BB10u;
}
