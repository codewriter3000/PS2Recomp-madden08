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

// Function: FUN_004ebb20
// Address: 0x4ebb20 - 0x4ebd08
void FUN_004ebb20_0x4ebb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ebb20_0x4ebb20");
#endif

    switch (ctx->pc) {
        case 0x4ebb70u: goto label_4ebb70;
        case 0x4ebb80u: goto label_4ebb80;
        case 0x4ebc08u: goto label_4ebc08;
        case 0x4ebc1cu: goto label_4ebc1c;
        case 0x4ebc2cu: goto label_4ebc2c;
        case 0x4ebc3cu: goto label_4ebc3c;
        case 0x4ebc7cu: goto label_4ebc7c;
        case 0x4ebca8u: goto label_4ebca8;
        case 0x4ebcb8u: goto label_4ebcb8;
        case 0x4ebcc8u: goto label_4ebcc8;
        case 0x4ebcd4u: goto label_4ebcd4;
        default: break;
    }

    ctx->pc = 0x4ebb20u;

    // 0x4ebb20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4ebb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4ebb24: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4ebb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4ebb28: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4ebb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4ebb2c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4ebb2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebb30: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4ebb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4ebb34: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4ebb34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebb38: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4ebb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x4ebb3c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ebb3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebb40: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4ebb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4ebb44: 0x30beffff  andi        $fp, $a1, 0xFFFF
    ctx->pc = 0x4ebb44u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ebb48: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4ebb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4ebb4c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4ebb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4ebb50: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4ebb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4ebb54: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4ebb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4ebb58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4ebb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4ebb5c: 0x1520005d  bnez        $t1, . + 4 + (0x5D << 2)
    ctx->pc = 0x4EBB5Cu;
    {
        const bool branch_taken_0x4ebb5c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EBB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBB5Cu;
        // 0x4ebb60: 0xafa60010  sw          $a2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebb5c) {
            ctx->pc = 0x4EBCD4u;
            goto label_4ebcd4;
        }
    }
    ctx->pc = 0x4EBB64u;
    // 0x4ebb64: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4ebb64u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4ebb68: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4EBB68u;
    SET_GPR_U32(ctx, 31, 0x4EBB70u);
    ctx->pc = 0x4EBB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBB68u;
    // 0x4ebb6c: 0x26530150  addiu       $s3, $s2, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4EBB68u, 0x4EBB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBB70u;
label_4ebb70:
    // 0x4ebb70: 0x9057156b  lbu         $s7, 0x156B($v0)
    ctx->pc = 0x4ebb70u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4ebb74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ebb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebb78: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4EBB78u;
    SET_GPR_U32(ctx, 31, 0x4EBB80u);
    ctx->pc = 0x4EBB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBB78u;
    // 0x4ebb7c: 0x264503fc  addiu       $a1, $s2, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4EBB78u, 0x4EBB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBB80u;
label_4ebb80:
    // 0x4ebb80: 0x2a8c0  sll         $s5, $v0, 3
    ctx->pc = 0x4ebb80u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4ebb84: 0x3c013f6a  lui         $at, 0x3F6A
    ctx->pc = 0x4ebb84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16234 << 16));
    // 0x4ebb88: 0x3421dcc5  ori         $at, $at, 0xDCC5
    ctx->pc = 0x4ebb88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56517);
    // 0x4ebb8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ebb8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ebb90: 0x2951821  addu        $v1, $s4, $s5
    ctx->pc = 0x4ebb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x4ebb94: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ebb94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ebb98: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4ebb98u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ebb9c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x4ebb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x4ebba0: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x4ebba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ebba4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ebba4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ebba8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4ebba8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4ebbac: 0xe6600014  swc1        $f0, 0x14($s3)
    ctx->pc = 0x4ebbacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
    // 0x4ebbb0: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x4ebbb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ebbb4: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4ebbb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4ebbb8: 0xc4420018  lwc1        $f2, 0x18($v0)
    ctx->pc = 0x4ebbb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ebbbc: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x4ebbbcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4ebbc0: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x4ebbc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ebbc4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4ebbc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4ebbc8: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x4ebbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ebbcc: 0xe6610008  swc1        $f1, 0x8($s3)
    ctx->pc = 0x4ebbccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x4ebbd0: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x4ebbd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ebbd4: 0xe661000c  swc1        $f1, 0xC($s3)
    ctx->pc = 0x4ebbd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x4ebbd8: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x4ebbd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ebbdc: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EBBDCu;
    {
        const bool branch_taken_0x4ebbdc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EBBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBBDCu;
        // 0x4ebbe0: 0xe6600010  swc1        $f0, 0x10($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebbdc) {
            ctx->pc = 0x4EBBF4u;
            goto label_4ebbf4;
        }
    }
    ctx->pc = 0x4EBBE4u;
    // 0x4ebbe4: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x4ebbe4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x4ebbe8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4ebbe8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4ebbec: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4ebbecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4ebbf0: 0xe661000c  swc1        $f1, 0xC($s3)
    ctx->pc = 0x4ebbf0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
label_4ebbf4:
    // 0x4ebbf4: 0x8e4601c8  lw          $a2, 0x1C8($s2)
    ctx->pc = 0x4ebbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4ebbf8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ebbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebbfc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ebbfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc00: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4EBC00u;
    SET_GPR_U32(ctx, 31, 0x4EBC08u);
    ctx->pc = 0x4EBC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBC00u;
    // 0x4ebc04: 0x265101b0  addiu       $s1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4EBC00u, 0x4EBC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBC08u;
label_4ebc08:
    // 0x4ebc08: 0x26500158  addiu       $s0, $s2, 0x158
    ctx->pc = 0x4ebc08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 344));
    // 0x4ebc0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ebc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ebc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc14: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4EBC14u;
    SET_GPR_U32(ctx, 31, 0x4EBC1Cu);
    ctx->pc = 0x4EBC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBC14u;
    // 0x4ebc18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4EBC14u, 0x4EBC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBC1Cu;
label_4ebc1c:
    // 0x4ebc1c: 0x8e4601c8  lw          $a2, 0x1C8($s2)
    ctx->pc = 0x4ebc1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4ebc20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ebc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc24: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4EBC24u;
    SET_GPR_U32(ctx, 31, 0x4EBC2Cu);
    ctx->pc = 0x4EBC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBC24u;
    // 0x4ebc28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4EBC24u, 0x4EBC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBC2Cu;
label_4ebc2c:
    // 0x4ebc2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ebc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc30: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ebc30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc34: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4EBC34u;
    SET_GPR_U32(ctx, 31, 0x4EBC3Cu);
    ctx->pc = 0x4EBC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBC34u;
    // 0x4ebc38: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4EBC34u, 0x4EBC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBC3Cu;
label_4ebc3c:
    // 0x4ebc3c: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x4ebc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ebc40: 0x2951021  addu        $v0, $s4, $s5
    ctx->pc = 0x4ebc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x4ebc44: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4ebc44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4ebc48: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ebc48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ebc4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ebc4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ebc50: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x4ebc50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc54: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x4ebc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ebc58: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x4ebc58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc5c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ebc5cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ebc60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ebc60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ebc64: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ebc64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ebc68: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4ebc68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebc6c: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x4ebc6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x4ebc70: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ebc70u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ebc74: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4EBC74u;
    SET_GPR_U32(ctx, 31, 0x4EBC7Cu);
    ctx->pc = 0x4EBC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBC74u;
    // 0x4ebc78: 0x94460004  lhu         $a2, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4EBC74u, 0x4EBC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBC7Cu;
label_4ebc7c:
    // 0x4ebc7c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ebc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ebc80: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ebc80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ebc84: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4ebc84u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ebc88: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4ebc88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4ebc8c: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4ebc8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4ebc90: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4ebc90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4ebc94: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ebc94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ebc98: 0x0  nop
    ctx->pc = 0x4ebc98u;
    // NOP
    // 0x4ebc9c: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x4ebc9cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x4ebca0: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4EBCA0u;
    SET_GPR_U32(ctx, 31, 0x4EBCA8u);
    ctx->pc = 0x4EBCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBCA0u;
    // 0x4ebca4: 0x968821  addu        $s1, $a0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4EBCA0u, 0x4EBCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBCA8u;
label_4ebca8:
    // 0x4ebca8: 0x2630004c  addiu       $s0, $s1, 0x4C
    ctx->pc = 0x4ebca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x4ebcac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ebcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebcb0: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4EBCB0u;
    SET_GPR_U32(ctx, 31, 0x4EBCB8u);
    ctx->pc = 0x4EBCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBCB0u;
    // 0x4ebcb4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4EBCB0u, 0x4EBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBCB8u;
label_4ebcb8:
    // 0x4ebcb8: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EBCB8u;
    {
        const bool branch_taken_0x4ebcb8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBCB8u;
        // 0x4ebcbc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebcb8) {
            ctx->pc = 0x4EBCD8u;
            goto label_4ebcd8;
        }
    }
    ctx->pc = 0x4EBCC0u;
    // 0x4ebcc0: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4EBCC0u;
    SET_GPR_U32(ctx, 31, 0x4EBCC8u);
    ctx->pc = 0x4EBCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBCC0u;
    // 0x4ebcc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4EBCC0u, 0x4EBCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBCC8u;
label_4ebcc8:
    // 0x4ebcc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ebcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebccc: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4EBCCCu;
    SET_GPR_U32(ctx, 31, 0x4EBCD4u);
    ctx->pc = 0x4EBCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBCCCu;
    // 0x4ebcd0: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4EBCCCu, 0x4EBCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBCD4u;
label_4ebcd4:
    // 0x4ebcd4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4ebcd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4ebcd8:
    // 0x4ebcd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ebcd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebcdc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4ebcdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4ebce0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4ebce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ebce4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4ebce4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ebce8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4ebce8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ebcec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4ebcecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ebcf0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4ebcf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ebcf4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4ebcf4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ebcf8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4ebcf8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ebcfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4ebcfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ebd00: 0x3e00008  jr          $ra
    ctx->pc = 0x4EBD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EBD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBD00u;
        // 0x4ebd04: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EBD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EBD08u;
}
