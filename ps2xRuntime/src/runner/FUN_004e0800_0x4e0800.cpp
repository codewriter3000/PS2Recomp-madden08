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

// Function: FUN_004e0800
// Address: 0x4e0800 - 0x4e0d98
void FUN_004e0800_0x4e0800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e0800_0x4e0800");
#endif

    switch (ctx->pc) {
        case 0x4e0854u: goto label_4e0854;
        case 0x4e0860u: goto label_4e0860;
        case 0x4e0868u: goto label_4e0868;
        case 0x4e0884u: goto label_4e0884;
        case 0x4e08a0u: goto label_4e08a0;
        case 0x4e08a8u: goto label_4e08a8;
        case 0x4e08c0u: goto label_4e08c0;
        case 0x4e08c8u: goto label_4e08c8;
        case 0x4e08d0u: goto label_4e08d0;
        case 0x4e08d8u: goto label_4e08d8;
        case 0x4e0904u: goto label_4e0904;
        case 0x4e090cu: goto label_4e090c;
        case 0x4e0914u: goto label_4e0914;
        case 0x4e091cu: goto label_4e091c;
        case 0x4e0964u: goto label_4e0964;
        case 0x4e09d0u: goto label_4e09d0;
        case 0x4e09e0u: goto label_4e09e0;
        case 0x4e09ecu: goto label_4e09ec;
        case 0x4e0a00u: goto label_4e0a00;
        case 0x4e0b34u: goto label_4e0b34;
        case 0x4e0b40u: goto label_4e0b40;
        case 0x4e0b58u: goto label_4e0b58;
        case 0x4e0c60u: goto label_4e0c60;
        case 0x4e0ce0u: goto label_4e0ce0;
        default: break;
    }

    ctx->pc = 0x4e0800u;

    // 0x4e0800: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4e0800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4e0804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e0804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0808: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4e0808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4e080c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4e080cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e0810: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e0810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0814: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4e0814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4e0818: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4e0818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4e081c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e081cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0820: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4e0820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4e0824: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4e0824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4e0828: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4e0828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4e082c: 0x26550150  addiu       $s5, $s2, 0x150
    ctx->pc = 0x4e082cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4e0830: 0xe7b800d0  swc1        $f24, 0xD0($sp)
    ctx->pc = 0x4e0830u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4e0834: 0xe7b700c8  swc1        $f23, 0xC8($sp)
    ctx->pc = 0x4e0834u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x4e0838: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4e0838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4e083c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4e083cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4e0840: 0xe7b900d8  swc1        $f25, 0xD8($sp)
    ctx->pc = 0x4e0840u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x4e0844: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x4e0844u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4e0848: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x4e0848u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x4e084c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E084Cu;
    SET_GPR_U32(ctx, 31, 0x4E0854u);
    ctx->pc = 0x4E0850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E084Cu;
    // 0x4e0850: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E084Cu, 0x4E0854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0854u;
label_4e0854:
    // 0x4e0854: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4e0854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e0858: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E0858u;
    SET_GPR_U32(ctx, 31, 0x4E0860u);
    ctx->pc = 0x4E085Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0858u;
    // 0x4e085c: 0x90760001  lbu         $s6, 0x1($v1) (Delay Slot)
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E0858u, 0x4E0860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0860u;
label_4e0860:
    // 0x4e0860: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E0860u;
    SET_GPR_U32(ctx, 31, 0x4E0868u);
    ctx->pc = 0x4E0864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0860u;
    // 0x4e0864: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E0860u, 0x4E0868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0868u;
label_4e0868:
    // 0x4e0868: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e0868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e086c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e086cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e0870: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e0870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e0874: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4e0874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4e0878: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4e0878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4e087c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E087Cu;
    SET_GPR_U32(ctx, 31, 0x4E0884u);
    ctx->pc = 0x4E0880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E087Cu;
    // 0x4e0880: 0xc7b70014  lwc1        $f23, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E087Cu, 0x4E0884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0884u;
label_4e0884:
    // 0x4e0884: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e0884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e0888: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e0888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e088c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e088cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e0890: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4e0890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4e0894: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4e0894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4e0898: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4E0898u;
    SET_GPR_U32(ctx, 31, 0x4E08A0u);
    ctx->pc = 0x4E089Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0898u;
    // 0x4e089c: 0xc7b80010  lwc1        $f24, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4E0898u, 0x4E08A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E08A0u;
label_4e08a0:
    // 0x4e08a0: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E08A0u;
    SET_GPR_U32(ctx, 31, 0x4E08A8u);
    ctx->pc = 0x4E08A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E08A0u;
    // 0x4e08a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E08A0u, 0x4E08A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E08A8u;
label_4e08a8:
    // 0x4e08a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e08a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e08ac: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4e08acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4e08b0: 0x16c20012  bne         $s6, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E08B0u;
    {
        const bool branch_taken_0x4e08b0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e08b0) {
            ctx->pc = 0x4E08FCu;
            goto label_4e08fc;
        }
    }
    ctx->pc = 0x4E08B8u;
    // 0x4e08b8: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4E08B8u;
    SET_GPR_U32(ctx, 31, 0x4E08C0u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4E08B8u, 0x4E08C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E08C0u;
label_4e08c0:
    // 0x4e08c0: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4E08C0u;
    SET_GPR_U32(ctx, 31, 0x4E08C8u);
    ctx->pc = 0x4E08C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E08C0u;
    // 0x4e08c4: 0xc45900b8  lwc1        $f25, 0xB8($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4E08C0u, 0x4E08C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E08C8u;
label_4e08c8:
    // 0x4e08c8: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4E08C8u;
    SET_GPR_U32(ctx, 31, 0x4E08D0u);
    ctx->pc = 0x4E08CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E08C8u;
    // 0x4e08cc: 0xc45600c0  lwc1        $f22, 0xC0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4E08C8u, 0x4E08D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E08D0u;
label_4e08d0:
    // 0x4e08d0: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4E08D0u;
    SET_GPR_U32(ctx, 31, 0x4E08D8u);
    ctx->pc = 0x4E08D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E08D0u;
    // 0x4e08d4: 0xc45500c4  lwc1        $f21, 0xC4($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4E08D0u, 0x4E08D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E08D8u;
label_4e08d8:
    // 0x4e08d8: 0xc44000c4  lwc1        $f0, 0xC4($v0)
    ctx->pc = 0x4e08d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e08dc: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4e08dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4e08e0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e08e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e08e4: 0x3c01c1ad  lui         $at, 0xC1AD
    ctx->pc = 0x4e08e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49581 << 16));
    // 0x4e08e8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e08e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e08ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e08ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e08f0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4e08f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4e08f4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4E08F4u;
    {
        const bool branch_taken_0x4e08f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E08F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E08F4u;
        // 0x4e08f8: 0x46010028  max.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e08f4) {
            ctx->pc = 0x4E093Cu;
            goto label_4e093c;
        }
    }
    ctx->pc = 0x4E08FCu;
label_4e08fc:
    // 0x4e08fc: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4E08FCu;
    SET_GPR_U32(ctx, 31, 0x4E0904u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4E08FCu, 0x4E0904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0904u;
label_4e0904:
    // 0x4e0904: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4E0904u;
    SET_GPR_U32(ctx, 31, 0x4E090Cu);
    ctx->pc = 0x4E0908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0904u;
    // 0x4e0908: 0xc45900c8  lwc1        $f25, 0xC8($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4E0904u, 0x4E090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E090Cu;
label_4e090c:
    // 0x4e090c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4E090Cu;
    SET_GPR_U32(ctx, 31, 0x4E0914u);
    ctx->pc = 0x4E0910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E090Cu;
    // 0x4e0910: 0xc45600d0  lwc1        $f22, 0xD0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4E090Cu, 0x4E0914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0914u;
label_4e0914:
    // 0x4e0914: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4E0914u;
    SET_GPR_U32(ctx, 31, 0x4E091Cu);
    ctx->pc = 0x4E0918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0914u;
    // 0x4e0918: 0xc45500d4  lwc1        $f21, 0xD4($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4E0914u, 0x4E091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E091Cu;
label_4e091c:
    // 0x4e091c: 0xc44000d0  lwc1        $f0, 0xD0($v0)
    ctx->pc = 0x4e091cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0920: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4e0920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4e0924: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e0924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e0928: 0x3c0141ad  lui         $at, 0x41AD
    ctx->pc = 0x4e0928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16813 << 16));
    // 0x4e092c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e092cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e0930: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e0930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0934: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4e0934u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4e0938: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4e0938u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
label_4e093c:
    // 0x4e093c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e093cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e0940: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4e0940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0944: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4e0944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0948: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4e0948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4e094c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e094cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e0950: 0x264401b0  addiu       $a0, $s2, 0x1B0
    ctx->pc = 0x4e0950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e0954: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4e0954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4e0958: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4e0958u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4e095c: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x4E095Cu;
    SET_GPR_U32(ctx, 31, 0x4E0964u);
    ctx->pc = 0x4E0960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E095Cu;
    // 0x4e0960: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x4E095Cu, 0x4E0964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0964u;
label_4e0964:
    // 0x4e0964: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4E0964u;
    {
        const bool branch_taken_0x4e0964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e0964) {
            ctx->pc = 0x4E09C8u;
            goto label_4e09c8;
        }
    }
    ctx->pc = 0x4E096Cu;
    // 0x4e096c: 0x4614b800  add.s       $f0, $f23, $f20
    ctx->pc = 0x4e096cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[23], ctx->f[20]);
    // 0x4e0970: 0xc44201b4  lwc1        $f2, 0x1B4($v0)
    ctx->pc = 0x4e0970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e0974: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4e0974u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0978: 0x0  nop
    ctx->pc = 0x4e0978u;
    // NOP
    // 0x4e097c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4E097Cu;
    {
        const bool branch_taken_0x4e097c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E097Cu;
        // 0x4e0980: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e097c) {
            ctx->pc = 0x4E09C8u;
            goto label_4e09c8;
        }
    }
    ctx->pc = 0x4E0984u;
    // 0x4e0984: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4e0984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4e0988: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0988u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e098c: 0x0  nop
    ctx->pc = 0x4e098cu;
    // NOP
    // 0x4e0990: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0990u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0994: 0x0  nop
    ctx->pc = 0x4e0994u;
    // NOP
    // 0x4e0998: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4E0998u;
    {
        const bool branch_taken_0x4e0998 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0998) {
            ctx->pc = 0x4E09C8u;
            goto label_4e09c8;
        }
    }
    ctx->pc = 0x4E09A0u;
    // 0x4e09a0: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4e09a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e09a4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4e09a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e09a8: 0x0  nop
    ctx->pc = 0x4e09a8u;
    // NOP
    // 0x4e09ac: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E09ACu;
    {
        const bool branch_taken_0x4e09ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e09ac) {
            ctx->pc = 0x4E09C8u;
            goto label_4e09c8;
        }
    }
    ctx->pc = 0x4E09B4u;
    // 0x4e09b4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e09b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e09b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e09b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e09bc: 0x0  nop
    ctx->pc = 0x4e09bcu;
    // NOP
    // 0x4e09c0: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4e09c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4e09c4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4e09c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4e09c8:
    // 0x4e09c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E09C8u;
    SET_GPR_U32(ctx, 31, 0x4E09D0u);
    ctx->pc = 0x4E09CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E09C8u;
    // 0x4e09cc: 0x26740138  addiu       $s4, $s3, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E09C8u, 0x4E09D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E09D0u;
label_4e09d0:
    // 0x4e09d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e09d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e09d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4e09d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e09d8: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x4e09d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x4e09dc: 0x0  nop
    ctx->pc = 0x4e09dcu;
    // NOP
label_4e09e0:
    // 0x4e09e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4e09e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e09e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4E09E4u;
    SET_GPR_U32(ctx, 31, 0x4E09ECu);
    ctx->pc = 0x4E09E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E09E4u;
    // 0x4e09e8: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4E09E4u, 0x4E09ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E09ECu;
label_4e09ec:
    // 0x4e09ec: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E09ECu;
    {
        const bool branch_taken_0x4e09ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E09ECu;
        // 0x4e09f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e09ec) {
            ctx->pc = 0x4E0A30u;
            goto label_4e0a30;
        }
    }
    ctx->pc = 0x4E09F4u;
    // 0x4e09f4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4e09f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e09f8: 0xc184082  jal         func_610208
    ctx->pc = 0x4E09F8u;
    SET_GPR_U32(ctx, 31, 0x4E0A00u);
    ctx->pc = 0x4E09FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E09F8u;
    // 0x4e09fc: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4E09F8u, 0x4E0A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0A00u;
label_4e0a00:
    // 0x4e0a00: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4e0a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0a04: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x4e0a04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0a08: 0x0  nop
    ctx->pc = 0x4e0a08u;
    // NOP
    // 0x4e0a0c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4E0A0Cu;
    {
        const bool branch_taken_0x4e0a0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0A0Cu;
        // 0x4e0a10: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0a0c) {
            ctx->pc = 0x4E0A34u;
            goto label_4e0a34;
        }
    }
    ctx->pc = 0x4E0A14u;
    // 0x4e0a14: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4e0a14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0a18: 0x0  nop
    ctx->pc = 0x4e0a18u;
    // NOP
    // 0x4e0a1c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4E0A1Cu;
    {
        const bool branch_taken_0x4e0a1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0A1Cu;
        // 0x4e0a20: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0a1c) {
            ctx->pc = 0x4E0A34u;
            goto label_4e0a34;
        }
    }
    ctx->pc = 0x4E0A24u;
    // 0x4e0a24: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4e0a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0a28: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4e0a28u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4e0a2c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4e0a2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4e0a30:
    // 0x4e0a30: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4e0a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4e0a34:
    // 0x4e0a34: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4e0a34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4e0a38: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x4e0a38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4e0a3c: 0x5460ffe8  bnel        $v1, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x4E0A3Cu;
    {
        const bool branch_taken_0x4e0a3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e0a3c) {
            ctx->pc = 0x4E0A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0A3Cu;
            // 0x4e0a40: 0x2901021  addu        $v0, $s4, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E09E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e09e0;
        }
    }
    ctx->pc = 0x4E0A44u;
    // 0x4e0a44: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4e0a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4e0a48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0a48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0a4c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4e0a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0a50: 0x4600b800  add.s       $f0, $f23, $f0
    ctx->pc = 0x4e0a50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x4e0a54: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e0a54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0a58: 0x0  nop
    ctx->pc = 0x4e0a58u;
    // NOP
    // 0x4e0a5c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E0A5Cu;
    {
        const bool branch_taken_0x4e0a5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0a5c) {
            ctx->pc = 0x4E0A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0A5Cu;
            // 0x4e0a60: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E0A64u;
            goto label_4e0a64;
        }
    }
    ctx->pc = 0x4E0A64u;
label_4e0a64:
    // 0x4e0a64: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e0a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e0a68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0a68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0a6c: 0x0  nop
    ctx->pc = 0x4e0a6cu;
    // NOP
    // 0x4e0a70: 0xe6a00008  swc1        $f0, 0x8($s5)
    ctx->pc = 0x4e0a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
    // 0x4e0a74: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4e0a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0a78: 0x46190834  c.lt.s      $f1, $f25
    ctx->pc = 0x4e0a78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0a7c: 0x0  nop
    ctx->pc = 0x4e0a7cu;
    // NOP
    // 0x4e0a80: 0x450000a6  bc1f        . + 4 + (0xA6 << 2)
    ctx->pc = 0x4E0A80u;
    {
        const bool branch_taken_0x4e0a80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0a80) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0A88u;
    // 0x4e0a88: 0x122000a4  beqz        $s1, . + 4 + (0xA4 << 2)
    ctx->pc = 0x4E0A88u;
    {
        const bool branch_taken_0x4e0a88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e0a88) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0A90u;
    // 0x4e0a90: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x4e0a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x4e0a94: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4e0a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4e0a98: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x4E0A98u;
    {
        const bool branch_taken_0x4e0a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0A98u;
        // 0x4e0a9c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0a98) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0AA0u;
    // 0x4e0aa0: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x4e0aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e0aa4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4e0aa4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4e0aa8: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x4e0aa8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x4e0aac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e0aacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0ab0: 0x0  nop
    ctx->pc = 0x4e0ab0u;
    // NOP
    // 0x4e0ab4: 0x45000099  bc1f        . + 4 + (0x99 << 2)
    ctx->pc = 0x4E0AB4u;
    {
        const bool branch_taken_0x4e0ab4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0ab4) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0ABCu;
    // 0x4e0abc: 0x46181034  c.lt.s      $f2, $f24
    ctx->pc = 0x4e0abcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0ac0: 0x0  nop
    ctx->pc = 0x4e0ac0u;
    // NOP
    // 0x4e0ac4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E0AC4u;
    {
        const bool branch_taken_0x4e0ac4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0ac4) {
            ctx->pc = 0x4E0AE0u;
            goto label_4e0ae0;
        }
    }
    ctx->pc = 0x4E0ACCu;
    // 0x4e0acc: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4e0accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0ad0: 0x46180034  c.lt.s      $f0, $f24
    ctx->pc = 0x4e0ad0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0ad4: 0x0  nop
    ctx->pc = 0x4e0ad4u;
    // NOP
    // 0x4e0ad8: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x4E0AD8u;
    {
        const bool branch_taken_0x4e0ad8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0ad8) {
            ctx->pc = 0x4E0ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0AD8u;
            // 0x4e0adc: 0xc62001b4  lwc1        $f0, 0x1B4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E0B08u;
            goto label_4e0b08;
        }
    }
    ctx->pc = 0x4E0AE0u;
label_4e0ae0:
    // 0x4e0ae0: 0x4602c034  c.lt.s      $f24, $f2
    ctx->pc = 0x4e0ae0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0ae4: 0x0  nop
    ctx->pc = 0x4e0ae4u;
    // NOP
    // 0x4e0ae8: 0x4500008c  bc1f        . + 4 + (0x8C << 2)
    ctx->pc = 0x4E0AE8u;
    {
        const bool branch_taken_0x4e0ae8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0ae8) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0AF0u;
    // 0x4e0af0: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4e0af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0af4: 0x4600c034  c.lt.s      $f24, $f0
    ctx->pc = 0x4e0af4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0af8: 0x0  nop
    ctx->pc = 0x4e0af8u;
    // NOP
    // 0x4e0afc: 0x45000087  bc1f        . + 4 + (0x87 << 2)
    ctx->pc = 0x4E0AFCu;
    {
        const bool branch_taken_0x4e0afc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0afc) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0B04u;
    // 0x4e0b04: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4e0b04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4e0b08:
    // 0x4e0b08: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4e0b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4e0b0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e0b0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0b10: 0x4600b801  sub.s       $f0, $f23, $f0
    ctx->pc = 0x4e0b10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x4e0b14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e0b14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0b18: 0x0  nop
    ctx->pc = 0x4e0b18u;
    // NOP
    // 0x4e0b1c: 0x4500007f  bc1f        . + 4 + (0x7F << 2)
    ctx->pc = 0x4E0B1Cu;
    {
        const bool branch_taken_0x4e0b1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0B1Cu;
        // 0x4e0b20: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0b1c) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0B24u;
    // 0x4e0b24: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4e0b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0b28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e0b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0b2c: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4E0B2Cu;
    SET_GPR_U32(ctx, 31, 0x4E0B34u);
    ctx->pc = 0x4E0B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0B2Cu;
    // 0x4e0b30: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4E0B2Cu, 0x4E0B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0B34u;
label_4e0b34:
    // 0x4e0b34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e0b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0b38: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4E0B38u;
    SET_GPR_U32(ctx, 31, 0x4E0B40u);
    ctx->pc = 0x4E0B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0B38u;
    // 0x4e0b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4E0B38u, 0x4E0B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0B40u;
label_4e0b40:
    // 0x4e0b40: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E0B40u;
    {
        const bool branch_taken_0x4e0b40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E0B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0B40u;
        // 0x4e0b44: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0b40) {
            ctx->pc = 0x4E0B60u;
            goto label_4e0b60;
        }
    }
    ctx->pc = 0x4E0B48u;
    // 0x4e0b48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E0B48u;
    {
        const bool branch_taken_0x4e0b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e0b48) {
            ctx->pc = 0x4E0B60u;
            goto label_4e0b60;
        }
    }
    ctx->pc = 0x4E0B50u;
    // 0x4e0b50: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4E0B50u;
    SET_GPR_U32(ctx, 31, 0x4E0B58u);
    ctx->pc = 0x4E0B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0B50u;
    // 0x4e0b54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4E0B50u, 0x4E0B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0B58u;
label_4e0b58:
    // 0x4e0b58: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x4E0B58u;
    {
        const bool branch_taken_0x4e0b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0B58u;
        // 0x4e0b5c: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0b58) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0B60u;
label_4e0b60:
    // 0x4e0b60: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4e0b60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4e0b64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0b64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0b68: 0x0  nop
    ctx->pc = 0x4e0b68u;
    // NOP
    // 0x4e0b6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0b6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0b70: 0x0  nop
    ctx->pc = 0x4e0b70u;
    // NOP
    // 0x4e0b74: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x4E0B74u;
    {
        const bool branch_taken_0x4e0b74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0b74) {
            ctx->pc = 0x4E0B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0B74u;
            // 0x4e0b78: 0xc62301b0  lwc1        $f3, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E0BC8u;
            goto label_4e0bc8;
        }
    }
    ctx->pc = 0x4E0B7Cu;
    // 0x4e0b7c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e0b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e0b80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0b80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0b84: 0x0  nop
    ctx->pc = 0x4e0b84u;
    // NOP
    // 0x4e0b88: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4e0b88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4e0b8c: 0x4600b800  add.s       $f0, $f23, $f0
    ctx->pc = 0x4e0b8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x4e0b90: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x4E0B90u;
    {
        const bool branch_taken_0x4e0b90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0B90u;
        // 0x4e0b94: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0b90) {
            ctx->pc = 0x4E0BC4u;
            goto label_4e0bc4;
        }
    }
    ctx->pc = 0x4E0B98u;
    // 0x4e0b98: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4e0b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4e0b9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0b9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0ba0: 0x0  nop
    ctx->pc = 0x4e0ba0u;
    // NOP
    // 0x4e0ba4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0ba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0ba8: 0x0  nop
    ctx->pc = 0x4e0ba8u;
    // NOP
    // 0x4e0bac: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4E0BACu;
    {
        const bool branch_taken_0x4e0bac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0BACu;
        // 0x4e0bb0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0bac) {
            ctx->pc = 0x4E0BC4u;
            goto label_4e0bc4;
        }
    }
    ctx->pc = 0x4E0BB4u;
    // 0x4e0bb4: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x4e0bb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4e0bb8: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E0BB8u;
    {
        const bool branch_taken_0x4e0bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E0BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0BB8u;
        // 0x4e0bbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0bb8) {
            ctx->pc = 0x4E0BC4u;
            goto label_4e0bc4;
        }
    }
    ctx->pc = 0x4E0BC0u;
    // 0x4e0bc0: 0xa2a20010  sb          $v0, 0x10($s5)
    ctx->pc = 0x4e0bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 16), (uint8_t)GPR_U32(ctx, 2));
label_4e0bc4:
    // 0x4e0bc4: 0xc62301b0  lwc1        $f3, 0x1B0($s1)
    ctx->pc = 0x4e0bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_4e0bc8:
    // 0x4e0bc8: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x4e0bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e0bcc: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x4e0bccu;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x4e0bd0: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x4e0bd0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x4e0bd4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e0bd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0bd8: 0x0  nop
    ctx->pc = 0x4e0bd8u;
    // NOP
    // 0x4e0bdc: 0x4502002a  bc1fl       . + 4 + (0x2A << 2)
    ctx->pc = 0x4E0BDCu;
    {
        const bool branch_taken_0x4e0bdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0bdc) {
            ctx->pc = 0x4E0BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0BDCu;
            // 0x4e0be0: 0xc64001b0  lwc1        $f0, 0x1B0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E0C88u;
            goto label_4e0c88;
        }
    }
    ctx->pc = 0x4E0BE4u;
    // 0x4e0be4: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x4e0be4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x4e0be8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4e0be8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0bec: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4e0becu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4e0bf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0bf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0bf4: 0x0  nop
    ctx->pc = 0x4e0bf4u;
    // NOP
    // 0x4e0bf8: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x4E0BF8u;
    {
        const bool branch_taken_0x4e0bf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0BF8u;
        // 0x4e0bfc: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0bf8) {
            ctx->pc = 0x4E0C84u;
            goto label_4e0c84;
        }
    }
    ctx->pc = 0x4E0C00u;
    // 0x4e0c00: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4e0c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4e0c04: 0x16c2000b  bne         $s6, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4E0C04u;
    {
        const bool branch_taken_0x4e0c04 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0C04u;
        // 0x4e0c08: 0xc62001b0  lwc1        $f0, 0x1B0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0c04) {
            ctx->pc = 0x4E0C34u;
            goto label_4e0c34;
        }
    }
    ctx->pc = 0x4E0C0Cu;
    // 0x4e0c0c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e0c0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e0c10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e0c10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0c14: 0x0  nop
    ctx->pc = 0x4e0c14u;
    // NOP
    // 0x4e0c18: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4e0c18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4e0c1c: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4E0C1Cu;
    {
        const bool branch_taken_0x4e0c1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0C1Cu;
        // 0x4e0c20: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0c1c) {
            ctx->pc = 0x4E0C84u;
            goto label_4e0c84;
        }
    }
    ctx->pc = 0x4E0C24u;
    // 0x4e0c24: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4e0c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4e0c28: 0x3c050063  lui         $a1, 0x63
    ctx->pc = 0x4e0c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)99 << 16));
    // 0x4e0c2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4E0C2Cu;
    {
        const bool branch_taken_0x4e0c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0C2Cu;
        // 0x4e0c30: 0x34a58e39  ori         $a1, $a1, 0x8E39 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)36409);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0c2c) {
            ctx->pc = 0x4E0C58u;
            goto label_4e0c58;
        }
    }
    ctx->pc = 0x4E0C34u;
label_4e0c34:
    // 0x4e0c34: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e0c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e0c38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e0c38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0c3c: 0x0  nop
    ctx->pc = 0x4e0c3cu;
    // NOP
    // 0x4e0c40: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4e0c40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4e0c44: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x4E0C44u;
    {
        const bool branch_taken_0x4e0c44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0C44u;
        // 0x4e0c48: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0c44) {
            ctx->pc = 0x4E0C84u;
            goto label_4e0c84;
        }
    }
    ctx->pc = 0x4E0C4Cu;
    // 0x4e0c4c: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4e0c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4e0c50: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x4e0c50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x4e0c54: 0x34a571c7  ori         $a1, $a1, 0x71C7
    ctx->pc = 0x4e0c54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29127);
label_4e0c58:
    // 0x4e0c58: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E0C58u;
    SET_GPR_U32(ctx, 31, 0x4E0C60u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E0C58u, 0x4E0C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0C60u;
label_4e0c60:
    // 0x4e0c60: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x4e0c60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x4e0c64: 0x346371c6  ori         $v1, $v1, 0x71C6
    ctx->pc = 0x4e0c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29126);
    // 0x4e0c68: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e0c68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e0c6c: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E0C6Cu;
    {
        const bool branch_taken_0x4e0c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e0c6c) {
            ctx->pc = 0x4E0C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0C6Cu;
            // 0x4e0c70: 0xc64001b0  lwc1        $f0, 0x1B0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E0C88u;
            goto label_4e0c88;
        }
    }
    ctx->pc = 0x4E0C74u;
    // 0x4e0c74: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e0c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e0c78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0c78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0c7c: 0x0  nop
    ctx->pc = 0x4e0c7cu;
    // NOP
    // 0x4e0c80: 0xe6a00008  swc1        $f0, 0x8($s5)
    ctx->pc = 0x4e0c80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
label_4e0c84:
    // 0x4e0c84: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4e0c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4e0c88:
    // 0x4e0c88: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4e0c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4e0c8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e0c8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0c90: 0x46180001  sub.s       $f0, $f0, $f24
    ctx->pc = 0x4e0c90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[24]);
    // 0x4e0c94: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4e0c94u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4e0c98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0c98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0c9c: 0x0  nop
    ctx->pc = 0x4e0c9cu;
    // NOP
    // 0x4e0ca0: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x4E0CA0u;
    {
        const bool branch_taken_0x4e0ca0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0ca0) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0CA8u;
    // 0x4e0ca8: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4e0ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0cac: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4e0cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4e0cb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0cb4: 0x0  nop
    ctx->pc = 0x4e0cb4u;
    // NOP
    // 0x4e0cb8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e0cb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0cbc: 0x0  nop
    ctx->pc = 0x4e0cbcu;
    // NOP
    // 0x4e0cc0: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x4E0CC0u;
    {
        const bool branch_taken_0x4e0cc0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0CC0u;
        // 0x4e0cc4: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0cc0) {
            ctx->pc = 0x4E0CFCu;
            goto label_4e0cfc;
        }
    }
    ctx->pc = 0x4E0CC8u;
    // 0x4e0cc8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4e0cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e0ccc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4e0cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4e0cd0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E0CD0u;
    {
        const bool branch_taken_0x4e0cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e0cd0) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0CD8u;
    // 0x4e0cd8: 0xc16ce12  jal         func_5B3848
    ctx->pc = 0x4E0CD8u;
    SET_GPR_U32(ctx, 31, 0x4E0CE0u);
    ctx->pc = 0x4E0CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0CD8u;
    // 0x4e0cdc: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3848u, 0x4E0CD8u, 0x4E0CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0CE0u;
label_4e0ce0:
    // 0x4e0ce0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4e0ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4e0ce4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e0ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0ce8: 0x0  nop
    ctx->pc = 0x4e0ce8u;
    // NOP
    // 0x4e0cec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0cecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0cf0: 0x0  nop
    ctx->pc = 0x4e0cf0u;
    // NOP
    // 0x4e0cf4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4E0CF4u;
    {
        const bool branch_taken_0x4e0cf4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0CF4u;
        // 0x4e0cf8: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0cf4) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0CFCu;
label_4e0cfc:
    // 0x4e0cfc: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x4e0cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x4e0d00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0d00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0d04: 0x0  nop
    ctx->pc = 0x4e0d04u;
    // NOP
    // 0x4e0d08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0d08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0d0c: 0x0  nop
    ctx->pc = 0x4e0d0cu;
    // NOP
    // 0x4e0d10: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E0D10u;
    {
        const bool branch_taken_0x4e0d10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0D10u;
        // 0x4e0d14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0d10) {
            ctx->pc = 0x4E0D1Cu;
            goto label_4e0d1c;
        }
    }
    ctx->pc = 0x4E0D18u;
    // 0x4e0d18: 0xa2a20010  sb          $v0, 0x10($s5)
    ctx->pc = 0x4e0d18u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 16), (uint8_t)GPR_U32(ctx, 2));
label_4e0d1c:
    // 0x4e0d1c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4e0d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4e0d20: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4e0d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4e0d24: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4e0d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e0d28: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4e0d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e0d2c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4e0d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4e0d30: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x4e0d30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x4e0d34: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4e0d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4e0d38: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x4e0d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x4e0d3c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4e0d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4e0d40: 0x9fa50010  lwu         $a1, 0x10($sp)
    ctx->pc = 0x4e0d40u;
    SET_GPR_U32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e0d44: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4e0d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e0d48: 0x9fa30014  lwu         $v1, 0x14($sp)
    ctx->pc = 0x4e0d48u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4e0d4c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x4e0d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x4e0d50: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4e0d50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e0d54: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x4e0d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x4e0d58: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x4e0d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4e0d5c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4e0d5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e0d60: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4e0d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4e0d64: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4e0d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e0d68: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4e0d68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e0d6c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4e0d6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e0d70: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4e0d70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e0d74: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4e0d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e0d78: 0xc7b900d8  lwc1        $f25, 0xD8($sp)
    ctx->pc = 0x4e0d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x4e0d7c: 0xc7b800d0  lwc1        $f24, 0xD0($sp)
    ctx->pc = 0x4e0d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x4e0d80: 0xc7b700c8  lwc1        $f23, 0xC8($sp)
    ctx->pc = 0x4e0d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4e0d84: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x4e0d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4e0d88: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x4e0d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4e0d8c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4e0d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e0d90: 0x3e00008  jr          $ra
    ctx->pc = 0x4E0D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E0D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0D90u;
        // 0x4e0d94: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E0D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E0D98u;
}
