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

// Function: FUN_004d8078
// Address: 0x4d8078 - 0x4d8278
void FUN_004d8078_0x4d8078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d8078_0x4d8078");
#endif

    switch (ctx->pc) {
        case 0x4d80acu: goto label_4d80ac;
        case 0x4d80b4u: goto label_4d80b4;
        case 0x4d80d0u: goto label_4d80d0;
        case 0x4d80e4u: goto label_4d80e4;
        case 0x4d80f0u: goto label_4d80f0;
        case 0x4d8100u: goto label_4d8100;
        case 0x4d8190u: goto label_4d8190;
        case 0x4d81b0u: goto label_4d81b0;
        case 0x4d81c8u: goto label_4d81c8;
        case 0x4d81d4u: goto label_4d81d4;
        case 0x4d824cu: goto label_4d824c;
        default: break;
    }

    ctx->pc = 0x4d8078u;

    // 0x4d8078: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4d8078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4d807c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4d807cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4d8080: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4d8080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4d8084: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4d8084u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8088: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4d8088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4d808c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4d808cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8090: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4d8090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4d8094: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4d8094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4d8098: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4d8098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4d809c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4d809cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4d80a0: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x4d80a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x4d80a4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D80A4u;
    SET_GPR_U32(ctx, 31, 0x4D80ACu);
    ctx->pc = 0x4D80A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D80A4u;
    // 0x4d80a8: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D80A4u, 0x4D80ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D80ACu;
label_4d80ac:
    // 0x4d80ac: 0xc147494  jal         func_51D250
    ctx->pc = 0x4D80ACu;
    SET_GPR_U32(ctx, 31, 0x4D80B4u);
    ctx->pc = 0x4D80B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D80ACu;
    // 0x4d80b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4D80ACu, 0x4D80B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D80B4u;
label_4d80b4:
    // 0x4d80b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d80b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d80b8: 0x12000064  beqz        $s0, . + 4 + (0x64 << 2)
    ctx->pc = 0x4D80B8u;
    {
        const bool branch_taken_0x4d80b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D80BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D80B8u;
        // 0x4d80bc: 0x26b101b0  addiu       $s1, $s5, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d80b8) {
            ctx->pc = 0x4D824Cu;
            goto label_4d824c;
        }
    }
    ctx->pc = 0x4D80C0u;
    // 0x4d80c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d80c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d80c4: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4d80c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4d80c8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D80C8u;
    SET_GPR_U32(ctx, 31, 0x4D80D0u);
    ctx->pc = 0x4D80CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D80C8u;
    // 0x4d80cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D80C8u, 0x4D80D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D80D0u;
label_4d80d0:
    // 0x4d80d0: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x4d80d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x4d80d4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4d80d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d80d8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x4d80d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x4d80dc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D80DCu;
    SET_GPR_U32(ctx, 31, 0x4D80E4u);
    ctx->pc = 0x4D80E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D80DCu;
    // 0x4d80e0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D80DCu, 0x4D80E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D80E4u;
label_4d80e4:
    // 0x4d80e4: 0x529824  and         $s3, $v0, $s2
    ctx->pc = 0x4d80e4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x4d80e8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D80E8u;
    SET_GPR_U32(ctx, 31, 0x4D80F0u);
    ctx->pc = 0x4D80ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D80E8u;
    // 0x4d80ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D80E8u, 0x4D80F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D80F0u;
label_4d80f0:
    // 0x4d80f0: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x4d80f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x4d80f4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4d80f4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4d80f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D80F8u;
    SET_GPR_U32(ctx, 31, 0x4D8100u);
    ctx->pc = 0x4D80FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D80F8u;
    // 0x4d80fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D80F8u, 0x4D8100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8100u;
label_4d8100:
    // 0x4d8100: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x4d8100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x4d8104: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4d8104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4d8108: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d8108u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d810c: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D810Cu;
    {
        const bool branch_taken_0x4d810c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d810c) {
            ctx->pc = 0x4D8110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D810Cu;
            // 0x4d8110: 0xc60101b4  lwc1        $f1, 0x1B4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8134u;
            goto label_4d8134;
        }
    }
    ctx->pc = 0x4D8114u;
    // 0x4d8114: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4d8114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4d8118: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d8118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d811c: 0x0  nop
    ctx->pc = 0x4d811cu;
    // NOP
    // 0x4d8120: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4d8120u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8124: 0x0  nop
    ctx->pc = 0x4d8124u;
    // NOP
    // 0x4d8128: 0x45020049  bc1fl       . + 4 + (0x49 << 2)
    ctx->pc = 0x4D8128u;
    {
        const bool branch_taken_0x4d8128 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d8128) {
            ctx->pc = 0x4D812Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8128u;
            // 0x4d812c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8250u;
            goto label_4d8250;
        }
    }
    ctx->pc = 0x4D8130u;
    // 0x4d8130: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4d8130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d8134:
    // 0x4d8134: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4d8134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8138: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4d8138u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4d813c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d813cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8140: 0x0  nop
    ctx->pc = 0x4d8140u;
    // NOP
    // 0x4d8144: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x4D8144u;
    {
        const bool branch_taken_0x4d8144 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d8144) {
            ctx->pc = 0x4D81DCu;
            goto label_4d81dc;
        }
    }
    ctx->pc = 0x4D814Cu;
    // 0x4d814c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4d814cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4d8150: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d8150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d8154: 0x0  nop
    ctx->pc = 0x4d8154u;
    // NOP
    // 0x4d8158: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4d8158u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d815c: 0x0  nop
    ctx->pc = 0x4d815cu;
    // NOP
    // 0x4d8160: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4D8160u;
    {
        const bool branch_taken_0x4d8160 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8160u;
        // 0x4d8164: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8160) {
            ctx->pc = 0x4D8188u;
            goto label_4d8188;
        }
    }
    ctx->pc = 0x4D8168u;
    // 0x4d8168: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d8168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d816c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d816cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8170: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x4d8170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x4d8174: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d8174u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d8178: 0x4601a501  sub.s       $f20, $f20, $f1
    ctx->pc = 0x4d8178u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x4d817c: 0x4615a528  max.s       $f20, $f20, $f21
    ctx->pc = 0x4d817cu;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[21]);
    // 0x4d8180: 0x4600a542  mul.s       $f21, $f20, $f0
    ctx->pc = 0x4d8180u;
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4d8184: 0x46150d41  sub.s       $f21, $f1, $f21
    ctx->pc = 0x4d8184u;
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
label_4d8188:
    // 0x4d8188: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D8188u;
    SET_GPR_U32(ctx, 31, 0x4D8190u);
    ctx->pc = 0x4D818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8188u;
    // 0x4d818c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D8188u, 0x4D8190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8190u;
label_4d8190:
    // 0x4d8190: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d8190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d8194: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d8194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d8198: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d8198u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d819c: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4D819Cu;
    {
        const bool branch_taken_0x4d819c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d819c) {
            ctx->pc = 0x4D821Cu;
            goto label_4d821c;
        }
    }
    ctx->pc = 0x4D81A4u;
    // 0x4d81a4: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x4d81a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4d81a8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4D81A8u;
    SET_GPR_U32(ctx, 31, 0x4D81B0u);
    ctx->pc = 0x4D81ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D81A8u;
    // 0x4d81ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4D81A8u, 0x4D81B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D81B0u;
label_4d81b0:
    // 0x4d81b0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4d81b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d81b4: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4D81B4u;
    {
        const bool branch_taken_0x4d81b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D81B4u;
        // 0x4d81b8: 0x26850010  addiu       $a1, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d81b4) {
            ctx->pc = 0x4D821Cu;
            goto label_4d821c;
        }
    }
    ctx->pc = 0x4D81BCu;
    // 0x4d81bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4d81bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d81c0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D81C0u;
    SET_GPR_U32(ctx, 31, 0x4D81C8u);
    ctx->pc = 0x4D81C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D81C0u;
    // 0x4d81c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D81C0u, 0x4D81C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D81C8u;
label_4d81c8:
    // 0x4d81c8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4d81c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d81cc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D81CCu;
    SET_GPR_U32(ctx, 31, 0x4D81D4u);
    ctx->pc = 0x4D81D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D81CCu;
    // 0x4d81d0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D81CCu, 0x4D81D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D81D4u;
label_4d81d4:
    // 0x4d81d4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4D81D4u;
    {
        const bool branch_taken_0x4d81d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D81D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D81D4u;
        // 0x4d81d8: 0x529824  and         $s3, $v0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d81d4) {
            ctx->pc = 0x4D821Cu;
            goto label_4d821c;
        }
    }
    ctx->pc = 0x4D81DCu;
label_4d81dc:
    // 0x4d81dc: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4d81dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4d81e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d81e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d81e4: 0x0  nop
    ctx->pc = 0x4d81e4u;
    // NOP
    // 0x4d81e8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4d81e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d81ec: 0x0  nop
    ctx->pc = 0x4d81ecu;
    // NOP
    // 0x4d81f0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4D81F0u;
    {
        const bool branch_taken_0x4d81f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d81f0) {
            ctx->pc = 0x4D821Cu;
            goto label_4d821c;
        }
    }
    ctx->pc = 0x4D81F8u;
    // 0x4d81f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d81f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d81fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d81fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8200: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4d8200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4d8204: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d8204u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d8208: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d8208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d820c: 0x4601a501  sub.s       $f20, $f20, $f1
    ctx->pc = 0x4d820cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x4d8210: 0x4615a528  max.s       $f20, $f20, $f21
    ctx->pc = 0x4d8210u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[21]);
    // 0x4d8214: 0x4600a542  mul.s       $f21, $f20, $f0
    ctx->pc = 0x4d8214u;
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4d8218: 0x46150d41  sub.s       $f21, $f1, $f21
    ctx->pc = 0x4d8218u;
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
label_4d821c:
    // 0x4d821c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d821cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d8220: 0x0  nop
    ctx->pc = 0x4d8220u;
    // NOP
    // 0x4d8224: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x4d8224u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8228: 0x0  nop
    ctx->pc = 0x4d8228u;
    // NOP
    // 0x4d822c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x4D822Cu;
    {
        const bool branch_taken_0x4d822c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D8230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D822Cu;
        // 0x4d8230: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d822c) {
            ctx->pc = 0x4D8250u;
            goto label_4d8250;
        }
    }
    ctx->pc = 0x4D8234u;
    // 0x4d8234: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d8234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8238: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d8238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d823c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4d823cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4d8240: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4d8240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d8244: 0xc126968  jal         func_49A5A0
    ctx->pc = 0x4D8244u;
    SET_GPR_U32(ctx, 31, 0x4D824Cu);
    ctx->pc = 0x4D8248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8244u;
    // 0x4d8248: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A5A0u, 0x4D8244u, 0x4D824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D824Cu;
label_4d824c:
    // 0x4d824c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4d824cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4d8250:
    // 0x4d8250: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4d8250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d8254: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4d8254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d8258: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4d8258u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d825c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4d825cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d8260: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4d8260u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d8264: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4d8264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d8268: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x4d8268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4d826c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4d826cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d8270: 0x3e00008  jr          $ra
    ctx->pc = 0x4D8270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D8274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8270u;
        // 0x4d8274: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D8270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D8278u;
}
