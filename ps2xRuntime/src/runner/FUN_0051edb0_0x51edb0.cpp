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

// Function: FUN_0051edb0
// Address: 0x51edb0 - 0x51eee0
void FUN_0051edb0_0x51edb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051edb0_0x51edb0");
#endif

    switch (ctx->pc) {
        case 0x51edd0u: goto label_51edd0;
        case 0x51ee24u: goto label_51ee24;
        case 0x51ee78u: goto label_51ee78;
        case 0x51ee88u: goto label_51ee88;
        case 0x51eea0u: goto label_51eea0;
        case 0x51eeb4u: goto label_51eeb4;
        case 0x51eec4u: goto label_51eec4;
        default: break;
    }

    ctx->pc = 0x51edb0u;

    // 0x51edb0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x51edb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x51edb4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x51edb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x51edb8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x51edb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51edbc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x51edbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x51edc0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x51edc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x51edc4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x51edc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x51edc8: 0xc1481a0  jal         func_520680
    ctx->pc = 0x51EDC8u;
    SET_GPR_U32(ctx, 31, 0x51EDD0u);
    ctx->pc = 0x51EDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EDC8u;
    // 0x51edcc: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x51EDC8u, 0x51EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EDD0u;
label_51edd0:
    // 0x51edd0: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x51EDD0u;
    {
        const bool branch_taken_0x51edd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EDD0u;
        // 0x51edd4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51edd0) {
            ctx->pc = 0x51EEC8u;
            goto label_51eec8;
        }
    }
    ctx->pc = 0x51EDD8u;
    // 0x51edd8: 0xc6460028  lwc1        $f6, 0x28($s2)
    ctx->pc = 0x51edd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x51eddc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51eddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ede0: 0xc645002c  lwc1        $f5, 0x2C($s2)
    ctx->pc = 0x51ede0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x51ede4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x51ede4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51ede8: 0xc6440030  lwc1        $f4, 0x30($s2)
    ctx->pc = 0x51ede8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x51edec: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x51edecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51edf0: 0xc6400034  lwc1        $f0, 0x34($s2)
    ctx->pc = 0x51edf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51edf4: 0xc6410038  lwc1        $f1, 0x38($s2)
    ctx->pc = 0x51edf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51edf8: 0xc642003c  lwc1        $f2, 0x3C($s2)
    ctx->pc = 0x51edf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51edfc: 0xc6430040  lwc1        $f3, 0x40($s2)
    ctx->pc = 0x51edfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51ee00: 0x8e4600a0  lw          $a2, 0xA0($s2)
    ctx->pc = 0x51ee00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x51ee04: 0xe7a40008  swc1        $f4, 0x8($sp)
    ctx->pc = 0x51ee04u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x51ee08: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x51ee08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51ee0c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x51ee0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x51ee10: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x51ee10u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x51ee14: 0xe7a3001c  swc1        $f3, 0x1C($sp)
    ctx->pc = 0x51ee14u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x51ee18: 0xe7a60000  swc1        $f6, 0x0($sp)
    ctx->pc = 0x51ee18u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51ee1c: 0xc147a4c  jal         func_51E930
    ctx->pc = 0x51EE1Cu;
    SET_GPR_U32(ctx, 31, 0x51EE24u);
    ctx->pc = 0x51EE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EE1Cu;
    // 0x51ee20: 0xe7a50004  swc1        $f5, 0x4($sp) (Delay Slot)
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E930u, 0x51EE1Cu, 0x51EE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EE24u;
label_51ee24:
    // 0x51ee24: 0xc6420094  lwc1        $f2, 0x94($s2)
    ctx->pc = 0x51ee24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51ee28: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x51ee28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x51ee2c: 0xc6430098  lwc1        $f3, 0x98($s2)
    ctx->pc = 0x51ee2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51ee30: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x51ee30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51ee34: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x51ee34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ee38: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x51ee38u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x51ee3c: 0x3c014392  lui         $at, 0x4392
    ctx->pc = 0x51ee3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17298 << 16));
    // 0x51ee40: 0x3421bd37  ori         $at, $at, 0xBD37
    ctx->pc = 0x51ee40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48439);
    // 0x51ee44: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x51ee44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x51ee48: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x51ee48u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x51ee4c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x51ee4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x51ee50: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x51ee50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x51ee54: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x51ee54u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
    // 0x51ee58: 0xe7a20040  swc1        $f2, 0x40($sp)
    ctx->pc = 0x51ee58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x51ee5c: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x51ee5cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
    // 0x51ee60: 0xe7a30044  swc1        $f3, 0x44($sp)
    ctx->pc = 0x51ee60u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x51ee64: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x51ee64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x51ee68: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x51ee68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x51ee6c: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x51ee6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51ee70: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x51EE70u;
    SET_GPR_U32(ctx, 31, 0x51EE78u);
    ctx->pc = 0x51EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EE70u;
    // 0x51ee74: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x51EE70u, 0x51EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EE78u;
label_51ee78:
    // 0x51ee78: 0x8e4500a0  lw          $a1, 0xA0($s2)
    ctx->pc = 0x51ee78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x51ee7c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x51ee7cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51ee80: 0xc147a20  jal         func_51E880
    ctx->pc = 0x51EE80u;
    SET_GPR_U32(ctx, 31, 0x51EE88u);
    ctx->pc = 0x51EE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EE80u;
    // 0x51ee84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E880u, 0x51EE80u, 0x51EE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EE88u;
label_51ee88:
    // 0x51ee88: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x51ee88u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x51ee8c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x51ee8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x51ee90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51ee90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ee94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51ee94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ee98: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x51EE98u;
    SET_GPR_U32(ctx, 31, 0x51EEA0u);
    ctx->pc = 0x51EE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EE98u;
    // 0x51ee9c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x51EE98u, 0x51EEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EEA0u;
label_51eea0:
    // 0x51eea0: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x51eea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x51eea4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51eea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51eea8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51eea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51eeac: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51EEACu;
    SET_GPR_U32(ctx, 31, 0x51EEB4u);
    ctx->pc = 0x51EEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EEACu;
    // 0x51eeb0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51EEACu, 0x51EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EEB4u;
label_51eeb4:
    // 0x51eeb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51eeb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51eeb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51eeb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51eebc: 0xc147a2a  jal         func_51E8A8
    ctx->pc = 0x51EEBCu;
    SET_GPR_U32(ctx, 31, 0x51EEC4u);
    ctx->pc = 0x51EEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EEBCu;
    // 0x51eec0: 0x24860094  addiu       $a2, $a0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E8A8u, 0x51EEBCu, 0x51EEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EEC4u;
label_51eec4:
    // 0x51eec4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x51eec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_51eec8:
    // 0x51eec8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x51eec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51eecc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x51eeccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51eed0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x51eed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51eed4: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x51eed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51eed8: 0x3e00008  jr          $ra
    ctx->pc = 0x51EED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EED8u;
        // 0x51eedc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51EED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51EEE0u;
}
