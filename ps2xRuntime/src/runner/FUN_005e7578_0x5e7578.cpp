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

// Function: FUN_005e7578
// Address: 0x5e7578 - 0x5e7728
void FUN_005e7578_0x5e7578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e7578_0x5e7578");
#endif

    switch (ctx->pc) {
        case 0x5e7618u: goto label_5e7618;
        case 0x5e7620u: goto label_5e7620;
        case 0x5e766cu: goto label_5e766c;
        case 0x5e768cu: goto label_5e768c;
        case 0x5e76d0u: goto label_5e76d0;
        case 0x5e76dcu: goto label_5e76dc;
        case 0x5e76e8u: goto label_5e76e8;
        default: break;
    }

    ctx->pc = 0x5e7578u;

    // 0x5e7578: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5e7578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5e757c: 0x8f829a3c  lw          $v0, -0x65C4($gp)
    ctx->pc = 0x5e757cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941244)));
    // 0x5e7580: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5e7580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5e7584: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x5e7584u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5e7588: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5e7588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5e758c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5e758cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7590: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x5e7590u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x5e7594: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5e7594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7598: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5e7598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5e759c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5e759cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5e75a0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5e75a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5e75a4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5e75a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e75a8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5e75a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5e75ac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5e75acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5e75b0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5e75b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5e75b4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5e75b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5e75b8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5e75b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5e75bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e75bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e75c0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x5e75c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x5e75c4: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x5E75C4u;
    {
        const bool branch_taken_0x5e75c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E75C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E75C4u;
        // 0x5e75c8: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e75c4) {
            ctx->pc = 0x5E76F0u;
            goto label_5e76f0;
        }
    }
    ctx->pc = 0x5E75CCu;
    // 0x5e75cc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5e75ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5e75d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5e75d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5e75d4: 0x24426860  addiu       $v0, $v0, 0x6860
    ctx->pc = 0x5e75d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26720));
    // 0x5e75d8: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x5e75d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e75dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5e75dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5e75e0: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x5e75e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e75e4: 0x8c750000  lw          $s5, 0x0($v1)
    ctx->pc = 0x5e75e4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5e75e8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5e75e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5e75ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5e75ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5e75f0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5e75f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e75f4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5e75f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e75f8: 0x26a40014  addiu       $a0, $s5, 0x14
    ctx->pc = 0x5e75f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
    // 0x5e75fc: 0x26b4013c  addiu       $s4, $s5, 0x13C
    ctx->pc = 0x5e75fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 316));
    // 0x5e7600: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x5e7600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x5e7604: 0x26b600dc  addiu       $s6, $s5, 0xDC
    ctx->pc = 0x5e7604u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 220));
    // 0x5e7608: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x5e7608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e760c: 0x26b10144  addiu       $s1, $s5, 0x144
    ctx->pc = 0x5e760cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 324));
    // 0x5e7610: 0xc162ece  jal         func_58BB38
    ctx->pc = 0x5E7610u;
    SET_GPR_U32(ctx, 31, 0x5E7618u);
    ctx->pc = 0x5E7614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7610u;
    // 0x5e7614: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB38u, 0x5E7610u, 0x5E7618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7618u;
label_5e7618:
    // 0x5e7618: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x5e7618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e761c: 0x0  nop
    ctx->pc = 0x5e761cu;
    // NOP
label_5e7620:
    // 0x5e7620: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5e7620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7624: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5e7624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7628: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5e7628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e762c: 0xe600ffa0  swc1        $f0, -0x60($s0)
    ctx->pc = 0x5e762cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967200), bits); }
    // 0x5e7630: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e7630u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7634: 0x2694000c  addiu       $s4, $s4, 0xC
    ctx->pc = 0x5e7634u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x5e7638: 0x26d6000c  addiu       $s6, $s6, 0xC
    ctx->pc = 0x5e7638u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
    // 0x5e763c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x5e763cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7640: 0xe614ffa8  swc1        $f20, -0x58($s0)
    ctx->pc = 0x5e7640u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967208), bits); }
    // 0x5e7644: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x5e7644u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x5e7648: 0xe601ffa4  swc1        $f1, -0x5C($s0)
    ctx->pc = 0x5e7648u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967204), bits); }
    // 0x5e764c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x5e764cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7650: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5e7650u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5e7654: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x5e7654u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x5e7658: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x5e7658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e765c: 0xe6340000  swc1        $f20, 0x0($s1)
    ctx->pc = 0x5e765cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5e7660: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x5e7660u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x5e7664: 0xc162e86  jal         func_58BA18
    ctx->pc = 0x5E7664u;
    SET_GPR_U32(ctx, 31, 0x5E766Cu);
    ctx->pc = 0x5E7668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7664u;
    // 0x5e7668: 0xe620fffc  swc1        $f0, -0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4294967292), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA18u, 0x5E7664u, 0x5E766Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E766Cu;
label_5e766c:
    // 0x5e766c: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x5e766cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x5e7670: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5e7670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7674: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5e7674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7678: 0x24060082  addiu       $a2, $zero, 0x82
    ctx->pc = 0x5e7678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x5e767c: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x5e767cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5e7680: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x5e7680u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5e7684: 0xc162e72  jal         func_58B9C8
    ctx->pc = 0x5E7684u;
    SET_GPR_U32(ctx, 31, 0x5E768Cu);
    ctx->pc = 0x5E7688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7684u;
    // 0x5e7688: 0x24090060  addiu       $t1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9C8u, 0x5E7684u, 0x5E768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E768Cu;
label_5e768c:
    // 0x5e768c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x5e768cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x5e7690: 0x2ae20008  slti        $v0, $s7, 0x8
    ctx->pc = 0x5e7690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x5e7694: 0x5440ffe2  bnel        $v0, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x5E7694u;
    {
        const bool branch_taken_0x5e7694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e7694) {
            ctx->pc = 0x5E7698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E7694u;
            // 0x5e7698: 0xc6400000  lwc1        $f0, 0x0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E7620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7620;
        }
    }
    ctx->pc = 0x5E769Cu;
    // 0x5e769c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5e769cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e76a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E76A0u;
    {
        const bool branch_taken_0x5e76a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E76A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E76A0u;
        // 0x5e76a4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e76a0) {
            ctx->pc = 0x5E76C0u;
            goto label_5e76c0;
        }
    }
    ctx->pc = 0x5E76A8u;
    // 0x5e76a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5e76a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e76ac: 0xaea000ac  sw          $zero, 0xAC($s5)
    ctx->pc = 0x5e76acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 172), GPR_U32(ctx, 0));
    // 0x5e76b0: 0xe6a000b4  swc1        $f0, 0xB4($s5)
    ctx->pc = 0x5e76b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 180), bits); }
    // 0x5e76b4: 0xe6a000b8  swc1        $f0, 0xB8($s5)
    ctx->pc = 0x5e76b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 184), bits); }
    // 0x5e76b8: 0xaea000b0  sw          $zero, 0xB0($s5)
    ctx->pc = 0x5e76b8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 176), GPR_U32(ctx, 0));
    // 0x5e76bc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e76bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_5e76c0:
    // 0x5e76c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5e76c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5e76c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5e76c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e76c8: 0xc162e80  jal         func_58BA00
    ctx->pc = 0x5E76C8u;
    SET_GPR_U32(ctx, 31, 0x5E76D0u);
    ctx->pc = 0x5E76CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E76C8u;
    // 0x5e76cc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA00u, 0x5E76C8u, 0x5E76D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E76D0u;
label_5e76d0:
    // 0x5e76d0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e76d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e76d4: 0xc162e82  jal         func_58BA08
    ctx->pc = 0x5E76D4u;
    SET_GPR_U32(ctx, 31, 0x5E76DCu);
    ctx->pc = 0x5E76D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E76D4u;
    // 0x5e76d8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA08u, 0x5E76D4u, 0x5E76DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E76DCu;
label_5e76dc:
    // 0x5e76dc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e76dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e76e0: 0xc162e84  jal         func_58BA10
    ctx->pc = 0x5E76E0u;
    SET_GPR_U32(ctx, 31, 0x5E76E8u);
    ctx->pc = 0x5E76E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E76E0u;
    // 0x5e76e4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA10u, 0x5E76E0u, 0x5E76E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E76E8u;
label_5e76e8:
    // 0x5e76e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e76e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e76ec: 0xa2a201a4  sb          $v0, 0x1A4($s5)
    ctx->pc = 0x5e76ecu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 420), (uint8_t)GPR_U32(ctx, 2));
label_5e76f0:
    // 0x5e76f0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5e76f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5e76f4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5e76f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5e76f8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5e76f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e76fc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5e76fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e7700: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5e7700u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e7704: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5e7704u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e7708: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5e7708u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e770c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5e770cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e7710: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5e7710u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e7714: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e7714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e7718: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x5e7718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e771c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x5e771cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e7720: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7720u;
        // 0x5e7724: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E7728u;
}
